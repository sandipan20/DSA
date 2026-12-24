class Solution {
public:
    int bulbSwitch(int n) {
        // vector<bool> bulbs(n,0);
        // int i=1;
        // while(i<=n){
        //     for(int j=i-1;j<n;j+=i){
        //         bulbs[j]=(!bulbs[j]);
        //     }
        //     i++;
        // }
        // int count=0;
        // for(int i=0;i<n;i++){
        //     if(bulbs[i])
        //         count++;
        // }
        // return count;

        // this is giving tle
        // after observing the pattern very carefully

        return sqrt(n);


    }
};