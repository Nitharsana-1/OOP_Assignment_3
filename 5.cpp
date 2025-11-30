#include <iostream>
#include <string>
#include <set>
using namespace std;
int lls(const string& s) 
{
    set<char> st;
    int best=0;
    for (int l=0, r=0;r<(int)s.size();++r) 
    {
        while (st.count(s[r])) 
        {
            st.erase(s[l++]);
        }
        st.insert(s[r]);
        best = max(best, r - l + 1);
    }
    return best;
}
int main() 
{
    string s;
    cout<<"Enter a string: ";
    cin>>s;
    int l=lls(s);
    cout<<"Length of longest substring without repeating characters: "<<l<<endl;
    return 0;
}