static const int init = []() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    int maxArea(vector<int>& heights) {

        int i=0;
        int j=heights.size()-1;
        int m =0;


        while(i<j){
            int area=(min(heights[i],heights[j])*(j-i));
            m=max(area,m);
            if(heights[i]>heights[j])j--;
            else if (heights[i]<heights[j])i++;
            else if ( heights[i]==heights[j]){
                i++;
                j--;

            }

        }
        return m;

        
    }
};
