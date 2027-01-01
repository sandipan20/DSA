// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int st=1;
        int end=n;
        while(st<=end){
            int version=st+(end-st)/2;
            if(isBadVersion(version)){
                end=version-1;
            }else{
                st=version+1;
            }
        }
        return st;
    }
};