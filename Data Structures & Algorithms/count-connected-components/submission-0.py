class Solution:
    def countComponents(self, n: int, edges: List[List[int]]) -> int:


        adj = {i:[] for i in range(n)}

        for n1,n2 in edges:
            adj[n1].append(n2)
            adj[n2].append(n1)

        visited = [False]*n
        count=0

        def dfs(node,parent):
            visited[node] = True

            for nei in adj[node]:
                if not visited[nei]:
                    dfs(nei,node)


        for i in range(n):
            if all(visited):
                break
            if not visited[i]:
                count+=1
                dfs(i,-1)

        return count


        