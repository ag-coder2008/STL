#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool check_even(int n){
    return n%2==0;
}
int main()
{
    vector<int>v={6,5,7,2,1,4,5,0};
    
    replace_if(v.begin(),v.end(),check_even,-1);
    for(int i:v){
        cout<<i<<" ";
    }
    return 0;
}
