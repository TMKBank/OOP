#include "process.h"

#include <algorithm>
#include <cctype>
#include <string>

using namespace std;

string normalizeString(string s)
{
    s.erase(s.begin(), std::find_if(s.begin(), s.end(), [](char c) {
        return !std::isspace(c);
    }));
    s.erase(std::find_if(s.rbegin(), s.rend(), [](char c) {
        return !std::isspace(c);
    }).base(), s.end());

    s.erase(std::unique(s.begin(), s.end(), [](char a, char b) {
        return ((isspace(a) || ispunct(a)) && a == b);
    }), s.end());

    transform(s.begin(), s.end(), s.begin(), [prev_c = ' '](char c) mutable
    {
        char res = (isalpha(c) && !isalpha(prev_c)) ? toupper(c) : c;
        prev_c = c;
        return res;
    });
    return s;
}
