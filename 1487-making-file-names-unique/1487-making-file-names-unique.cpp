class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {
        unordered_map<string,int> mp1;
        vector<string> res;
        for(int i=0;i<names.size();i++){
            string fileName=names[i];
            if(mp1.find(fileName) != mp1.end()){
				int c=mp1[fileName];
				string str=fileName+"(" +to_string(c) +")";
				while(mp1[str]!=0){
					c++;
					str=fileName+"(" +to_string(c) +")";
				}
				mp1[fileName]=c+1;
                res.push_back(str);
                mp1[str]++;
		    }else{
			    mp1[fileName]++;
                res.push_back(fileName);
		    }
        }
        return res;
    }
};