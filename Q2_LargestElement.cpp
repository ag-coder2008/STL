#include<iostream>
using namespace std;
int main(){
  int arr[6];
for(int i=0;i<6;i++){
cin>>arr[i];}
int max=arr[0];
for(int i=0;i<6;i++){
if(max<arr[i]){
max=arr[i];}
}
cout<<max;}
