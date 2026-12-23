class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> rs;
        int j=n;
        for(int i=0;i<n;i++){
            rs.push_back(nums[i]);
            if(j<nums.size())
            rs.push_back(nums[j++]);
        }
        return rs;
    }
};