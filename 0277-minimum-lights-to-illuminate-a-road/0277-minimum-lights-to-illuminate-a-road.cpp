class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> glow(n, 0);
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                int st = max(0, i - lights[i]);
                int end = min(n - 1, i + lights[i]);

                for (int j = st; j <= end; j++) {
                    glow[j] = 1;
                }
            }
        }

        
            for (int i = 0; i < n; i++) {
                if (glow[i] != 1) {
                    if (glow[i + 1] != 1) {
                        ans++;
                        int st = max(0, i+1 - 1);
                        int end = min(n - 1, i+1 + 1);

                        for (int j = st; j <= end; j++) {
                            glow[j] = 1;
                        }
                    }
                    else{
                         ans++;
                        int st = max(0, i - 1);
                        int end = min(n - 1, i + 1);

                        for (int j = st; j <= end; j++) {
                            glow[j] = 1;
                        }
                    }
                }
            }
        
        return ans;
    }
};