#include <deque>
#include <iostream>
#include <list>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <vector>
#include <unordered_set>
#include <map>
#include <numeric>
using namespace std;

void explainVector()
{
    vector<int> vect(5, 8);
    vect.push_back(1);
    vect.push_back(2);
    vect.push_back(2);
    vect.emplace_back(0);

    vect.insert(vect.begin(), 4);
    vect.pop_back();

    cout << vect.size() << endl;

    cout << vect.at(4) << endl;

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

    for (auto i : vect)
    {
        cout << i << " ";
    }
    cout << endl;

    vect.erase(vect.begin() + 1, vect.end() - 2);

    for (auto i : vect)
    {
        cout << i << " ";
    }

    cout << endl;

    auto reverseBegin = vect.rbegin();
    auto reverseEnd = vect.rend();

    vect.pop_back();

    for (auto i = reverseBegin; i < reverseEnd; i++)
    {
        cout << *i << " ";
    }

    cout << endl;
    cout << vect.front() << endl;
    cout << vect.back();
}

void explainList()
{
    list<int> ls = {6, 7};
    ls.push_front(10);

    for (auto it : ls)
    {
        cout << it << " ";
    }
}

void explainDeque()
{
    deque<int> dq = {10};

    dq.push_back(10);

    for (auto it : dq)
    {
        cout << it << " ";
    }
}

void explainStack()
{
    // LIFO
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(17);
    st.push(71);
    st.push(27);

    // cout<<st.size()<<endl;
    // cout<<st.top()<<endl;
    // st.pop();
    // cout<<st.top()<<endl;

    while (st.empty() == false)
    {
        cout << st.top() << " ";
        st.pop();
    }
}

void explainQueue()
{
    // FIFO
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);

    while (q.empty() == false)
    {
        cout << q.front() << " ";
        q.pop();
    }
}

void explainPQ()
{
    // stores the highest element at top
    //  priority_queue<int> pq;

    // min heap
    priority_queue<int, vector<int>, greater<int>> pq;

    pq.push(5);
    pq.push(2);
    pq.push(10);
    pq.push(8);

    while (pq.empty() == false)
    {
        cout << pq.top() << " ";
        pq.pop();
    }
}

void explainSet()
{
    set<int> st;
    st.insert(2);
    st.insert(2);
    st.insert(3);
    st.insert(21);
    st.insert(12);

    for (auto it : st)
    {
        cout << it << " ";
    }

    cout << endl;

    auto it = st.find(24);
    if (it != st.end())
    {
        cout << *it;
    }
    cout << st.count(2) << endl;

    auto it2 = st.begin();
    auto it3 = st.end();

    it2++;
    it3--;
    it3--;

    st.erase(it2, it3);

    for (auto it : st)
    {
        cout << it << " ";
    }
    cout << endl;

    // returns an iterator that points to an element
    // that is >= number given
    auto lb = st.lower_bound(214);
    cout << *lb << " ";

    auto ub = st.upper_bound(12);
    cout << *ub;
}

void explainMultiSet()
{
    multiset<int> ms;
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(2);
    ms.insert(0);
    ms.insert(21);
    ms.insert(21);

    auto it = ms.find(0);

    // cout<<*it;

    ms.erase(ms.find(1));

    for (auto it : ms)
    {
        cout << it << " ";
    }

    cout << ms.count(1);
}

void explainUnorderedSet()
{
    unordered_set<int> st;

    st.insert(1);
    st.insert(2);
    st.insert(1);
    st.insert(11);
    st.insert(12);
    st.insert(12);
    st.insert(12);

    for (auto it : st)
    {
        cout << it << " ";
    }

    auto it = st.find(11); // O(1) , O(N) rare
}

void explainMap()
{
    map<int, string> mpp;
    mpp.insert({4, "Raj"});
    mpp[1] = "abc";
    mpp[2] = "bcd";
    mpp[3] = "cat";

    for (auto it : mpp)
    {
        cout << it.first << " " << it.second << endl;
    }

    auto it = mpp.find(4);
    cout << (*it).first << "->" << (*it).second;
}

void explainMultiMap()
{
    multimap<int, char> mpp;

    mpp.insert({3, 'b'});
    mpp.insert({1, 'a'});
    mpp.insert({1, 'b'});
    mpp.insert({1, 'c'});

    for (auto it : mpp)
    {
        cout << it.first << " " << it.second << endl;
    }

    auto it = mpp.equal_range(1);

    for (auto i = it.first; i != it.second; i++)
    {
        cout << (*i).first << "->" << (*i).second << endl;
    }
}

void explainSort()
{
    int arr[5] = {6, 2, 1, 7, 8};
    sort(arr + 1, arr + 5);

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    vector<int> vec = {5, 7, 1, 0, 1};

    sort(vec.begin() + 1, vec.begin() + 4);

    for (auto it : vec)
    {
        cout << it << " ";
    }
}

void explainAccumulate()
{
    int arr[5] = {6, 2, 1, 7, 8};
    cout << accumulate(arr, arr + 5, 0);
}

void explainCount()
{
    int arr[5] = {6, 2, 1, 1, 8};
    int num = 1;
    cout << count(arr, arr + 5, num);
}

void explainFind()
{
    int arr[5] = {6, 2, 1, 1, 8};
    auto it = find(arr, arr + 5, 18);
    if (it == (arr + 5))
    {
        cout << "not found";
    }
    else
    {
        cout << it;
    }
}

void explainNextPermutation()
{
    string str = "bca";

    do
    {
        cout << str << endl;
    } while (next_permutation(str.begin(), str.end()));
}

void explainPrevPermutation()
{
    string str = "cba";

    do
    {
        cout << str << endl;
    } while (prev_permutation(str.begin(), str.end()));
}

void explainMaxAndMinElement(){
    int arr[]= {7,5,10,12};
    auto it = max_element(arr,arr+5);
    auto it2= min_element(arr,arr+5);
    cout<<*it<<endl;
    cout<<*it2;
}

void explainReverse(){
    int arr[]= {7,5,10,12};
    reverse(arr,arr+4);

    for(auto it:arr){
        cout<<it<<" ";
    }
}

bool internalComparator(int el1,int el2){
    if(el1<el2){
        return false;
    }
    return true;
}

bool internalComparator2(pair<int,int> el1,pair<int,int> el2){
    if(el1.second>el2.second){
        return true;
    }

    if(el1.second<el2.second){
        return false;
    }
    if(el1.first<el2.first){
        return true;
    }

    return false;
}

void explainComparator(){
    // int arr[]={5,6,1,2};
    // sort(arr,arr+4,internalComparator);

    // for (int i = 0; i < 4; i++)
    // {
    //     /* code */
    //     cout<<arr[i]<<" ";
    // }
    pair<int,int>arr[]={{1,6},{1,5},{2,6},{2,9},{3,9}};
    // sort is according to
    // the second element
    // {2,9},{3,9},{1,6},{2,6},{1,5}

    sort(arr,arr+5,internalComparator2);

    for(int i=0;i<5;i++){
        cout<<"{"<<arr[i].first<<","<<arr[i].second<<"}"<<" ";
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
    // explainPQ();
    explainComparator();
    return 0;
}