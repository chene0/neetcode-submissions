class Solution:
    def countComponents(self, n: int, edges: List[List[int]]) -> int:
        parents = [i for i in range(n)]
        rank  = [1] * n
        res = n

        def union(a, b):
            nonlocal res
            a_root = find(a)
            b_root = find(b)

            if a_root == b_root:
                return
            
            res -= 1

            if rank[a_root] == rank[b_root]:
                parents[b_root] = a_root
                rank[a_root] += 1
            elif rank[a_root] < rank[b_root]:
                # a root is the loser
                parents[a_root] = b_root
            else:
                parents[b_root] = a_root

        def find(a):
            if a == parents[a]:
                return a

            parent = parents[a]
            root = find(parent)

            parents[a] = root

            return root

        for a, b in edges:
            union(a, b)
        
        return res