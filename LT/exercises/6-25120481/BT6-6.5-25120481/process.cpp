#include "process.h"

#include <map>
#include <algorithm>
#include <iostream>

using namespace std;

void printStudentCountByGPA(const vector<Student>& students)
{
    map<double, int> mp;
    for (auto &student : students)
    {
        mp[student.GPA]++;
    }
    vector<pair<double, int>> v(mp.begin(), mp.end());
    sort(v.begin(), v.end(), [](const auto& a, const auto& b)
    {
        return a.second > b.second;
    });

    for (const auto& p : v)
    {
        cout << "GPA " << p.first << ": " << p.second << " students.\n";
    }
}
