class Solution {
public:
    int characterReplacement(string s, int k) {
        //window size - max freq char in the window <=k
        //maintain freq char in window using unordered map

        unordered_map <char,int> mp;
        int l = 0;
        int r = 0;
        int maxL = 0;
        int len = s.size();
        int maxF = 0;

        while(r<len){
            //add r to window
            mp[s[r]]++;

            maxF = max(maxF,mp[s[r]]);
            while((r-l+1)-maxF>k){
                mp[s[l]]--;
                l++;
            }
            maxL = max(maxL,(r-l+1));
            r++;
        }
        return maxL;     
    }
};
