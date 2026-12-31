class Solution {
public:
    bool isPossible(vector<int>& quantities, int n, int limit) {
        int stores = 0;

        for (int i = 0; i < quantities.size(); i++) {
            stores += (quantities[i] + limit - 1) / limit;

            if (stores > n)
                return false;
        }

        return true;
    }

    int minimizedMaximum(int n, vector<int>& quantities) {
        int low = 1;
        int high = *max_element(quantities.begin(), quantities.end());

        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (isPossible(quantities, n, mid)) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};