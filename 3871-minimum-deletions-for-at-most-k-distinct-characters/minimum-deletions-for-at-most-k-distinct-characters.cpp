class Solution {
public:
    int minDeletion(string s, int k) {
        sort(s.begin(), s.end());

        vector<int> freq;

        int cnt = 1;

        for(int i = 1; i < s.size(); i++) {
            if(s[i] == s[i-1]) {
                cnt++;
            }
            else {
                freq.push_back(cnt);
                cnt = 1;
            }
        }

        freq.push_back(cnt);

        sort(freq.begin(), freq.end());

        int ans = 0;
        int n = freq.size();

        for(int i = 0; i < n-k; i++) {
            ans += freq[i];
        }

        return ans;
    }
};