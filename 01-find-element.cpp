#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>v={10,20,30,40,50};
    int target=30;
    auto it=find(v.begin(),v.end(),target);
    if(it!=v.end()){
        cout<<"element found";
    }
    else{cout<<"not found";}
    return 0;
}
