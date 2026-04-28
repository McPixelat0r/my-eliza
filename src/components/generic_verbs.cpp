#include "components/generic_verbs.h"
#include <regex>
#include <vector>

bool handleGenericVerbs(const std::string& input, std::string& response) {
    std::vector<std::pair<std::regex, std::string>> patterns = {
        {std::regex(".*\\b(want|need)\\b.*"), "Why do you feel that way?"},
        {std::regex(".*\\b(have|had)\\b.*"), "What does having that mean to you?"},
        {std::regex(".*\\b(go|went|going)\\b.*"), "What made you go there?"},
        {std::regex(".*\\b(make|made)\\b.*"), "How did making that affect you?"},
        {std::regex(".*\\b(do|did|doing)\\b.*"), "Why do you think you did that?"},
        {std::regex(".*\\b(try|tried|trying)\\b.*"), "What happened when you tried?"},
        {std::regex(".*\\b(work|working)\\b.*"), "How does work affect you?"},
        {std::regex(".*\\b(buy|bought|purchase)\\b.*"), "Why did you decide to buy that?"},
        {std::regex(".*\\b(know|knew)\\b.*"), "How did you come to know that?"},
        {std::regex(".*\\b(learn|learning)\\b.*"), "Why is learning that important to you?"}
    };

    for (const auto& p : patterns) {
        if (std::regex_search(input, p.first)) {
            response = p.second;
            return true;
        }
    }

    return false;
}
