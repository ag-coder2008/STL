#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<int>v={10, 20, 30, 40, 50};
    auto it=lower_bound(v.begin(),v.end(),35);
    
    cout<<"index"<<it-v.begin();
    
    return 0;
}
