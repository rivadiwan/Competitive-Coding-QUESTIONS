#include<iostream>
#include <unordered_map>
#include<vector>
#include<algorithm>
using namespace std;

string process_string(int len, string text)
{
    unordered_map<char,int> char_counts;
    for(char c : text)
    {
        char_counts[c]++;
    }
    
    vector<pair<int,char>> sorted_counts;

    for(auto item : char_counts)
    {
        sorted_counts.push_back({item.second, item.first});
    }
    
    sort(sorted_counts.begin(), sorted_counts.end());

    char least_frequent = sorted_counts[0].second;
    char most_frequent = sorted_counts.back().second;

    for(int idx = 0; idx < len - 1; idx++)
    {
        if(text[idx] == least_frequent)
        {
            text[idx] = most_frequent;
            break;
        }
    }
    return text;
}

int main()
{
    int test_cases;
    cin >> test_cases;
    while(test_cases--)
    {
        int length;
        string s;
        cin >> length >> s;
        cout << process_string(length, s) << endl;
    }
    return 0;
}
