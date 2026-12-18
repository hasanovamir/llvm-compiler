#pragma once

//--------------------------------------------------------------------------------

#include <iostream>
#include <cassert>
#include <string>
#include <stdexcept>
#include <utility>
#include <fstream>

//--------------------------------------------------------------------------------

namespace nur::frontend
{

enum class Errors
{
    kSuccess         = 0,
    kNoSrcFileName   = 1,
    kUndefParamRefer = 2,
    kNoTrgFileName   = 3,
    kOpenFileErr     = 4,
    kReadSrcFileErr  = 5,
    kInvalidSrcFileSize = 6,
};

//==================================================

class ParserCtx
{
private:

    std::string m_sourceFileName;
    std::string m_outputFileName;

    std::string m_inputData;

    int m_line;

public:
    
    Errors parseTerminalParameters(int argc, char* argv[]);
    Errors readSourceFile();
};

//==================================================

enum class TokenType {
    kEof        = 0,
    kIdentifier = 1,
    kNumber     = 2,
    kAdd        = 3,
    kSub        = 4,
    kMul        = 5,
    kDiv        = 6,
    kError      = 7,
    kIf         = 8,
    kWhile      = 9,
    kElse       = 10,
    kAssignment = 11,
    kEqual      = 12,
    kGreater    = 13,
    kLess       = 14,
    kGtrOrEql   = 15,
    kLessOrEql  = 16,
};

//==================================================

struct Token
{

}

}

//--------------------------------------------------------------------------------