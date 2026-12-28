class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {

            if (lights[i] > 0) {

                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        int ans = 0;
        int coverage = 0;

        for (int i = 0; i < n; i++) {

            coverage += diff[i];

            if (coverage == 0) {

                ans++;
                coverage++;

                int end = min(n - 1, i + 2);
                diff[end + 1]--;
            }
        }

        return ans;
    }
};