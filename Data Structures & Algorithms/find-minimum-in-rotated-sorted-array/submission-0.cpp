class Solution {
public:
    int findMin(vector<int> &nums) {
        int len = nums.size();
        int low = 0;
        int high = len - 1;
        int mid;

        while(low<high){
            mid = low + (high - low)/2;
            if(nums[mid]>nums[len-1]){
                low = mid + 1;
            }
            else{
                high = mid;
            }
        }                  
        return nums[low];                                                   
    }
};
