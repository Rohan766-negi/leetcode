class Solution {
public:
    int minDeletion(string s, int k) {

        int arr[26] = {0};

        int uq = 0;

        for(int i = 0; i < s.length(); i++) {
            arr[s[i]-'a']++;
        }

        vector<int> v;

        for(int i = 0; i < 26; i++) {
            if(arr[i] != 0) {
                v.push_back(arr[i]);
                uq++;
            }
        }

        if(uq <= k) {
            return 0;
        }

        sort(v.begin(), v.end());

        int ans = 0;

        for(int i = 0; i < uq-k; i++) {
            ans += v[i];
        }

        return ans;
    }
};