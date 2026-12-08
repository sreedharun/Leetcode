class Solution {
public:
    vector<long> buildpre(vector<int>& nums){
        vector<long> res;
        res.push_back(0);
        long sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            res.push_back(sum);
        }
        return res;
    }
    int minimumAverageDifference(vector<int>& nums) {
        vector<long> pre=buildpre(nums);
        int n=nums.size();
        int ans=INT_MAX;
        int res=0;
        for(int i=1;i<=nums.size();i++){
            int n1=(pre[i]-pre[0])/(i);
            int n2;
            if(n-i==0){
                n2=0;
            }else{
                n2=(pre[n]-pre[i])/(n-i);
            }
            int ab=abs(n1-n2);
            if(ab<ans){
                ans=ab;
                res=i-1;
            }
        }
        return res;
    }
};