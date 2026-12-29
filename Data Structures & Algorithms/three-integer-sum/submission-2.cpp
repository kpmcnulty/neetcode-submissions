class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::sort(nums.begin(),nums.end());
        set<vector<int>> solutionset;
        for(int i =0; i<nums.size()-2;i++){
            int l = i+1;
            int r = nums.size()-1;
            while(l<r){
                int sum = nums[i]+nums[l]+nums[r];
                if(sum==0){
                    solutionset.insert({nums[i],nums[l],nums[r]});
                    l++;
                    r--;
                }else if(sum>0){
                    r--;
                }else if(sum<0){
                    l++;
                }

                }
            }
             
        vector<vector<int>> solutions;
        solutions.assign(solutionset.begin(),solutionset.end());
        return solutions;
    }
};
