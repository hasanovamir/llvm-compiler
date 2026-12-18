#pragma once

//--------------------------------------------------------------------------------

#include <variant>
#include <vector>
#include <string>
#include <memory>
#include <iostream>

//--------------------------------------------------------------------------------

namespace nur::ast
{

//--------------------------------------------------------------------------------

enum class OperatorType
{
    kAdd        = 0,
    kSub        = 1,
    kMul        = 2,
    kDiv        = 3,
    kIf         = 4,
    kWhile      = 5,
    kElse       = 6,
    kAssignment = 7,
    kEqual      = 8,
    kGreater    = 9,
    kLess       = 10,
    kGtrOrEql   = 11,
    kLessOrEql  = 12,
};

//--------------------------------------------------------------------------------

using NodeDataType = std::variant <
    int,
    double,
    std::string,
    std::vector<int>,
    std::vector<double>,
    OperatorType
>;

//--------------------------------------------------------------------------------

class Node
{
private:

    NodeDataType m_val;
    std::vector<std::unique_ptr<Node>> m_children;
};

//--------------------------------------------------------------------------------

}
#define REPORT_ERROR(message)                      \
    std::cerr << "File: " << __FILE__ << " Line: " \
        << __LINE__ << " " << (message) << '\n'

//--------------------------------------------------------------------------------