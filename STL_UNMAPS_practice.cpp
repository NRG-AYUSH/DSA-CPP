#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    unordered_map <int,int> mp;
    cout<<"intitalzing the values and key\n";
    for(int i =0; i<100;i++){
    mp[i]=i*10;
    }
    cout<<"printing the values and pair!!!!!>................\n";
    for(const auto& hello : mp)
    {
        cout << hello.first << " -> " << hello.second << "\n";
    }
    cout<<mp.size();
return 0;
}