#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long maxPoints(vector<vector<int>>& points)
    {
        int n=points.size();
        int m=points[0].size();

        vector<long long> last(m);

        for(int j=0;j<m;j++)
            last[j]=points[0][j];

        for(int i=1;i<n;i++)
        {
            vector<long long> left(m),right(m);

            left[0]=last[0];

            for(int j=1;j<m;j++)
            {
                left[j]=max(left[j-1]-1,last[j]);
            }

            right[m-1]=last[m-1];

            for(int j=m-2;j>=0;j--)
            {
                right[j]=max(right[j+1]-1,last[j]);
            }

            vector<long long> curr(m);

            for(int j=0;j<m;j++)
            {
                curr[j]=points[i][j]+max(left[j],right[j]);
            }

            last=curr;
        }

        return *max_element(last.begin(),last.end());
    }
};
int main()
{
int n,m;
cin>>n>>m;
vector<vector<int>>grid(n,vector<int>(m));
for(int i=0;i<n;i++)
{
    for(int j=0;j<m;j++)
    {
        cin>>grid[i][j];
    }
}
Solution ob;
cout<<ob.maxPoints(grid);
return 0;
}