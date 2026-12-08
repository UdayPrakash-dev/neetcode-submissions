class Solution {
public:
//a func to calculate whether the monkey can eat those bananas at that rate or not
    bool eat(vector<int>& piles, int h, int k){
        int len = piles.size();
        int sum = 0;
        for(int i=0;i<len;i++){
            sum+=piles[i]/k;
            if(piles[i]%k) sum++;
            if(sum>h) return false;
        }
        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int len = piles.size();
        int low = 1;
        int high = *std::max_element(piles.begin(),piles.end());
        int ans = INT_MAX;
        int mid;

        while(low<=high){
            mid = low + (high - low)/2;
            if(eat(piles,h,mid)){
                ans = min(ans,mid);
                high = mid -1;
            }
            else{
                low = mid +1;
            }
        }
        return ans;
        
    }
};
