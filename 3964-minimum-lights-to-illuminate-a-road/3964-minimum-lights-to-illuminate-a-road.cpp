class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Mark coverage using difference array
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0;
        int coverage = 0;
        int i = 0;

        while (i < n) {
            coverage += diff[i];

            // Already illuminated
            if (coverage > 0) {
                i++;
                continue;
            }

            // Install bulb at the rightmost possible position
            int pos = min(n - 1, i + 1);

            ans++;

            // New bulb covers [pos-1, pos+1]
            int l = max(0, pos - 1);
            int r = min(n - 1, pos + 1);

            // Update coverage for future positions
            if (l <= i) {
                coverage++;
            }

            diff[r + 1]--;

            i++;
        }

        return ans;
    }
};