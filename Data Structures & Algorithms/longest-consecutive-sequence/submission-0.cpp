class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)return 0;

        sort(nums.begin(),nums.end());

        int cnt=1;
        int best=1;

        for(int i =0 ; i<nums.size()-1;i++){
            if(nums[i+1]==nums[i]+1){cnt++;
                best=max(best,cnt);
            }
            else if(nums[i+1]==nums[i])continue;
            else cnt=1;
            

        }
        return best;


        
    }
};
