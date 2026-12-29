#include "Frontend.hpp"

//————————————————————————————————————————————————————————————————————————————————

namespace nur::frontend
{

//————————————————————————————————————————————————————————————————————————————————

Errors ParserCtx::parseTerminalParameters(int argc, char* argv[])
{
    assert(argv != nullptr);

    if (argc < 2)
    {
        REPORT_ERROR("No source file name");
        return Errors::kNoSrcFileName;
    }

    if (argc != 2 && (argc != 4 || std::string_view{argv[2]} != "-o"))
    {
        REPORT_ERROR("Expected: compiler <source> [-o <output>]");
        return Errors::kUndefParamRefer;
    }

    m_sourceFileName = argv[1];
    m_outputFileName = argc == 4 ? argv[3] : "out";

    return Errors::kSuccess;
}

//————————————————————————————————————————————————————————————————————————————————

Errors ParserCtx::readSourceFile()
{
    //open and move to EOF
    std::ifstream input(m_sourceFileName, std::ios::binary | std::ios::ate);
    if (!input)
    {
        REPORT_ERROR("Cannot open source file: " + m_sourceFileName);
        return Errors::kOpenFileErr;
    }

    //tellg() == tell cur pos
    const std::streamoff size = input.tellg();
    if (size < 0 || !std::in_range<std::size_t>(size) ||
        !std::in_range<std::streamsize>(size))
    {
        REPORT_ERROR("Invalid source file size: " + m_sourceFileName);
        return Errors::kInvalidSrcFileSize;
    }

    const std::size_t fileSize = static_cast<std::size_t>(size);

    std::string source(fileSize, '\0');

    if (!input.seekg(0, std::ios::beg) || !input.read(source.data(), static_cast<std::streamsize>(size)))
    {
        REPORT_ERROR("Cannot read source file: " + m_sourceFileName);
        return Errors::kReadSrcFileErr;
    }

    m_inputData = std::move(source);

    return Errors::kSuccess;
}

//————————————————————————————————————————————————————————————————————————————————

Token ParserCtx::getNextToken()
{
    if (m_inputData.size() == 0)
    {
        return Token(TokenType::kEof, m_line, m_column);
    }




};

void ParserCtx::skipTrivia()
{
    while (1)
    {
        char c = m_inputData[0];

        if (isalpha(c) || isdigit(c)) return;
        if ()
    }
}

}

//————————————————————————————————————————————————————————————————————————————————

//————————————————————————————————————————————————————————————————————————————————

//————————————————————————————————————————————————————————————————————————————————

//————————————————————————————————————————————————————————————————————————————————

//--------------------------------------------------------------------------------