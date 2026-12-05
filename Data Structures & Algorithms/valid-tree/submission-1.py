class Solution:
    def validTree(self, n: int, edges: List[List[int]]) -> bool:
        # a graph valid tree must satisfy these conditions:
        #1)completely connected graph
        #2) no cycles

        adjList = {i:[] for i in range(n)}

        if len(edges)!=n-1:
            return False

        for n1,n2 in edges:
            adjList[n1].append(n2)
            adjList[n2].append(n1)


        def dfs(node,parent):

            visited[node] = True

            for nei in adjList[node]:
                if not visited[nei]:
                    if dfs(nei,node):
                        return True
                elif nei!=parent:
                    return True
            return False #means there is no cycle


        visited = [False]*n
        if dfs(0,-1):
            return False

        return all(visited)