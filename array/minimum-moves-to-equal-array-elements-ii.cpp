class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());

        int i = 0;
        int j = n-1;
        long long moves = 0;
        while(i<j) {
            moves += (long long) (nums[j]-nums[i]);
            i++;
            j--;
        }

        return (int)moves;
    }
};