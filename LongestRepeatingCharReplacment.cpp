#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int LongestRepeatingCharReplacment(string s, int k)
{

    int n = s.length();

    if (s.empty())
    {
        return 0;
    }
    unordered_map<char, int> mp;

    int j = 0;

    for (int i = 0; i < n; i++)
    {
        char curr = s[i];
        mp[curr]++;

    }
}
