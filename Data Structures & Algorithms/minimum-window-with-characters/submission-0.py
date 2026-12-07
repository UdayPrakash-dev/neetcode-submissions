class Solution:
    def minWindow(self, s: str, t: str) -> str:
        need, have = Counter(t), 0
        window = Counter()
        best = (float('inf'),0,0)
        l = 0
        for r in range(len(s)):
            c = s[r]
            window[c]+=1
            if c in need and window[c] == need[c]:
                have+=1
            while have == len(need):
                if r - l + 1 < best[0]:
                    best = (r-l+1,l,r)
                window[s[l]]-=1
                if s[l] in need and window[s[l]]<need[s[l]]:
                    have-=1
                l+=1
        if best[0]==float('inf'):
            return ""
        else:
            return s[best[1]:best[2]+1]
        