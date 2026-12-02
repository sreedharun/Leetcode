class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0,mx=0;
        unordered_set<char> st;
        for(int i=0;i<s.size();i++){
            while(st.count(s[i])){
                st.erase(s[l]);
                l++;
            }
            mx=max(mx,(i-l)+1);
            st.insert(s[i]);
        }
        return mx;
    }
};