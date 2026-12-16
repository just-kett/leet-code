#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    long long countNonDecreasingSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        deque<int> dq;

        long long cost = 0;
        long long ans = 0;
        int right = n - 1;
        for (int left = n - 1; left >= 0; left--) {
            while (!dq.empty() && nums[dq.front()] < nums[left]) {

                int i = dq.front();
                dq.pop_front();

                int next = dq.empty() ? right + 1 : dq.front();

                cost += 1LL * (next - i) * (nums[left] - nums[i]);
            }

            dq.push_front(left);

            while (cost > k) {

                cost -= nums[dq.back()] - nums[right];

                if (dq.back() == right) {
                    dq.pop_back();
                }

                right--;
            }

            ans += right - left + 1;
        }

        return ans;
    }
};
