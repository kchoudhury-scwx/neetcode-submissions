class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
       int i = 0;
       int count = 0;
       int max_count = -1;
       while(i<nums.size())
       {
        if(nums[i] == 1)
        count++;
        if(count > max_count)
        max_count = count;
        if(nums[i] == 0)
        count=0;
        i++;
       }
       return max_count; 
    }
};