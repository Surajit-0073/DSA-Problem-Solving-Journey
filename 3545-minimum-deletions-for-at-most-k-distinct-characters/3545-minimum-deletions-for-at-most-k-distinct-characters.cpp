class Solution {
public:
    int minDeletion(string s, int k) {

        int freq[26] = {0};

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        vector<int> v;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        sort(v.begin(), v.end());

        
        int d = v.size() - k;
        int ans = 0;

        for (int i = 0; i < d; i++) {
            ans += v[i];
        }

        return ans;
    }
};