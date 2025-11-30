#include <iostream>
#include <string>
#include <stack>
using namespace std;
bool valid_brackets(const string& s) 
{
    stack<char> st;
    for (char c:s) 
    {
        if (c=='(' || c=='{' || c=='[') st.push(c);
        else 
        {
            if (st.empty()) 
            {
                return false;
            }
            char t = st.top(); st.pop();
            if ((c==')' && t!='(') || (c==']' && t!='[') || (c=='}' && t!='{')) 
            {
                return false;
            }
        }
    }
    return st.empty();
}
int main() 
{
    string s;
    cout<<"Enter a string of brackets: "<<endl;
    cin>>s;
    if (valid_brackets(s)) 
    {
        cout<<"The brackets are valid."<<endl;
    } 
    else 
    {
        cout<<"The brackets are not valid."<<endl;
    }
    return 0;
}