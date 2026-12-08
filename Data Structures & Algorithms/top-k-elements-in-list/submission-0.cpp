class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map <int,int>A;
        vector<int> ans;

        
        for  (auto a : nums ){
            A[a]++;
        }
        
        for (int i=0;i<k;i++){
            int max=A.begin()->first ;
            int fall=A.begin()->second; 

            for (auto b: A){
                
                if(b.second>fall){
                    max = b.first;
                    fall=b.second;
                }


            
            }
            ans.push_back(max);
            A[max]=0;
        }
        return ans;

    }
};
