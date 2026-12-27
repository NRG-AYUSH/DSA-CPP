#include <iostream>
#include <map>
using namespace std;
int main()
{
    map <int,int> mp;
int arr[]= {4, 5, 1, 2, 0, 4, 5, 2};
int n= sizeof(arr)/sizeof(arr[0]);
for (int i=0;i<n;i++)
    {
mp[arr[i]]++;
    }
    for(const auto& item : mp)
    {
        cout<<"number"<<item.first<<"FREQ"<<item.second<<"\n";
    }
    //checking which one has one frequency!!!
 for(const auto& hh : mp)
 {
    if(hh.second==1)
        {
cout<<"The numbers with the frequency one are !!!!!"<<hh.first<<"\n";       }
 }
//checking for the first non repeating element in the array!!!!!
for(int j=0;j<n;j++)
{
    if(mp[arr[j]]==1)
    {
        cout<<"the first non occuring element is!"<<arr[j];
        break;
    }
}
return 0;
}