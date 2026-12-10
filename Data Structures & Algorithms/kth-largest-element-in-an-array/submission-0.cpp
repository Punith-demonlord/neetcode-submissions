class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        //sort and do it in nlogn time
        sort(nums.begin(), nums.end());
        return nums[nums.size()-k];
    }
};
