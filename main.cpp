#include <iostream>
#include <string>

#include "components/generic_verbs.h"
#include "components/financial.h"

int main() {
    std::string input;
    std::string response;

    std::cout << "ELIZA: Hello. Talk to me. Type bye to exit." << std::endl;

    while (true) {
        std::cout << "You: ";
        std::getline(std::cin, input);

        if (input == "bye") {
            std::cout << "ELIZA: Goodbye." << std::endl;
            break;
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
    }

    return 0;
}
