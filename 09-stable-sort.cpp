#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct Student{
    char name;
    int marks;
};
int main()
{
    vector<Student>v={{'A',80},{'B',70},{'C',80},{'D',60}};
    stable_sort(v.begin(),v.end(),[](const Student &a,const Student &b){
        return a.marks<b.marks;
    });
    for(auto i: v){
        cout<<i.name<<" "<<i.marks;
        cout<<endl;
    }

    
    return 0;
}
