#include <iostream>
#include <stack>
#include <string>
using namespace std;

void explainPairs(){
    pair<int,int> p = make_pair(2,8);
    cout<<p.first<<" "<<p.second<<endl;

    pair<int,char>p2 = make_pair(2,'c');
    cout<<p2.first<<" "<<p2.second<<endl;

    pair<pair<int,char>,int> p3 = {{4,'h'},8};
    cout<<p3.first.second<<endl;
}

// void explainVectors(){

// }

int main(){
    explainPairs();
    return 0;
}