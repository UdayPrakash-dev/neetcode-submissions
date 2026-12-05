class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()) return false;

        int len1 = s1.size();
        vector<int> c1(26,0);
        for(int i=0;i<len1;i++){
            c1[s1[i]-'a']++;
        }
        vector<int> c2(26,0);
        int len2 = s2.size();
        for(int i=0;i<len1-1;i++){
            c2[s2[i]-'a']++;
        }

        int l = 0;
        
        for(int r = len1-1;r<len2;r++){
            c2[s2[r]-'a']++;
            if(c1==c2){
                return true;
            }
            c2[s2[l]-'a']--;
            l++;
        }
        return false;
    }
};
