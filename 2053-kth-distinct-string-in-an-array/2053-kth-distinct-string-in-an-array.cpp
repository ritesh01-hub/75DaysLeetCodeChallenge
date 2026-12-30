class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        unordered_map<string, int> freq;

        // Step 1: Count frequency
        for (auto &s : arr) {
            freq[s]++;
        }

        // Step 2: Find kth distinct string
        for (auto &s : arr) {

            if (freq[s] == 1) {
                k--;

                if (k == 0) {
                    return s;
                }
            }
        }

        return "";
    }
};