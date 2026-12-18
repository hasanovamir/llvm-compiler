#include "General.hpp"

//————————————————————————————————————————————————————————————————————————————————

namespace nur::ast
{

//————————————————————————————————————————————————————————————————————————————————

std::string_view getOperatorStr (OperatorType oper)
{
    switch (oper)
    {
        case OperatorType::kAdd         : return "+"    ;
        case OperatorType::kSub         : return "-"    ;
        case OperatorType::kMul         : return "*"    ;
        case OperatorType::kDiv         : return "/"    ;
        case OperatorType::kIf          : return "if"   ;
        case OperatorType::kWhile       : return "while";
        case OperatorType::kElse        : return "else" ;
        case OperatorType::kAssignment  : return "="    ;
        case OperatorType::kEqual       : return "=="   ;
        case OperatorType::kGreater     : return ">"    ;
        case OperatorType::kLess        : return "<"    ;
        case OperatorType::kGtrOrEql    : return ">="   ;
        case OperatorType::kLessOrEql   : return "<="   ;

        default : REPORT_ERROR("Andefiend operator type");
            std::abort ();
    }

    return "";
}

//————————————————————————————————————————————————————————————————————————————————

}