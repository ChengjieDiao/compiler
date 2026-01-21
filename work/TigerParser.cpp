
// Generated from Tiger.g4 by ANTLR 4.13.2


#include "TigerListener.h"

#include "TigerParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct TigerParserStaticData final {
  TigerParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  TigerParserStaticData(const TigerParserStaticData&) = delete;
  TigerParserStaticData(TigerParserStaticData&&) = delete;
  TigerParserStaticData& operator=(const TigerParserStaticData&) = delete;
  TigerParserStaticData& operator=(TigerParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag tigerParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<TigerParserStaticData> tigerParserStaticData = nullptr;

void tigerParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (tigerParserStaticData != nullptr) {
    return;
  }
#else
  assert(tigerParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<TigerParserStaticData>(
    std::vector<std::string>{
      "start_rule"
    },
    std::vector<std::string>{
      "", "'demo'"
    },
    std::vector<std::string>{
      "", "DEMO_TOKEN"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,1,5,2,0,7,0,1,0,1,0,1,0,0,0,1,0,0,0,3,0,2,1,0,0,0,2,3,5,1,0,0,3,1,
  	1,0,0,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  tigerParserStaticData = std::move(staticData);
}

}

TigerParser::TigerParser(TokenStream *input) : TigerParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

TigerParser::TigerParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  TigerParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *tigerParserStaticData->atn, tigerParserStaticData->decisionToDFA, tigerParserStaticData->sharedContextCache, options);
}

TigerParser::~TigerParser() {
  delete _interpreter;
}

const atn::ATN& TigerParser::getATN() const {
  return *tigerParserStaticData->atn;
}

std::string TigerParser::getGrammarFileName() const {
  return "Tiger.g4";
}

const std::vector<std::string>& TigerParser::getRuleNames() const {
  return tigerParserStaticData->ruleNames;
}

const dfa::Vocabulary& TigerParser::getVocabulary() const {
  return tigerParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView TigerParser::getSerializedATN() const {
  return tigerParserStaticData->serializedATN;
}


//----------------- Start_ruleContext ------------------------------------------------------------------

TigerParser::Start_ruleContext::Start_ruleContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* TigerParser::Start_ruleContext::DEMO_TOKEN() {
  return getToken(TigerParser::DEMO_TOKEN, 0);
}


size_t TigerParser::Start_ruleContext::getRuleIndex() const {
  return TigerParser::RuleStart_rule;
}

void TigerParser::Start_ruleContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<TigerListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStart_rule(this);
}

void TigerParser::Start_ruleContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<TigerListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStart_rule(this);
}

TigerParser::Start_ruleContext* TigerParser::start_rule() {
  Start_ruleContext *_localctx = _tracker.createInstance<Start_ruleContext>(_ctx, getState());
  enterRule(_localctx, 0, TigerParser::RuleStart_rule);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(2);
    match(TigerParser::DEMO_TOKEN);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

void TigerParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  tigerParserInitialize();
#else
  ::antlr4::internal::call_once(tigerParserOnceFlag, tigerParserInitialize);
#endif
}
