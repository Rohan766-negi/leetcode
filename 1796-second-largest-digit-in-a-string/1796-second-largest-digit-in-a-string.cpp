class Solution {
public:
    int secondHighest(string s) {

        int l = -1;
        int sec = -1;

        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                int x = s[i] - '0';

                if (x > l) {
                    sec = l;
                    l = x;
                } else if (x < l && x > sec) {
                    sec = x;
                }
            }
        }

        return sec;
    }
};