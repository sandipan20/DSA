class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str="";
        for(string i:words){
            str+=i;
            if(str == s)
                return true;
        }
        return false;
    }
};