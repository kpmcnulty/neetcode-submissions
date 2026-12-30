class Solution {
public:
    int maxArea(vector<int>& heights) {
        int max = 0;
        //so we want max min of pair * distance
        int i = 0;
        int j = heights.size()-1;
        while(i<j){
            int size = min(heights[i],heights[j])*(j-i);
            if(size>max){
                max = size;
            }
            if(heights[i]>heights[j]){
                j--;
            }else{
                i++;
            }
        }
        return max;
    }
};
