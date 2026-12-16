#include <iostream>
#include <list>
#include <stack>
#include <vector>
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

void explainList(){
    list<int> ls = {6,7};
    ls.push_front(10);

    for(auto it:ls){
        cout<<it<<" ";
    }
}

void explainDeque(){
    deque<int>dq={10};

    dq.push_back(10);

    for(auto it:dq){
        cout<<it<<" ";
    }
}

void explainStack(){
    // LIFO
    stack<int>st;
    st.push(1);
    st.push(2);
    st.push(17);
    st.push(71);
    st.push(27);

    
    // cout<<st.size()<<endl;
    // cout<<st.top()<<endl;
    // st.pop();
    // cout<<st.top()<<endl;

    while (st.empty()==false)
    {
        cout<<st.top()<<" ";
        st.pop();
    }
    
}

void explainQueue(){
    //FIFO
    queue<int>q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    while (q.empty()==false)
    {
        cout<<q.front()<<" ";
        q.pop();
    }
}

void explainPQ(){
    //stores the highest element at top
    // priority_queue<int> pq;

    // min heap
    priority_queue<int,vector<int>,greater<int>> pq;

    pq.push(5);
    pq.push(2);
    pq.push(10);
    pq.push(8);

    while (pq.empty()==false)
    {
        cout<<pq.top()<<" ";
        pq.pop();
    }
    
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
    explainPQ();
    return 0;
}