class Solution {
public:
    int reverseBits(int n) {
        int j=31,i=0;
        while(j>i){
            if(!(n&(1u<<j))){
                if((n&(1u<<i))){
                    n=n|(1u<<j);
                    n=n&~(1u<<i);
                }
            }else{
                if(!(n&(1u<<i))){
                    n=n&~(1u<<j);
                    n=n|(1u<<i);
                }
            }
            i++;
            j--;
        }
        return n;
    }
};