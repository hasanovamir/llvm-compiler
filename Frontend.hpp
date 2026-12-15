#pragma once

//--------------------------------------------------------------------------------

#include <iostream>
#include <cassert>
#include <string>
#include <stdexcept>
#include <utility>

//--------------------------------------------------------------------------------

namespace frontend
{

enum class Errors
{
    eSuccess         = 0,
    eNoSrcFileName   = 1,
    eUndefParamRefer = 2,
    eNoTrgFileName   = 3,
    eOpenFileErr     = 4,
    eReadSrcFileErr  = 5,
    eInvalidSrcFileSize = 6,
};

//==================================================

class ParserCtx
{
private:

    std::string m_sourceFileName;
    std::string m_outputFileName;

    std::string m_inputData;
    size_t  m_inputDataSize;

public:
    
    Errors parseCommandLine(int argc, char* argv[]);
};

//==================================================

}

//--------------------------------------------------------------------------------

#define REPORT_ERROR(message)                     \
    std::cerr << "File: " << __FILE__ << " Line: "  \
        << __LINE__ << " " << (message) << '\n'

//--------------------------------------------------------------------------------