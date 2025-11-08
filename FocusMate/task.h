#pragma once
#include <string>

struct Task {
    std::string text;
    std::string category;
    std::string deadline; // format: "YYYY-MM-DD"
    bool completed;

    Task(const std::string& t, const std::string& c, const std::string& d)
        : text(t), category(c), deadline(d), completed(false) {
    }
};