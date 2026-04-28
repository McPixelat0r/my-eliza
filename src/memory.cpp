#include "../include/memory.h"

bool isDuplicateResponse(const std::vector<std::string>& previousInputs, const std::string& input) {
    for (const std::string& previous : previousInputs) {
        if (previous == input) {
            return true;
        }
    }

    return false;
}

void storeResponse(std::vector<std::string>& previousInputs, const std::string& input) {
    previousInputs.push_back(input);
}
