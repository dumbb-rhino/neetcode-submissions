class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n=nums.size();
        set<int>S;

         for (int i=0;i<n;i++){
            S.insert(nums[i]);


         }
         if(S.size()==n)return false;
         else return true;
        
    }
};