#ifndef MEMORY_H
#define MEMORY_H

#include <string>
#include <vector>

bool isDuplicateResponse(const std::vector<std::string>& previousInputs, const std::string& input);
void storeResponse(std::vector<std::string>& previousInputs, const std::string& input);

#endif
