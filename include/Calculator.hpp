#pragma once
#include <string>
#include <vector>
#include "CalE.hpp"

class Calculator {
private:
    std::vector<CalE> cal_history_;

public:
    int add(int a, int b);
    int subtract(int a, int b);
    int multiply(int a, int b);
    int divide(int a, int b);

    void print_history() const;

    bool save_entry(const std::string &path) const;
    bool load_entry(const std::string &path);
};
