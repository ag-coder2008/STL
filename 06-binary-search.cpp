#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    vector<int>v={2, 4, 6, 8, 10, 12};
    
    if( binary_search(v.begin(),v.end(),9)){
        cout<<"found";
    }
    else{
        cout<<"not found";
    }
    return 0;
}
