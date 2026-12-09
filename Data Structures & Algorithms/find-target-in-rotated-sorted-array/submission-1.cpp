class Solution {
public:
    int search(vector<int>& nums, int target) {
        int len = nums.size();
        int low = 0;
        int high = len - 1;
        int mid;

        while(low<=high){
            mid = low + (high - low)/2;
            if(nums[mid]==target){
                return mid;
            }
            
            //check whether left half is sorted
            if(nums[low]<=nums[mid]){
                if(nums[low]<=target && target<nums[mid]){
                    //target lies between low and mid, but not mid, so move high = mid -1
                    high = mid - 1;
                }
                else{
                    low = mid +1;
                }
            }
            else{
                //right half is sorted
                if(nums[mid]<target && target<=nums[high]){
                    //target lies between mid and high, but not mid, so move low to mid+1
                    low = mid + 1;
                }
                else{
                    high = mid - 1;
                }
            }
            
        }
        return -1;
        
    }
};
