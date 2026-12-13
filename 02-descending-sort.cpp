#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>v={5,7,1,4,0};
    
    sort(v.begin(),v.end(),greater<int>());
    for(int i:v){
        cout<<i<<" ";
    }
    return 0;
}
