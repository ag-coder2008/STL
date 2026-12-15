#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
   vector<int>a = {1, 2, 2, 3};
   vector<int>b = {3, 2, 1, 2};
   sort(a.begin(),a.end());
   sort(b.begin(),b.end());
   if(a==b){
       cout<<"equal";
   }
    return 0;
}
