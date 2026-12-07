class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        std:set<int> dis;

        int l = 0;
        int r = 0;
        int maxL = 0;
        int len = s.size();
        
        while(r<len){
            if(dis.count(s[r])>0){
                while(s[l]!=s[r] && l<=r){
                    dis.erase(s[l]);
                    l+=1;
                }
                l++;
            }
            else{
                dis.insert(s[r]);
            }
            maxL = max(maxL,(r-l+1));
            r++;
        }
        return maxL;
    }
};