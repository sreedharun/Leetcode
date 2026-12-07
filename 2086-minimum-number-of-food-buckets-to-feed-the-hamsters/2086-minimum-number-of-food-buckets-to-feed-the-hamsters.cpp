class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size(),ans=0;
        for(int i=0;i<n;i++){
            if(s[i]=='H'){
                if(i-1 >=0 && s[i-1]=='S'){
                    continue;
                }else if(i+1 < n && s[i+1]=='.'){
                    s[i+1]='S';
                    ans++;
                    continue;
                }else if(i-1 >=0 && s[i-1]=='.'){
                    s[i-1]='S';
                    ans++;
                    continue;
                }else{
                    return -1;
                }
            }
        }
        return ans;
    }
};