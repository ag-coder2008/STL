#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>v={5,5,7,5,1,4,5,0};
    
    replace(v.begin(),v.end(),5,100);
    for(int i:v){
        cout<<i<<" ";
    }
    return 0;
}
