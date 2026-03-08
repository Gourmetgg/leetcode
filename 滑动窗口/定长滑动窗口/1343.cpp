class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int num = 0, sum = 0;
        for (int i = 0; i < arr.size(); i++) {
            sum += arr[i];
            if (i < k - 1) {
                continue;
            }
            if (sum / k >= threshold) {
                num ++;
            }
            sum -= arr[i - k + 1];
        }
        return num;
    }
};