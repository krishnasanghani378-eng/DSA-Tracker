class Solution {
public:
    int numberOfPermutations(int n, vector<vector<int>>& requirements) {
     const int mod=1e9+7;
     vector<int> req(n,-1);
     for(auto& r :requirements){
       req[r[0]]=r[1];
     } 
     int m=req[n-1];
     vector<int>dp(m+1,0);
     vector<int>curr(m+1,0);
     dp[0]=1;
     for(int i=1;i<=n;i++){
        long long sum=0;
        for(int j=0;j<=m;j++){
            sum=(sum+dp[j])%mod;
            if(j>=i){
             sum=(sum-dp[j-i]+mod)%mod;
        }
        if(req[i-1]==-1||req[i-1]==j){
            curr[j]=sum;
        }
        else{
            curr[j]=0;
        }
     }
     dp.swap(curr);
     }
     return dp[m];
    }
};