class Solution:
    def islandsAndTreasure(self, grid: List[List[int]]) -> None:
        rows, cols = len(grid),len(grid[0])

        visit = set()
        q = collections.deque()

        for i in range(rows):
            for j in range(cols):
                if grid[i][j]==0:
                    q.append((i,j))
                    visit.add((i,j))

        dir = [[-1,0],[0,-1],[0,1],[1,0]]
        dist = 0
        while q:
            for i in range(len(q)):
                    
                r,c = q.popleft()
                grid[r][c] = dist

                for dr,dc in dir:
                    if r+dr>=rows or c+dc>=cols or r+dr<0 or c+dc<0 or grid[r+dr][c+dc]==-1 or (r+dr,c+dc) in visit:
                        continue
                    q.append((r+dr,c+dc))
                    visit.add((r+dr,c+dc))

            dist+=1

        