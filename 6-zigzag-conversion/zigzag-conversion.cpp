class Solution {
public:
    string convert(string s, int numRows) {

        if(numRows == 1 || numRows >= s.size())
            return s;

        vector<string> str(numRows);

        int n = 0;
        int i = 0;
        bool down = 1;

        while(n < s.size()) {

            if(down && i <= numRows-1) {

                str[i].push_back(s[n]);

                if(i == numRows-1) {
                    down = 0;
                    i--;
                }
                else {
                    i++;
                }
            }

            else if(!down && i >= 0) {

                str[i].push_back(s[n]);

                if(i == 0) {
                    down = 1;
                    i++;
                }
                else {
                    i--;
                }
            }

            n++;
        }

        string ans;

        for(string s : str) {
            ans += s;
        }

        return ans;
    }
};