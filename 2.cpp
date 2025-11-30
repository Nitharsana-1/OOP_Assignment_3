#include <iostream>
#include <vector>
#include <stack>
using namespace std;
vector<int> nxt_grt_ele(const vector<int>& num) 
{
    int n = num.size();
    vector<int> ans(n, -1);
    stack<int> st;
    for (int i=0;i<n;++i) 
    {
        while (!st.empty() && num[i] > num[st.top()]) 
        {
            ans[st.top()] = num[i];
            st.pop();
        }
        st.push(i);
    }
    return ans;
}
int main() 
{
    vector<int> num = {2, 1, 5, 3, 4};
    vector<int> result = nxt_grt_ele(num);
    cout<<"Next Greater Elements: ";
    for (int value:result) 
    {
        cout<<value<<" ";
    }
    return 0;
}