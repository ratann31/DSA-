class Solution {
public:
    int f(int idx1,int idx2,string s1,string s2,vector<vector<int>>&dp){
        if(idx1<0 || idx2<0){
            return 0;
        }
        if(dp[idx1][idx2]!=-1){
            return dp[idx1][idx2];
        }
        if(s1[idx1]==s2[idx2]){
            return dp[idx1][idx2] =  1+f(idx1-1,idx2-1,s1,s2,dp);
        }
        return dp[idx1][idx2]= max(f(idx1-1,idx2,s1,s2,dp),f(idx1,idx2-1,s1,s2,dp));
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n1=text1.size();
        int n2=text2.size();

        // vector<vector<int>>dp(n1+1,vector<int>(n2+1,-1));
        // return f(n1-1,n2-1,text1,text2,dp);

        vector<vector<int>>dp(n1+1,vector<int>(n2+1,0));
        dp[0][0]=0;
        int ans=0;
        for(int i=1;i<=n1;i++){
            for(int j=1;j<=n2;j++){
              
                if(text1[i-1]==text2[j-1]){
                    dp[i][j]=1+dp[i-1][j-1];
                }else{
                    int l1=dp[i-1][j];
                    int l2=dp[i][j-1];

                    dp[i][j]=max(l1,l2);
                }
            }
        }
        return dp[n1][n2];
    }
};