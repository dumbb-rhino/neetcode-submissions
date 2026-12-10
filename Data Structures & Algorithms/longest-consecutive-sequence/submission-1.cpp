class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;

        unordered_set<int> S(nums.begin(), nums.end());
        int best = 1;

        for (auto a : S) {
            if (S.count(a - 1)) continue;   

            int cur = 1;
            int x = a;
            while (S.count(x + 1)) {        
                x++;
                cur++;
            }
            best = max(best, cur);
        }
        return best;
    }
};