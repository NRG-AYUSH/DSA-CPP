#include <iostream>
#include <vector>
using namespace std;
int main()
{
  vector<pair<int,int>> stu;
  stu.push_back({1,55});
  stu.push_back({2,77});
  stu.push_back({3,43});
  stu.push_back({4,85});
  stu.push_back({5,99});
  for(int i=0;i<stu.size();i++)
{
  cout<<"Roll number"<<stu[i].first<<"Marks"<<stu[i].second<<"\n";
}
//finding the highest marks
int a=stu[0].second;int r=stu[0].first;
for(int i=1;i<stu.size();i++)
{
if(a<stu[i].second)
{
  a=stu[i].second;
  r=stu[i].first;
}
}
cout<<"The highest marks and roll number are!"<<a<<"      "<<r;
}