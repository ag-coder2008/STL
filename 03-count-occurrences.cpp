#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>v={5,2,7,2,1,4,2,0};
    
    int i=count(v.begin(),v.end(),2);
    cout<<i;
    return 0;
}
