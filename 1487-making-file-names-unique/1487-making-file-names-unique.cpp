class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {
        vector<string> res;
        unordered_map<string,int> mp;
        for(string s:names){
            string newString=s;
            int n=1;
            bool flag=false;
            while(mp[newString] != 0){
                cout<<newString<<" ";
                if(!flag){
                    n=mp[newString];
                    flag=true;
                }
                newString=s+"("+to_string(n)+")";
                cout<<newString<<endl;
                n++;
            }
            cout<<endl;
            if(flag){
                string val=s+"("+to_string(n-=1)+")";
                mp[val]++;
                res.push_back(val);
            }else{
                res.push_back(s);
            }
            mp[s]++;
        }
        return res;
    }
};