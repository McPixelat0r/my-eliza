#include <iostream>
#include <string>
#include <vector>

#include "components/generic_verbs.h"
#include "components/financial.h"
#include "memory.h"

int main() {
    std::string input;
    std::string response;
    std::vector<std::string> previousInputs;

    std::cout << "ELIZA: Hello. Talk to me. Type bye to exit." << std::endl;

    while (true) {
        std::cout << "You: ";
        std::getline(std::cin, input);

        if (input == "bye") {
            std::cout << "ELIZA: Goodbye." << std::endl;
            break;
        }

        if (isDuplicateResponse(previousInputs, input)) {
            std::cout << "ELIZA: You already said that. Can you say it a different way?" << std::endl;
            continue;
        }

        if (handleFinancial(input, response)) {
            std::cout << "ELIZA: " << response << std::endl;
        }
        else if (handleGenericVerbs(input, response)) {
            std::cout << "ELIZA: " << response << std::endl;
        }
        else {
            std::cout << "ELIZA: I see. Tell me more." << std::endl;
        }

        storeResponse(previousInputs, input);
    }

    return 0;
}
