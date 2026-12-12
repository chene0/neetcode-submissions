class Solution:
    def validTree(self, n: int, edges: List[List[int]]) -> bool:
        parent = [i for i in range(n)]
        rank = [0] * n

        def find(a):
            if a == parent[a]:
                return a
            
            p = parent[a]
            root = find(p)
            parent[a] = root

            return root
        
        def union(a,b):
            a_root = find(a)
            b_root = find(b)

            if a_root == b_root:
                return False
            
            if rank[a_root] == rank[b_root]:
                rank[a_root] += 1
                parent[b_root] = a_root
            elif rank[a_root] < rank[b_root]:
                # b_root dominates
                parent[a_root] = b_root
            else:
                parent[b_root] = a_root

            return True

        for a,b in edges:
            if not union(a,b):
                return False

        root = find(0)
        for i in range(1, n):
            if find(i) != root:
                return False
        
        return True