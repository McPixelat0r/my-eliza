#include "../../include/components/generic_verbs.h"

#include <regex>
#include <string>
#include <vector>

bool handleGenericVerbs(const std::string& input, std::string& response) {
    std::vector<std::pair<std::regex, std::string>> patterns = {
        {std::regex(".*\\b(have|has|had)\\b.*"), "Why do you mention having that?"},
        {std::regex(".*\\b(buy|bought|purchase|purchased)\\b.*"), "What made you decide to buy that?"},
        {std::regex(".*\\b(travel|traveled|trip|vacation|journey)\\b.*"), "How do you feel about traveling?"},
        {std::regex(".*\\b(know|knew|understand)\\b.*"), "What makes you feel certain about that?"},
        {std::regex(".*\\b(learn|learning|study|studying|improve)\\b.*"), "Why is learning that important to you?"},
        {std::regex(".*\\b(want|need)\\b.*"), "Why do you think you want that?"},
        {std::regex(".*\\b(work|working|job|career)\\b.*"), "How do you feel about your work situation?"},
        {std::regex(".*\\b(try|trying|tried)\\b.*"), "What happened when you tried that?"},
        {std::regex(".*\\b(go|going|went|do|doing|did)\\b.*"), "Can you tell me more about that?"}
    };

    for (const auto& pattern : patterns) {
        if (std::regex_search(input, pattern.first)) {
            response = pattern.second;
            return true;
        }
    }

    return false;
}
