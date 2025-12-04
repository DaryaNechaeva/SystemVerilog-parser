
// Generated from SystemVerilogPreParser.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  SystemVerilogPreParser : public antlr4::Parser {
public:
  enum {
    ACCEPT_ON = 1, ALIAS = 2, ALWAYS = 3, ALWAYS_COMB = 4, ALWAYS_FF = 5, 
    ALWAYS_LATCH = 6, AND = 7, ASSERT = 8, ASSIGN = 9, ASSUME = 10, AUTOMATIC = 11, 
    BEFORE = 12, BEGIN = 13, BIND = 14, BINS = 15, BINSOF = 16, BIT = 17, 
    BREAK = 18, BUF = 19, BUFIFONE = 20, BUFIFZERO = 21, BYTE = 22, CASE = 23, 
    CASEX = 24, CASEZ = 25, CELL = 26, CHANDLE = 27, CHECKER = 28, CLASS = 29, 
    CLOCKING = 30, CMOS = 31, CONFIG = 32, CONST = 33, CONSTRAINT = 34, 
    CONTEXT = 35, CONTINUE = 36, COVER = 37, COVERGROUP = 38, COVERPOINT = 39, 
    CROSS = 40, DEASSIGN = 41, DEFAULT = 42, DEFPARAM = 43, DESIGN = 44, 
    DISABLE = 45, DIST = 46, DLERROR = 47, DLFATAL = 48, DLFULLSKEW = 49, 
    DLHOLD = 50, DLINFO = 51, DLNOCHANGE = 52, DLPERIOD = 53, DLRECOVERY = 54, 
    DLRECREM = 55, DLREMOVAL = 56, DLROOT = 57, DLSETUP = 58, DLSETUPHOLD = 59, 
    DLSKEW = 60, DLTIMESKEW = 61, DLUNIT = 62, DLWARNING = 63, DLWIDTH = 64, 
    DO = 65, DQDPIDQ = 66, DQDPIMICDQ = 67, EDGE = 68, ELSE = 69, END = 70, 
    ENDCASE = 71, ENDCHECKER = 72, ENDCLASS = 73, ENDCLOCKING = 74, ENDCONFIG = 75, 
    ENDFUNCTION = 76, ENDGENERATE = 77, ENDGROUP = 78, ENDINTERFACE = 79, 
    ENDMODULE = 80, ENDPACKAGE = 81, ENDPRIMITIVE = 82, ENDPROGRAM = 83, 
    ENDPROPERTY = 84, ENDSEQUENCE = 85, ENDSPECIFY = 86, ENDTABLE = 87, 
    ENDTASK = 88, ENUM = 89, EVENT = 90, EVENTUALLY = 91, EXPECT = 92, EXPORT = 93, 
    EXTENDS = 94, EXTERN = 95, FINAL = 96, FIRST_MATCH = 97, FOR = 98, FORCE = 99, 
    FOREACH = 100, FOREVER = 101, FORK = 102, FORKJOIN = 103, FUNCTION = 104, 
    GENERATE = 105, GENVAR = 106, GLOBAL = 107, HIGHZONE = 108, HIGHZZERO = 109, 
    IF = 110, IFF = 111, IFNONE = 112, IGNORE_BINS = 113, ILLEGAL_BINS = 114, 
    IMPLEMENTS = 115, IMPLIES = 116, IMPORT = 117, INCLUDE = 118, INITIAL = 119, 
    INOUT = 120, INPUT = 121, INSIDE = 122, INSTANCE = 123, INT = 124, INTEGER = 125, 
    INTERCONNECT = 126, INTERFACE = 127, INTERSECT = 128, JOIN = 129, JOIN_ANY = 130, 
    JOIN_NONE = 131, LARGE = 132, LET = 133, LIBLIST = 134, LIBRARY = 135, 
    LOCAL = 136, LOCALPARAM = 137, LOGIC = 138, LONGINT = 139, MACROMODULE = 140, 
    MATCHES = 141, MEDIUM = 142, MIINCDIR = 143, MODPORT = 144, MODULE = 145, 
    NAND = 146, NEGEDGE = 147, NETTYPE = 148, NEW = 149, NEXTTIME = 150, 
    NMOS = 151, NOR = 152, NOSHOWCANCELLED = 153, NOT = 154, NOTIFONE = 155, 
    NOTIFZERO = 156, NULL_ = 157, ONESTEP = 158, OPTION = 159, OR = 160, 
    OUTPUT = 161, PACKAGE = 162, PACKED = 163, PARAMETER = 164, PATHPULSEDL = 165, 
    PMOS = 166, POSEDGE = 167, PRIMITIVE = 168, PRIORITY = 169, PROGRAM = 170, 
    PROPERTY = 171, PROTECTED = 172, PULLDOWN = 173, PULLONE = 174, PULLUP = 175, 
    PULLZERO = 176, PULSESTYLE_ONDETECT = 177, PULSESTYLE_ONEVENT = 178, 
    PURE = 179, RAND = 180, RANDC = 181, RANDCASE = 182, RANDOMIZE = 183, 
    RANDSEQUENCE = 184, RCMOS = 185, REAL = 186, REALTIME = 187, REF = 188, 
    REG = 189, REJECT_ON = 190, RELEASE = 191, REPEAT = 192, RESTRICT = 193, 
    RETURN = 194, RNMOS = 195, RPMOS = 196, RTRAN = 197, RTRANIFONE = 198, 
    RTRANIFZERO = 199, S_ALWAYS = 200, S_EVENTUALLY = 201, S_NEXTTIME = 202, 
    S_UNTIL = 203, S_UNTIL_WITH = 204, SAMPLE = 205, SCALARED = 206, SEQUENCE = 207, 
    SHORTINT = 208, SHORTREAL = 209, SHOWCANCELLED = 210, SIGNED = 211, 
    SMALL = 212, SOFT = 213, SOLVE = 214, SPECIFY = 215, SPECPARAM = 216, 
    STATIC = 217, STD = 218, STRING = 219, STRONG = 220, STRONGONE = 221, 
    STRONGZERO = 222, STRUCT = 223, SUPER = 224, SUPPLYONE = 225, SUPPLYZERO = 226, 
    SYNC_ACCEPT_ON = 227, SYNC_REJECT_ON = 228, TABLE = 229, TAGGED = 230, 
    TASK = 231, THIS = 232, THROUGHOUT = 233, TIME = 234, TIMEPRECISION = 235, 
    TIMEUNIT = 236, TRAN = 237, TRANIFONE = 238, TRANIFZERO = 239, TRI = 240, 
    TRIAND = 241, TRIONE = 242, TRIOR = 243, TRIREG = 244, TRIZERO = 245, 
    TYPE = 246, TYPE_OPTION = 247, TYPEDEF = 248, UNION = 249, UNIQUE = 250, 
    UNIQUEZERO = 251, UNSIGNED = 252, UNTIL = 253, UNTIL_WITH = 254, UNTYPED = 255, 
    USE = 256, UWIRE = 257, VAR = 258, VECTORED = 259, VIRTUAL = 260, VOID = 261, 
    WAIT = 262, WAIT_ORDER = 263, WAND = 264, WEAK = 265, WEAKONE = 266, 
    WEAKZERO = 267, WHILE = 268, WILDCARD = 269, WIRE = 270, WITH = 271, 
    WITHIN = 272, WOR = 273, XNOR = 274, XOR = 275, AM = 276, AMAM = 277, 
    AMAMAM = 278, AMEQ = 279, AP = 280, AS = 281, ASAS = 282, ASEQ = 283, 
    ASGT = 284, AT = 285, ATAT = 286, CA = 287, CAEQ = 288, CATI = 289, 
    CL = 290, CLCL = 291, CLEQ = 292, CLSL = 293, CO = 294, DL = 295, DQ = 296, 
    DT = 297, DTAS = 298, EM = 299, EMEQ = 300, EMEQEQ = 301, EMEQQM = 302, 
    EQ = 303, EQEQ = 304, EQEQEQ = 305, EQEQQM = 306, EQGT = 307, GA = 308, 
    GT = 309, GTEQ = 310, GTGT = 311, GTGTEQ = 312, GTGTGT = 313, GTGTGTEQ = 314, 
    HA = 315, HAEQHA = 316, HAHA = 317, HAMIHA = 318, LB = 319, LC = 320, 
    LP = 321, LT = 322, LTEQ = 323, LTLT = 324, LTLTEQ = 325, LTLTLT = 326, 
    LTLTLTEQ = 327, LTMIGT = 328, MI = 329, MICL = 330, MIEQ = 331, MIGT = 332, 
    MIGTGT = 333, MIMI = 334, MO = 335, MOEQ = 336, PL = 337, PLCL = 338, 
    PLEQ = 339, PLPL = 340, QM = 341, RB = 342, RC = 343, RP = 344, SC = 345, 
    SL = 346, SLEQ = 347, TI = 348, TIAM = 349, TICA = 350, TIVL = 351, 
    VL = 352, VLEQ = 353, VLEQGT = 354, VLMIGT = 355, VLVL = 356, BINARY_BASE = 357, 
    BLOCK_COMMENT = 358, DECIMAL_BASE = 359, ESCAPED_IDENTIFIER = 360, EXPONENTIAL_NUMBER = 361, 
    FIXED_POINT_NUMBER = 362, HEX_BASE = 363, LINE_COMMENT = 364, OCTAL_BASE = 365, 
    SIMPLE_IDENTIFIER = 366, STRING_LITERAL = 367, SYSTEM_TF_IDENTIFIER = 368, 
    TIME_LITERAL = 369, UNBASED_UNSIZED_LITERAL = 370, UNSIGNED_NUMBER = 371, 
    WHITE_SPACE = 372, ZERO_OR_ONE_X_OR_Z = 373, BINARY_VALUE = 374, X_OR_Z_UNDERSCORE = 375, 
    HEX_VALUE = 376, FILE_PATH_SPEC = 377, OCTAL_VALUE = 378, EDGE_SYMBOL = 379, 
    LEVEL_ONLY_SYMBOL = 380, OUTPUT_OR_LEVEL_SYMBOL = 381, BEGIN_KEYWORDS_DIRECTIVE = 382, 
    CELLDEFINE_DIRECTIVE = 383, DEFAULT_NETTYPE_DIRECTIVE = 384, DEFINE_DIRECTIVE = 385, 
    ELSE_DIRECTIVE = 386, ELSIF_DIRECTIVE = 387, END_KEYWORDS_DIRECTIVE = 388, 
    ENDCELLDEFINE_DIRECTIVE = 389, ENDIF_DIRECTIVE = 390, FILE_DIRECTIVE = 391, 
    IFDEF_DIRECTIVE = 392, IFNDEF_DIRECTIVE = 393, INCLUDE_DIRECTIVE = 394, 
    LINE_DIRECTIVE = 395, LINE_DIRECTIVE_ = 396, NOUNCONNECTED_DRIVE_DIRECTIVE = 397, 
    PRAGMA_DIRECTIVE = 398, RESETALL_DIRECTIVE = 399, TIMESCALE_DIRECTIVE = 400, 
    UNCONNECTED_DRIVE_DIRECTIVE = 401, UNDEF_DIRECTIVE = 402, UNDEFINEALL_DIRECTIVE = 403, 
    MACRO_USAGE = 404, VERSION_SPECIFIER = 405, DEFAULT_NETTYPE_VALUE = 406, 
    MACRO_NAME = 407, FILENAME = 408, MACRO_DELIMITER = 409, MACRO_ESC_NEWLINE = 410, 
    MACRO_ESC_QUOTE = 411, MACRO_QUOTE = 412, MACRO_TEXT = 413, SOURCE_TEXT = 414, 
    TIME_UNIT = 415, TIME_VALUE = 416, UNCONNECTED_DRIVE_VALUE = 417, MACRO_IDENTIFIER = 418
  };

  enum {
    RuleSource_text = 0, RuleCompiler_directive = 1, RuleBegin_keywords_directive = 2, 
    RuleCelldefine_directive = 3, RuleDefault_nettype_directive = 4, RuleDefault_nettype_value = 5, 
    RuleElse_directive = 6, RuleElsif_directive = 7, RuleEnd_keywords_directive = 8, 
    RuleEndcelldefine_directive = 9, RuleEndif_directive = 10, RuleFile_directive = 11, 
    RuleFilename = 12, RuleGroup_of_lines = 13, RuleIdentifier = 14, RuleIfdef_directive = 15, 
    RuleIfndef_directive = 16, RuleInclude_directive = 17, RuleLevel = 18, 
    RuleLine_directive = 19, RuleLine_directive_ = 20, RuleMacro_delimiter = 21, 
    RuleMacro_esc_newline = 22, RuleMacro_esc_quote = 23, RuleMacro_identifier = 24, 
    RuleMacro_name = 25, RuleMacro_quote = 26, RuleMacro_text = 27, RuleMacro_text_ = 28, 
    RuleMacro_usage = 29, RuleNounconnected_drive_directive = 30, RuleNumber = 31, 
    RulePragma_directive = 32, RulePragma_expression = 33, RulePragma_keyword = 34, 
    RulePragma_name = 35, RulePragma_value = 36, RuleResetall_directive = 37, 
    RuleSource_text_ = 38, RuleString_literal = 39, RuleText_macro_definition = 40, 
    RuleText_macro_usage = 41, RuleTime_precision = 42, RuleTime_unit = 43, 
    RuleTimescale_directive = 44, RuleUnconnected_drive_directive = 45, 
    RuleUnconnected_drive_value = 46, RuleUndef_directive = 47, RuleUndefineall_directive = 48, 
    RuleVersion_specifier = 49
  };

  explicit SystemVerilogPreParser(antlr4::TokenStream *input);

  SystemVerilogPreParser(antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

  ~SystemVerilogPreParser() override;

  std::string getGrammarFileName() const override;

  const antlr4::atn::ATN& getATN() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;


  class Source_textContext;
  class Compiler_directiveContext;
  class Begin_keywords_directiveContext;
  class Celldefine_directiveContext;
  class Default_nettype_directiveContext;
  class Default_nettype_valueContext;
  class Else_directiveContext;
  class Elsif_directiveContext;
  class End_keywords_directiveContext;
  class Endcelldefine_directiveContext;
  class Endif_directiveContext;
  class File_directiveContext;
  class FilenameContext;
  class Group_of_linesContext;
  class IdentifierContext;
  class Ifdef_directiveContext;
  class Ifndef_directiveContext;
  class Include_directiveContext;
  class LevelContext;
  class Line_directiveContext;
  class Line_directive_Context;
  class Macro_delimiterContext;
  class Macro_esc_newlineContext;
  class Macro_esc_quoteContext;
  class Macro_identifierContext;
  class Macro_nameContext;
  class Macro_quoteContext;
  class Macro_textContext;
  class Macro_text_Context;
  class Macro_usageContext;
  class Nounconnected_drive_directiveContext;
  class NumberContext;
  class Pragma_directiveContext;
  class Pragma_expressionContext;
  class Pragma_keywordContext;
  class Pragma_nameContext;
  class Pragma_valueContext;
  class Resetall_directiveContext;
  class Source_text_Context;
  class String_literalContext;
  class Text_macro_definitionContext;
  class Text_macro_usageContext;
  class Time_precisionContext;
  class Time_unitContext;
  class Timescale_directiveContext;
  class Unconnected_drive_directiveContext;
  class Unconnected_drive_valueContext;
  class Undef_directiveContext;
  class Undefineall_directiveContext;
  class Version_specifierContext; 

  class  Source_textContext : public antlr4::ParserRuleContext {
  public:
    Source_textContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<Compiler_directiveContext *> compiler_directive();
    Compiler_directiveContext* compiler_directive(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Source_textContext* source_text();

  class  Compiler_directiveContext : public antlr4::ParserRuleContext {
  public:
    Compiler_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Begin_keywords_directiveContext *begin_keywords_directive();
    Celldefine_directiveContext *celldefine_directive();
    Default_nettype_directiveContext *default_nettype_directive();
    End_keywords_directiveContext *end_keywords_directive();
    Endcelldefine_directiveContext *endcelldefine_directive();
    File_directiveContext *file_directive();
    Ifdef_directiveContext *ifdef_directive();
    Ifndef_directiveContext *ifndef_directive();
    Include_directiveContext *include_directive();
    Line_directiveContext *line_directive();
    Line_directive_Context *line_directive_();
    Nounconnected_drive_directiveContext *nounconnected_drive_directive();
    Pragma_directiveContext *pragma_directive();
    Resetall_directiveContext *resetall_directive();
    Text_macro_definitionContext *text_macro_definition();
    Text_macro_usageContext *text_macro_usage();
    Timescale_directiveContext *timescale_directive();
    Unconnected_drive_directiveContext *unconnected_drive_directive();
    Undef_directiveContext *undef_directive();
    Undefineall_directiveContext *undefineall_directive();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Compiler_directiveContext* compiler_directive();

  class  Begin_keywords_directiveContext : public antlr4::ParserRuleContext {
  public:
    Begin_keywords_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *BEGIN_KEYWORDS_DIRECTIVE();
    std::vector<antlr4::tree::TerminalNode *> DQ();
    antlr4::tree::TerminalNode* DQ(size_t i);
    Version_specifierContext *version_specifier();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Begin_keywords_directiveContext* begin_keywords_directive();

  class  Celldefine_directiveContext : public antlr4::ParserRuleContext {
  public:
    Celldefine_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *CELLDEFINE_DIRECTIVE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Celldefine_directiveContext* celldefine_directive();

  class  Default_nettype_directiveContext : public antlr4::ParserRuleContext {
  public:
    Default_nettype_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *DEFAULT_NETTYPE_DIRECTIVE();
    Default_nettype_valueContext *default_nettype_value();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Default_nettype_directiveContext* default_nettype_directive();

  class  Default_nettype_valueContext : public antlr4::ParserRuleContext {
  public:
    Default_nettype_valueContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *DEFAULT_NETTYPE_VALUE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Default_nettype_valueContext* default_nettype_value();

  class  Else_directiveContext : public antlr4::ParserRuleContext {
  public:
    Else_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *ELSE_DIRECTIVE();
    Group_of_linesContext *group_of_lines();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Else_directiveContext* else_directive();

  class  Elsif_directiveContext : public antlr4::ParserRuleContext {
  public:
    Elsif_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *ELSIF_DIRECTIVE();
    Macro_identifierContext *macro_identifier();
    Group_of_linesContext *group_of_lines();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Elsif_directiveContext* elsif_directive();

  class  End_keywords_directiveContext : public antlr4::ParserRuleContext {
  public:
    End_keywords_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *END_KEYWORDS_DIRECTIVE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  End_keywords_directiveContext* end_keywords_directive();

  class  Endcelldefine_directiveContext : public antlr4::ParserRuleContext {
  public:
    Endcelldefine_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *ENDCELLDEFINE_DIRECTIVE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Endcelldefine_directiveContext* endcelldefine_directive();

  class  Endif_directiveContext : public antlr4::ParserRuleContext {
  public:
    Endif_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *ENDIF_DIRECTIVE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Endif_directiveContext* endif_directive();

  class  File_directiveContext : public antlr4::ParserRuleContext {
  public:
    File_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *FILE_DIRECTIVE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  File_directiveContext* file_directive();

  class  FilenameContext : public antlr4::ParserRuleContext {
  public:
    FilenameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *FILENAME();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  FilenameContext* filename();

  class  Group_of_linesContext : public antlr4::ParserRuleContext {
  public:
    Group_of_linesContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<Source_text_Context *> source_text_();
    Source_text_Context* source_text_(size_t i);
    std::vector<Compiler_directiveContext *> compiler_directive();
    Compiler_directiveContext* compiler_directive(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Group_of_linesContext* group_of_lines();

  class  IdentifierContext : public antlr4::ParserRuleContext {
  public:
    IdentifierContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *SIMPLE_IDENTIFIER();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  IdentifierContext* identifier();

  class  Ifdef_directiveContext : public antlr4::ParserRuleContext {
  public:
    Ifdef_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *IFDEF_DIRECTIVE();
    Macro_identifierContext *macro_identifier();
    Group_of_linesContext *group_of_lines();
    Endif_directiveContext *endif_directive();
    std::vector<Elsif_directiveContext *> elsif_directive();
    Elsif_directiveContext* elsif_directive(size_t i);
    Else_directiveContext *else_directive();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Ifdef_directiveContext* ifdef_directive();

  class  Ifndef_directiveContext : public antlr4::ParserRuleContext {
  public:
    Ifndef_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *IFNDEF_DIRECTIVE();
    Macro_identifierContext *macro_identifier();
    Group_of_linesContext *group_of_lines();
    Endif_directiveContext *endif_directive();
    std::vector<Elsif_directiveContext *> elsif_directive();
    Elsif_directiveContext* elsif_directive(size_t i);
    Else_directiveContext *else_directive();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Ifndef_directiveContext* ifndef_directive();

  class  Include_directiveContext : public antlr4::ParserRuleContext {
  public:
    Include_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *INCLUDE_DIRECTIVE();
    std::vector<antlr4::tree::TerminalNode *> DQ();
    antlr4::tree::TerminalNode* DQ(size_t i);
    FilenameContext *filename();
    antlr4::tree::TerminalNode *LT();
    antlr4::tree::TerminalNode *GT();
    Text_macro_usageContext *text_macro_usage();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Include_directiveContext* include_directive();

  class  LevelContext : public antlr4::ParserRuleContext {
  public:
    LevelContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UNSIGNED_NUMBER();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  LevelContext* level();

  class  Line_directiveContext : public antlr4::ParserRuleContext {
  public:
    Line_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *LINE_DIRECTIVE();
    NumberContext *number();
    std::vector<antlr4::tree::TerminalNode *> DQ();
    antlr4::tree::TerminalNode* DQ(size_t i);
    FilenameContext *filename();
    LevelContext *level();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Line_directiveContext* line_directive();

  class  Line_directive_Context : public antlr4::ParserRuleContext {
  public:
    Line_directive_Context(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *LINE_DIRECTIVE_();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Line_directive_Context* line_directive_();

  class  Macro_delimiterContext : public antlr4::ParserRuleContext {
  public:
    Macro_delimiterContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *MACRO_DELIMITER();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Macro_delimiterContext* macro_delimiter();

  class  Macro_esc_newlineContext : public antlr4::ParserRuleContext {
  public:
    Macro_esc_newlineContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *MACRO_ESC_NEWLINE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Macro_esc_newlineContext* macro_esc_newline();

  class  Macro_esc_quoteContext : public antlr4::ParserRuleContext {
  public:
    Macro_esc_quoteContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *MACRO_ESC_QUOTE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Macro_esc_quoteContext* macro_esc_quote();

  class  Macro_identifierContext : public antlr4::ParserRuleContext {
  public:
    Macro_identifierContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *MACRO_IDENTIFIER();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Macro_identifierContext* macro_identifier();

  class  Macro_nameContext : public antlr4::ParserRuleContext {
  public:
    Macro_nameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *MACRO_NAME();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Macro_nameContext* macro_name();

  class  Macro_quoteContext : public antlr4::ParserRuleContext {
  public:
    Macro_quoteContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *MACRO_QUOTE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Macro_quoteContext* macro_quote();

  class  Macro_textContext : public antlr4::ParserRuleContext {
  public:
    Macro_textContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    std::vector<Macro_text_Context *> macro_text_();
    Macro_text_Context* macro_text_(size_t i);
    std::vector<Macro_delimiterContext *> macro_delimiter();
    Macro_delimiterContext* macro_delimiter(size_t i);
    std::vector<Macro_esc_newlineContext *> macro_esc_newline();
    Macro_esc_newlineContext* macro_esc_newline(size_t i);
    std::vector<Macro_esc_quoteContext *> macro_esc_quote();
    Macro_esc_quoteContext* macro_esc_quote(size_t i);
    std::vector<Macro_quoteContext *> macro_quote();
    Macro_quoteContext* macro_quote(size_t i);
    std::vector<String_literalContext *> string_literal();
    String_literalContext* string_literal(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Macro_textContext* macro_text();

  class  Macro_text_Context : public antlr4::ParserRuleContext {
  public:
    Macro_text_Context(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *MACRO_TEXT();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Macro_text_Context* macro_text_();

  class  Macro_usageContext : public antlr4::ParserRuleContext {
  public:
    Macro_usageContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *MACRO_USAGE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Macro_usageContext* macro_usage();

  class  Nounconnected_drive_directiveContext : public antlr4::ParserRuleContext {
  public:
    Nounconnected_drive_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *NOUNCONNECTED_DRIVE_DIRECTIVE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Nounconnected_drive_directiveContext* nounconnected_drive_directive();

  class  NumberContext : public antlr4::ParserRuleContext {
  public:
    NumberContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UNSIGNED_NUMBER();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  NumberContext* number();

  class  Pragma_directiveContext : public antlr4::ParserRuleContext {
  public:
    Pragma_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *PRAGMA_DIRECTIVE();
    Pragma_nameContext *pragma_name();
    std::vector<Pragma_expressionContext *> pragma_expression();
    Pragma_expressionContext* pragma_expression(size_t i);
    std::vector<antlr4::tree::TerminalNode *> CO();
    antlr4::tree::TerminalNode* CO(size_t i);

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Pragma_directiveContext* pragma_directive();

  class  Pragma_expressionContext : public antlr4::ParserRuleContext {
  public:
    Pragma_expressionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    Pragma_valueContext *pragma_value();
    Pragma_keywordContext *pragma_keyword();
    antlr4::tree::TerminalNode *EQ();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Pragma_expressionContext* pragma_expression();

  class  Pragma_keywordContext : public antlr4::ParserRuleContext {
  public:
    Pragma_keywordContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *SIMPLE_IDENTIFIER();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Pragma_keywordContext* pragma_keyword();

  class  Pragma_nameContext : public antlr4::ParserRuleContext {
  public:
    Pragma_nameContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *SIMPLE_IDENTIFIER();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Pragma_nameContext* pragma_name();

  class  Pragma_valueContext : public antlr4::ParserRuleContext {
  public:
    Pragma_valueContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *LP();
    std::vector<Pragma_expressionContext *> pragma_expression();
    Pragma_expressionContext* pragma_expression(size_t i);
    antlr4::tree::TerminalNode *RP();
    std::vector<antlr4::tree::TerminalNode *> CO();
    antlr4::tree::TerminalNode* CO(size_t i);
    NumberContext *number();
    String_literalContext *string_literal();
    IdentifierContext *identifier();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Pragma_valueContext* pragma_value();

  class  Resetall_directiveContext : public antlr4::ParserRuleContext {
  public:
    Resetall_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *RESETALL_DIRECTIVE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Resetall_directiveContext* resetall_directive();

  class  Source_text_Context : public antlr4::ParserRuleContext {
  public:
    Source_text_Context(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *SOURCE_TEXT();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Source_text_Context* source_text_();

  class  String_literalContext : public antlr4::ParserRuleContext {
  public:
    String_literalContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *STRING_LITERAL();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  String_literalContext* string_literal();

  class  Text_macro_definitionContext : public antlr4::ParserRuleContext {
  public:
    Text_macro_definitionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *DEFINE_DIRECTIVE();
    Macro_nameContext *macro_name();
    Macro_textContext *macro_text();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Text_macro_definitionContext* text_macro_definition();

  class  Text_macro_usageContext : public antlr4::ParserRuleContext {
  public:
    Text_macro_usageContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    Macro_usageContext *macro_usage();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Text_macro_usageContext* text_macro_usage();

  class  Time_precisionContext : public antlr4::ParserRuleContext {
  public:
    Time_precisionContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *TIME_VALUE();
    antlr4::tree::TerminalNode *TIME_UNIT();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Time_precisionContext* time_precision();

  class  Time_unitContext : public antlr4::ParserRuleContext {
  public:
    Time_unitContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *TIME_VALUE();
    antlr4::tree::TerminalNode *TIME_UNIT();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Time_unitContext* time_unit();

  class  Timescale_directiveContext : public antlr4::ParserRuleContext {
  public:
    Timescale_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *TIMESCALE_DIRECTIVE();
    Time_unitContext *time_unit();
    antlr4::tree::TerminalNode *SL();
    Time_precisionContext *time_precision();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Timescale_directiveContext* timescale_directive();

  class  Unconnected_drive_directiveContext : public antlr4::ParserRuleContext {
  public:
    Unconnected_drive_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *UNCONNECTED_DRIVE_DIRECTIVE();
    Unconnected_drive_valueContext *unconnected_drive_value();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Unconnected_drive_directiveContext* unconnected_drive_directive();

  class  Unconnected_drive_valueContext : public antlr4::ParserRuleContext {
  public:
    Unconnected_drive_valueContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *UNCONNECTED_DRIVE_VALUE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Unconnected_drive_valueContext* unconnected_drive_value();

  class  Undef_directiveContext : public antlr4::ParserRuleContext {
  public:
    Undef_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *UNDEF_DIRECTIVE();
    Macro_identifierContext *macro_identifier();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Undef_directiveContext* undef_directive();

  class  Undefineall_directiveContext : public antlr4::ParserRuleContext {
  public:
    Undefineall_directiveContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *GA();
    antlr4::tree::TerminalNode *UNDEFINEALL_DIRECTIVE();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Undefineall_directiveContext* undefineall_directive();

  class  Version_specifierContext : public antlr4::ParserRuleContext {
  public:
    Version_specifierContext(antlr4::ParserRuleContext *parent, size_t invokingState);
    virtual size_t getRuleIndex() const override;
    antlr4::tree::TerminalNode *VERSION_SPECIFIER();

    virtual void enterRule(antlr4::tree::ParseTreeListener *listener) override;
    virtual void exitRule(antlr4::tree::ParseTreeListener *listener) override;
   
  };

  Version_specifierContext* version_specifier();


  // By default the static state used to implement the parser is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:
};

