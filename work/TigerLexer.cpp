
// Generated from Tiger.g4 by ANTLR 4.13.2


#include "TigerLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct TigerLexerStaticData final {
  TigerLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  TigerLexerStaticData(const TigerLexerStaticData&) = delete;
  TigerLexerStaticData(TigerLexerStaticData&&) = delete;
  TigerLexerStaticData& operator=(const TigerLexerStaticData&) = delete;
  TigerLexerStaticData& operator=(TigerLexerStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> channelNames;
  const std::vector<std::string> modeNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag tigerlexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<TigerLexerStaticData> tigerlexerLexerStaticData = nullptr;

void tigerlexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (tigerlexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(tigerlexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<TigerLexerStaticData>(
    std::vector<std::string>{
      "DEMO_TOKEN"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE"
    },
    std::vector<std::string>{
      "", "'demo'"
    },
    std::vector<std::string>{
      "", "DEMO_TOKEN"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,1,8,6,-1,2,0,7,0,1,0,1,0,1,0,1,0,1,0,0,0,1,1,1,1,0,0,7,0,1,1,0,0,
  	0,1,3,1,0,0,0,3,4,5,100,0,0,4,5,5,101,0,0,5,6,5,109,0,0,6,7,5,111,0,0,
  	7,2,1,0,0,0,1,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  tigerlexerLexerStaticData = std::move(staticData);
}

}

TigerLexer::TigerLexer(CharStream *input) : Lexer(input) {
  TigerLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *tigerlexerLexerStaticData->atn, tigerlexerLexerStaticData->decisionToDFA, tigerlexerLexerStaticData->sharedContextCache);
}

TigerLexer::~TigerLexer() {
  delete _interpreter;
}

std::string TigerLexer::getGrammarFileName() const {
  return "Tiger.g4";
}

const std::vector<std::string>& TigerLexer::getRuleNames() const {
  return tigerlexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& TigerLexer::getChannelNames() const {
  return tigerlexerLexerStaticData->channelNames;
}

const std::vector<std::string>& TigerLexer::getModeNames() const {
  return tigerlexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& TigerLexer::getVocabulary() const {
  return tigerlexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView TigerLexer::getSerializedATN() const {
  return tigerlexerLexerStaticData->serializedATN;
}

const atn::ATN& TigerLexer::getATN() const {
  return *tigerlexerLexerStaticData->atn;
}




void TigerLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  tigerlexerLexerInitialize();
#else
  ::antlr4::internal::call_once(tigerlexerLexerOnceFlag, tigerlexerLexerInitialize);
#endif
}
