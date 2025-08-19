#include "Calculator.hpp"
#include <iostream>
#include <fstream>
#include <sstream>

// helper to push into history
void push_history(std::vector<CalE>& history, int a, int b, const std::string& op, int res) {
    history.push_back({a, b, op, res});
}

int Calculator::add(int a, int b) {
    int res = a + b;
    push_history(cal_history_, a, b, "+", res);
    return res;
}

int Calculator::subtract(int a, int b) {
    int res = a - b;
    push_history(cal_history_, a, b, "-", res);
    return res;
}

int Calculator::multiply(int a, int b) {
    int res = a * b;
    push_history(cal_history_, a, b, "*", res);
    return res;
}

int Calculator::divide(int a, int b) {
    if (b == 0) {
        std::cerr << "Error: Division by zero!\n";
        return 0;
    }
    int res = a / b;
    push_history(cal_history_, a, b, "/", res);
    return res;
}

void Calculator::print_history() const {
    if (cal_history_.empty()) {
        std::cout << "History is empty.\n";
        return;
    }
    for (const auto &c : cal_history_) {
        std::cout << c.num1 << " " << c.op << " " << c.num2 << " = " << c.res << "\n";
    }
}

bool Calculator::save_entry(const std::string &path) const {
    std::ofstream out(path);
    if (!out) return false;

    for (const auto &c : cal_history_) {
        out << c.num1 << ' ' << c.op << ' ' << c.num2 << ' ' << c.res << '\n';
    }
    return true;
}

bool Calculator::load_entry(const std::string &path) {
    std::ifstream in(path);
    if (!in) return false;

    cal_history_.clear();
    std::string line;

    while (std::getline(in, line)) {
        std::istringstream ss(line);
        int num1, num2, res;
        std::string op;

        if (!(ss >> num1 >> op >> num2 >> res)) continue;
        cal_history_.push_back({num1, num2, op, res});
    }

    return true;
}
