class Solution {
public:
    bool sol(int n){
        int ans=0;
        while(n){
            n/=10;
            ans++;
        }
        if(ans%2==0){
            return true;
        }
        return false;
    }
    int findNumbers(vector<int>& nums) {
        int rs=0;
        for(int x:nums){
            if(sol(x)){
                rs++;
            }
        }
        return rs;
    }
};