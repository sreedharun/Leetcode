class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> res=nums;
        unordered_map<int,int> mp1;
        for(int i=0;i<nums.size();i++){
            mp1[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            int idx=mp1[operations[i][0]];
            int val=operations[i][1];
            int rm=res[idx];
            res[idx]=val;
            mp1.erase(rm);
            mp1[val]=idx;
        }
        return res;
    }
};