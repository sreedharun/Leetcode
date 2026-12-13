class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i++){
            if(i%2!=0){
                int n=s[i]-'0';
                char c=s[i-1]+n;
                s[i]=c;
            }
        }
        return s;
    }
};