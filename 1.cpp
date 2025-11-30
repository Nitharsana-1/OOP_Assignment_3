#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;
vector<int> frequent(const vector<int>& num, int k) 
{
    map<int,int> freq;
    for (int x:num) ++freq[x];
    vector<pair<int,int>> arr(freq.begin(), freq.end()); // (value, count)
    sort(arr.begin(), arr.end(), [](const auto& a, const auto& b)
    {
        return a.second > b.second;
    });
    vector<int> result;
    for (int i = 0; i < k && i < (int)arr.size(); ++i) result.push_back(arr[i].first);
    return result;
}
int main() 
{
    vector<int> num = {1,1,1,2,2,3};
    int k;
    cout<<"Enter k: ";
    cin>>k;
    vector<int> result = frequent(num, k);
    cout<<"Top "<<k<<" Frequent elements: ";
    for (int value:result) 
    {
        cout<<value<<" ";
    }
    return 0;
}