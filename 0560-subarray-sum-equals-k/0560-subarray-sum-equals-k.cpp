class Solution {
public:
    void buildPre(vector<int>& pre,vector<int>& arr){
        int sum=0;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            pre.push_back(sum);
        }
        // for(int i=0;i<pre.size();i++){
        //     cout<<pre[i]<<" ";
        // }
        // cout<<endl;
    }    
    int subarraySum(vector<int>& nums, int k) {
        int c=0;
        vector<int> pre;
        unordered_map<int,int> mp;
        mp[0]=1;
        pre.push_back(0);
        buildPre(pre,nums);
        for(int i=1;i<pre.size();i++){
            // cout<<pre[i]<<" ";
            int val=pre[i]-k;
            // cout<<val<<" ";
            if(mp.find(val) != mp.end()){
                // cout<<val<<" ";
                c+=mp[val];
            }
            mp[pre[i]]++;
        }
        // for(auto v:mp){
        //     cout<<v.first<<" "<<v.second<<endl;
        // }
        return c;
    }
};