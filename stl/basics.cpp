#include <iostream>
#include <stack>
#include <string>
using namespace std;

void explainVector()
{
    vector<int> vect(5,8);
    vect.push_back(1);
    vect.push_back(2);
    vect.push_back(2);
    vect.emplace_back(0);

    vect.insert(vect.begin(),4);
    vect.pop_back();
    
    cout << vect.size() << endl;

    cout<<vect.at(4)<<endl;
    

    for (int i = 0; i < vect.size(); i++)
    {
        cout << vect[i] << " ";
    }

    // auto startItr = vect.begin();
    // auto endItr = vect.end();
    // cout << endl;

    // for (auto i = startItr; i < endItr; i++)
    // {
    //     cout << *i << " ";
    // }

    cout << endl;

    for(auto i:vect){
        cout<<i<<" ";
    }
    cout<<endl;

    vect.erase(vect.begin()+1,vect.end()-2);

    for(auto i:vect){
        cout<<i<<" ";
    }

    cout << endl;

    auto reverseBegin = vect.rbegin();
    auto reverseEnd = vect.rend();

    vect.pop_back();

    for (auto i = reverseBegin; i < reverseEnd; i++)
    {
        cout<<*i<<" ";
    }

    cout<<endl;
    cout<<vect.front()<<endl;
    cout<<vect.back();
    
}

void explainPairs()
{
    pair<int, int> p = make_pair(2, 8);
    cout << p.first << " " << p.second << endl;

    pair<int, char> p2 = make_pair(2, 'c');
    cout << p2.first << " " << p2.second << endl;

    pair<pair<int, char>, int> p3 = {{4, 'h'}, 8};
    cout << p3.first.second << endl;
}

// void explainVectors(){

// }

int main()
{
    // explainPairs();
    explainVector();
    return 0;
}