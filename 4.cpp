#include <iostream>
#include <vector>
#include <queue>
using namespace std;
bool finish(int num_course, const vector<pair<int,int>>& prereq) 
{
    vector<vector<int>> adj(num_course);
    vector<int> indeg(num_course, 0);
    for (auto &p : prereq) 
    {
        int a = p.first;
        int b = p.second;
        adj[b].push_back(a);
        ++indeg[a];
    }
    queue<int> q;
    for (int i = 0; i < num_course; ++i)
    {
        if (indeg[i] == 0) 
        {
            q.push(i);
        }
    }
    int done = 0;
    while (!q.empty()) 
    {
        int u = q.front(); 
        q.pop(); 
        ++done;
        for (int v : adj[u]) 
        {
            if (--indeg[v] == 0) 
            {
                q.push(v);
            }
        }
    }
    return done == num_course;
}
int main() 
{
    int num_course = 4;
    vector<pair<int,int>> prereq = {{1,0},{2,1},{3,2}};
    if (finish(num_course, prereq)) 
    {
        cout<<"All courses can be finished."<<endl;
    } 
    else 
    {
        cout<<"Not all courses can be finished."<<endl;
    }
    return 0;
}
