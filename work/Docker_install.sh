apt-get update
apt-get install -y \
    build-essential \
    gdb \
    ant \
    cmake \
    maven \
    openjdk-21-jdk-headless \
    pkg-config \
    uuid-dev \
    git\
    unzip \
    bison \
    flex \
    graphviz \
    libffi-dev \
    openssh-server \
    sudo
#
# Retrieve antlr
ANTLR_BUILD_DIR=$(mktemp -d /tmp/antlr.XXX)
cd $ANTLR_BUILD_DIR
wget https://www.antlr.org/download/antlr-4.13.2-complete.jar
wget https://www.antlr.org/download/antlr4-cpp-runtime-4.13.2-source.zip
wget https://www.antlr.org/download/antlr-runtime-4.13.2.jar
#
# Build c++ Antlr lib
mkdir tmp
cd tmp
unzip ../antlr4-cpp-runtime-4.13.2-source.zip
mkdir build && cd build
cmake -DANTLR4_INSTALL=ON ..
make -j 2
DESTDIR=/ make install
cd ../..
rm -rf tmp
#
# Install Java Antlr lib and set Classpath
mv antlr-4.13.2-complete.jar /usr/local/lib/
mv antlr-runtime-4.13.2.jar /usr/local/lib/
echo 'export CLASSPATH=".:/usr/local/lib/antlr-4.13.2-complete.jar:$CLASSPATH"' >> /etc/profile.d/setClassPath.sh
#
# Create antlr link
echo '#!/bin/sh -ue' > /usr/bin/antlr
echo 'java -jar /usr/local/lib/antlr-4.13.2-complete.jar $@' >> /usr/bin/antlr
chmod 755 /usr/bin/antlr
#
# Build spim with keepstats
apt-get install --assume-yes bison flex
git clone https://github.com/rudyjantz/spim-keepstats
cd spim-keepstats
patch -p1 < /tmp/spimfixes.patch
cd spim
make && make install
apt-get remove --purge --assume-yes bison flex
#
#Clean up
cd /tmp
rm -rf $ANTLR_BUILD_DIR
ldconfig
#
# create user
useradd -rm -d /home/user -s /bin/bash -G sudo user
echo 'user:password' | chpasswd
#
# start ssh
service ssh start
