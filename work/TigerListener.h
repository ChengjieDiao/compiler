
// Generated from Tiger.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "TigerParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by TigerParser.
 */
class  TigerListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterStart_rule(TigerParser::Start_ruleContext *ctx) = 0;
  virtual void exitStart_rule(TigerParser::Start_ruleContext *ctx) = 0;


};

