#include <iostream>
#include <map>
using namespace std;
int main()
    {
        int arr[]={10, 20, 10, 30, 20, 40};
        map<int,int> mp;
        for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
mp[arr[i]]++;
        }
         int bestKey = 0, bestCount = 0;
    for (auto& p : mp) {
        if (p.second > bestCount) {
            bestCount = p.second;
            bestKey = p.first;
        }
        }
        cout<<"THE NUMBER WITH THE HIGHEST OCCURENCE IS!!!!"<<bestKey<<"with a frequency of!"<<bestCount;
    }