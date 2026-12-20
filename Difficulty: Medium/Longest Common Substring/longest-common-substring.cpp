class Solution {
  public:
    vector<vector<int>>dp;
      int help(int i,int j,string &s1,string &s2)
      {
             if(i==s1.length() || j==s2.length()) return 0;
             int &val=dp[i][j];
             if(val!=-1) return val;
             int ans=0;
             if(s1[i]==s2[j]) ans=1+help(i+1,j+1,s1,s2);
             else ans= 0;
              return val=ans;
      }
        int longCommSubstr(string& s1, string& s2) {

          int n=s1.length(),m=s2.length();
           dp=vector<vector<int>>(n+1,vector<int>(m+1,-1));
           int ans=0;
            for(int i=0;i<n;i++)
            {
                for(int j=0;j<m;j++)
                {
                    ans=max(ans,help(i,j,s1,s2));
                }
            }
            return ans;
    }
};