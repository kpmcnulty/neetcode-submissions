class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        std:unordered_map<int,int> index_by_remainder;
        for(int i = 1; i < numbers.size()+1;i++){
            if(index_by_remainder.contains(numbers[i-1])){
                return {index_by_remainder[numbers[i-1]],i};
            }
            index_by_remainder[target-numbers[i-1]] = i;
        }
        return {};
    }
};
