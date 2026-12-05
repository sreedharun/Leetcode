class Solution {
public:
    int findTheWinner(int n, int k) {
        // int low;
        // // if(k==2){
        // //     int ep= 31- __builtin_clz(n);
        // //     low= 1 << ep;
        // //     int y=n-low;
        // //     return 2*y + 1;
        // // }
        int l=0;
        for(int i=1;i<=n;i++){
            l=(l+k)%i;
        }
        return l+1;
    }
};