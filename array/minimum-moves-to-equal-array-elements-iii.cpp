class Solution {
public:
    int minMoves(vector<int>& nums) {
        int maxElement = *max_element(nums.begin(),nums.end());

        int moves = 0;
        for(auto& num : nums) {
            moves += (maxElement-num);
        }

        return moves;
    }
};