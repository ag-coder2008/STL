#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
   vector<int>v = {1, 2, 2, 2, 2, 3, 4, 5};
   auto i=lower_bound(v.begin(),v.end(),2);
   auto j=upper_bound(v.begin(),v.end(),2);
cout<<j-i;
    return 0;
}
