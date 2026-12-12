class Solution:
    def foreignDictionary(self, words: List[str]) -> str:
        adj = {c: set() for w in words for c in w}

        for i in range(len(words)-1):
            a = words[i]
            b = words[i+1]
            minLen = min(len(a), len(b))

            if a[:minLen] == b[:minLen] and len(a) > len(b):
                return ''

            for j in range(minLen):
                if a[j] != b[j]:
                    adj[a[j]].add(b[j])
                    break
        
        visited = {c: 0 for w in words for c in w} # 0: not visited, 1: visiting, 2: visited
        res = []

        def dfs(c):
            if visited[c] == 2:
                return True
            
            if visited[c] == 1:
                return False
            
            visited[c] = 1

            for b in adj[c]:
                if not dfs(b):
                    return False
            
            visited[c] = 2
            res.append(c)

            return True
        
        for c in adj:
            if not dfs(c):
                return '' 
        
        return ''.join(res[::-1])