#include <iostream>
#include <map>
#include <string>
using namespace std;
int main()
{
    string s;
    cout << "ENTER A WORD!";
    cin >> s;
    int arr[s.length()];
    for (int i = 0; i < s.length(); i++)
    {
        arr[i] = s.at(i);
    }
    map<char, int> mp;
    for (int j = 0; j < s.length(); j++)
    {
        mp[arr[j]]++;
    }
    for (const auto &item : mp)
    {
        cout << "character:" << item.first << "Frequency" << item.second << "\n";
    }
    cout << "Enter the LETTER you wanna FIND!!!";
    char a;
    cin >> a;
    a=tolower(a);
    if (mp.count(a) == 0)
    {
        cout << "THE GIVEN LETTER IS NOT IN THE WORD";
    }
    else{
        cout<<"the given letter is in the word";
    }
}