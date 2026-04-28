#include "components/financial.h"
#include <regex>
#include <vector>

bool handleFinancial(const std::string& input, std::string& response) {
    std::vector<std::pair<std::regex, std::string>> patterns = {
        {std::regex(".*\\b(money|cash)\\b.*"), "Do money concerns stress you?"},
        {std::regex(".*\\b(debt|loan|credit)\\b.*"), "How does debt make you feel?"},
        {std::regex(".*\\b(bill|bills|rent)\\b.*"), "Do your bills feel overwhelming?"},
        {std::regex(".*\\b(save|saving|savings)\\b.*"), "How do you feel about your savings?"},
        {std::regex(".*\\b(invest|investment|stocks)\\b.*"), "What made you interested in investing?"},
        {std::regex(".*\\b(job|salary|income)\\b.*"), "Are you satisfied with your income?"},
        {std::regex(".*\\b(budget|spending|spend)\\b.*"), "Do you feel in control of your spending?"},
        {std::regex(".*\\b(broke|poor|afford)\\b.*"), "How does that financial situation affect you?"},
        {std::regex(".*\\b(bankruptcy|bankrupt)\\b.*"), "That sounds serious. Can you explain more?"},
        {std::regex(".*\\b(expense|expenses)\\b.*"), "What expenses concern you most?"}
    };

    for (const auto& p : patterns) {
        if (std::regex_search(input, p.first)) {
            response = p.second;
            return true;
        }
    }

    return false;
}
