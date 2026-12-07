#include <iostream>
#include <stack>
#include <string>
using namespace std;



bool isValid(string s)
{
    int length = s.length();
    stack<char> st;
    for (int i = 0; i < length; i++)
    {
        if (s[i] == '[' || s[i] ==  '(' || s[i] ==  '{')
        {
            // +1 
            st.push(s[i]);
        }
        else
        {
            if(st.empty()){
                return false;
            }
            // ],),}
            int top = st.top();

            if ((top == '[' && s[i] == ']') || ((top == '(' && s[i] == ')')) || (top == '{' && s[i] ==  '}')){
                st.pop();
            }else{
                return false;
            }
        }
    }
    return st.empty();
}
int main()
{
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    string s;
    cin >> s;
    cout << (isValid(s) ? "true" : "false") << endl;
    return 0;
}