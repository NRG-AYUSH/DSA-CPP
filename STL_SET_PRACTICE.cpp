#include <iostream>
#include <set>
#include <unordered_set>
using namespace std;
int main()
    {
int arr[] = {7, 3, 7, 9, 3, 1, 9};
unordered_set <int> mp;
set<int>sp;
for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
{
mp.insert(arr[i]);
sp.insert(arr[i]);
}
cout<<"THE VALUES IN THE ORDERED SET ARE\n";
for(int x : sp)
    {
        cout<< x<<"\n";
    }   
cout<<"ORIGINAL SIZE"<<sp.size()<<"\n";
sp.erase(3);
cout<<"NEW SIZE"<<sp.size()<<"\n";
if(mp.find(9) != mp.end()){
    cout<<"IT IS PRESENT";
}
else{
    cout<<"IT IS NOT";
}return 0;
}