class Solution:
    def validTree(self, n: int, edges: List[List[int]]) -> bool:
        if len(edges) != n-1:
            return False

        parent = [i for i in range(0, n)]
        rank = [0] * n

        def find(a):
            if a == parent[a]:
                return a
            
            direct_parent = parent[a]

            common_ancestor = find(direct_parent)

            parent[a] = common_ancestor
            return common_ancestor
        
        def union(a, b) -> bool:
            pa, pb = find(a), find(b)

            if pa == pb:
                return False
            
            if rank[pa] >= rank[pb]:
                parent[pb] = pa
                rank[pa] += 1
            else:
                parent[pa] = pb
                rank[pb] += 1
            
            return True
        
        for a, b in edges:
            if not union(a, b):
                return False
        
        return True