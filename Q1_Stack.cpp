#include<iostream>
#include<stack>
#include<string>
using namespace std;
int main(){
stack<char>s;
string st;
cin>>st;
for(int i=0;i<st.length();i++)
{s.push(st[i]);}
for(int i=0;i<st.length();i++)
{cout<<s.top();
s.pop();}}
