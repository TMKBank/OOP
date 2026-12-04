#include "process.h"

#include <string>
#include <algorithm>
#include <cctype>

bool isPalindrome(std::string s)
{
    s.erase(std::remove_if(s.begin(), s.end(), [](char c)
    {
        return std::isspace(c) || std::ispunct(c);
    }), s.end());

    std::transform(s.begin(), s.end(), s.begin(), [](char c)
    {    
        return std::tolower(c);
    });
    
    return std::equal(s.begin(), s.begin() + s.size() / 2, s.rbegin());
}
