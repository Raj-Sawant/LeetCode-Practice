class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);
                diff[L]++;
                diff[R + 1]--;
            }
        }

        vector<bool> covered(n, false);
        int running = 0;
        for (int i = 0; i < n; ++i) {
            running += diff[i];
            covered[i] = (running > 0);
        }

        int count = 0;
        for (int i = 0; i < n; ++i) {
            if (!covered[i]) {
                ++count;
                int pos = min(i + 1, n - 1);
                for (int j = max(0, pos - 1); j <= min(n - 1, pos + 1); ++j)
                    covered[j] = true;
            }
        }
        return count;
    }
};
