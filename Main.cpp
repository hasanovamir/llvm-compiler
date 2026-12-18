#include "Frontend.hpp"

//————————————————————————————————————————————————————————————————————————————————

int main (int argc, char* argv[])
{
    nur::frontend::ParserCtx p;

    p.parseTerminalParameters (argc, argv);
    p.readSourceFile ();

    return 0;
}
