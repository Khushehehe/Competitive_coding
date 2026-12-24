class Solution {
public:
    int bulbSwitch(int n) {
        // if(n==0 || n==1) return n;
        // vector<int> v(n+1);
        // int count=0;
        // for(int i=2;i<=n;i++){
        //     for(int j=1;i*j<=n;j++) v[i*j]++;
        //     if(v[i]%2 !=0) count++;
        // }
        // return n-count;

        return sqrt(n);
    }
};