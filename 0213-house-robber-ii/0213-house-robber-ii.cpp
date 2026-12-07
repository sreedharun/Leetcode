class Solution {
public:
    int rec(int i,int j,vector<int>& nums,vector<int>& dp){
        if(i>=j){
            return 0;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        int p=nums[i]+rec(i+2,j,nums,dp);
        int np=rec(i+1,j,nums,dp);
        return dp[i]=max(p,np);
    }
    int rob(vector<int>& nums) {
        int n= nums.size();
        if(n==1){
            return nums[0];
        }
        vector<int> dp1(nums.size()+1,-1);
        vector<int> dp2(nums.size(),-1);
        int f=rec(0,nums.size()-1,nums,dp1);
        int l=rec(1,nums.size(),nums,dp2);
        return max(f,l);
    }
};