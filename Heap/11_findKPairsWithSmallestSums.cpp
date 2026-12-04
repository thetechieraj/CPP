class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1,
        vector<int>& nums2, int k) {
        
        vector<vector<int>> ans;

        // Min heap: {sum, i, j}
        priority_queue<
            vector<int>,
            vector<vector<int>>,
            greater<vector<int>>
        > pq;

        int n = nums1.size();
        int m = nums2.size();

        // Initially push pairs with nums1[i] and nums2[0]
        for (int i = 0; i < min(n, k); i++) {
            pq.push({nums1[i] + nums2[0], i, 0});
        }

        while (!pq.empty() && k > 0) {
            auto top = pq.top();
            pq.pop();

            int i = top[1];
            int j = top[2];

            ans.push_back({nums1[i], nums2[j]});

            // Move to the next element in nums2
            if (j + 1 < m) {
                pq.push({
                    nums1[i] + nums2[j + 1],
                    i,
                    j + 1
                });
            }

            k--;
        }

        return ans;
    }
};