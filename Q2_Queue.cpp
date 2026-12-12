#include<iostream>
#include<queue>
using namespace std;
int main(){
  queue<int>people;
people.push(10);
people.push(20);
people.push(30);
people.push(40);
people.pop();
people.pop();
for(int i=0;i<2;i++){
cout<<people.front();
people.pop();}
}
