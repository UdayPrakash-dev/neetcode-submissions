class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> res;

        for(int r=0;r<nums.size();r++){
            while(!dq.empty() && nums[dq.back()]<=nums[r]){
                dq.pop_back();
            }
            dq.push_back(r);

            //eliminate stale entries
            if(dq.front()<=r-k){
                dq.pop_front();
            }

            //check for window size
            if(r>=k-1){
                res.push_back(nums[dq.front()]);
            }
        }
        return res;
        
    }
};
