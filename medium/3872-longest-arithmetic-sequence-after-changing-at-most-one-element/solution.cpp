
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {

        int n = nums.size();

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n-1] = 1;

        // Step 1: Calculate left AP lengths
        for(int i = 2; i < n; i++)
        {
            if(nums[i] - nums[i-1] ==
               nums[i-1] - nums[i-2])
            {
                left[i] = left[i-1] + 1;
            }
        }

        // Step 2: Calculate right AP lengths
        for(int i = n-3; i >= 0; i--)
        {
            if(nums[i+1] - nums[i] ==
               nums[i+2] - nums[i+1])
            {
                right[i] = right[i+1] + 1;
            }
        }

        // Step 3: Find longest existing AP
        int ans = 2;

        for(int i = 0; i < n; i++)
        {
            ans = max(ans, left[i]);
        }

        // We can extend an existing AP by one
        if(ans < n)
            ans++;

        // Step 4: Try changing every middle element
        for(int i = 1; i < n-1; i++)
        {
            int diff = nums[i+1] - nums[i-1];

            if(diff % 2 != 0)
                continue;

            int d = diff / 2;

            int a = 1;
            int b = 1;

            // Check left side
            if(i > 1 &&
               nums[i-1] - nums[i-2] == d)
            {
                a = left[i-1];
            }

            // Check right side
            if(i+2 < n &&
               nums[i+2] - nums[i+1] == d)
            {
                b = right[i+1];
            }

            ans = max(ans, a + b + 1);
        }

        return ans;
    }
};
