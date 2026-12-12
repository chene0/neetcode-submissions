class Solution:
    def countComponents(self, n: int, edges: List[List[int]]) -> int:
        parents = [i for i in range(n)]
        rank = [0] * n
        res = n

        def find(a):
            if a == parents[a]:
                return a
            
            parent = parents[a]
            root = find(parent)
            parents[a] = root

            return root
        
        def union(a, b):
            nonlocal res
            a_root = find(a)
            b_root = find(b)

            if a_root == b_root:
                return
            
            res -= 1

            if rank[a_root] == rank[b_root]:
                rank[a_root] += 1
                parents[b_root] = a_root
            elif rank[a_root] < rank[b_root]:
                # b dominates
                parents[a_root] = b_root
            else:
                parents[b_root] = a_root
        
        for a, b in edges:
            union(a, b)
        
        return res