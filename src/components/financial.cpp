#include "../../include/components/financial.h"

#include <regex>
#include <string>
#include <vector>

bool handleFinancial(const std::string& input, std::string& response) {
    std::vector<std::pair<std::regex, std::string>> patterns = {
        {std::regex(".*\\b(money|cash)\\b.*"), "Do money concerns cause you stress?"},
        {std::regex(".*\\b(save|saving|savings)\\b.*"), "How do you feel about your savings right now?"},
        {std::regex(".*\\b(invest|investing|investment|stocks|stock)\\b.*"), "What makes investing important to you?"},
        {std::regex(".*\\b(bankrupt|bankruptcy)\\b.*"), "That sounds like a serious financial concern. Can you tell me more?"},
        {std::regex(".*\\b(debt|debts|loan|loans|credit)\\b.*"), "How much stress do debt issues cause you?"},
        {std::regex(".*\\b(bill|bills|rent|expense|expenses)\\b.*"), "Do your bills or expenses feel overwhelming?"},
        {std::regex(".*\\b(paycheck|salary|income|wages)\\b.*"), "How do you feel about your income situation?"},
        {std::regex(".*\\b(afford|broke|poor)\\b.*"), "What worries you most about being able to afford things?"},
        {std::regex(".*\\b(budget|budgeting|spending|spend)\\b.*"), "Do you feel in control of your spending?"}
    };

    for (const auto& pattern : patterns) {
        if (std::regex_search(input, pattern.first)) {
            response = pattern.second;
            return true;
        }
    }

    return false;
}
