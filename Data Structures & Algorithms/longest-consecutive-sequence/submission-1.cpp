class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> hashset(nums.begin(),nums.end());
        int longest_seq = 0;

        for(int n : nums){
            int seq = 1;
            int current = n;
            if(!hashset.count(current-1)){

                while(hashset.count(current+1)){
                    seq++;
                    current++;
                }
                if(seq > longest_seq){
                    longest_seq = seq;
                }
            }
        }
        return longest_seq;
    }
};
