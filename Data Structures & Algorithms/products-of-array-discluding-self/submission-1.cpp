class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod=1;
        for (auto a : nums ){
            prod*=a;           
        }
        vector<int>A;
        for (int i=0;i<nums.size();i++){
            if(nums[i]!=0)A.push_back(prod/nums[i]);
            else {
                int prod=1;
                for (int j=0;j<nums.size();j++){
                    if (j != i) prod *= nums[j];           
                }
                A.push_back(prod);
                
            }
            

        }
        return A;


    }
};
