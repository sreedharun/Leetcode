class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        vector<int> rs;
        for(int i=0;i<nums.size();i++){
            rs.push_back(nums[nums[i]]);
        }
        return rs;
    }
};