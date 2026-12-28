class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // 1. Mark where each bulb's illumination starts and ends
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int start = max(0, i - lights[i]);
                int end = min(n - 1, i + lights[i]);
                diff[start]++;
                diff[end + 1]--;
            }
        }

        // 2. Sweep left-to-right to find unlit stretches and count needed bulbs
        int num = 0;
        int active = 0;
        int count = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];
            if (active == 0) {
                count++;
            } else {
                num += (count + 2) / 3;
                count = 0;
            }
        }

        // Handle any unlit stretch at the end of the road
        num += (count + 2) / 3;

        return num;
    }
};