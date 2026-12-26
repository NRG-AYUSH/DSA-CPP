#include <iostream>
#include <vector>
using namespace std; 
int main()
{
vector <int> marks = {10,11,54,32,67};
marks.push_back(100);
marks.pop_back();
int sum = 0;
for(int i =0;i<marks.size();i++)
{
cout<<marks.at(i)<<"\n";
sum = sum+ marks.at(i);
}
cout<<"first and last marks\n";
cout<<marks.front()<<"\n";
cout<<marks.back()<<"\n";
//clearing the vector!!
marks.clear();
if(marks.empty())
{
    cout<<"The vector is now empty";

}
else{
    cout<<"The array is not empty yet";
}
cout<<"\n";
cout<<"The sum of the marks is"<<sum;
}