#include<iostream>
#include<map>
using namespace std;
int main(){
  map<string,int>student={{"rahul",85},{"aman",92},{"priya",78},{"riya",95}};
for (auto i : student){
cout<<i.first<<" "<<i.second;
cout<<endl;}
auto it = student.find("priya");
 it->second=88;
 cout<<it->second;
for (auto i : student){
cout<<i.first<<" "<<i.second;
cout<<endl;}}
