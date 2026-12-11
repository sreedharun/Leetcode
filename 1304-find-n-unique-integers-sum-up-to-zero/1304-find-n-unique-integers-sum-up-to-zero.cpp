class Solution {
public:
    vector<int> sumZero(int n) {
        vector<int> res;
        int p=1;
        int ne=-1;
        if(n%2!=0){
            res.push_back(0);
            n-=1;
        }
        while(n>0){
            res.push_back(p);
            res.push_back(ne);
            p+=1;
            ne-=1;
            n-=2;
        }
        return res;
    }
};