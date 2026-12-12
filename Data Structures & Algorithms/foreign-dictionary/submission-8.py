class Solution:
    def foreignDictionary(self, words: List[str]) -> str:
        adj = { c : set() for w in words for c in w }

        for i in range(len(words)-1):
            w1 = words[i]
            w2 = words[i+1]
            minLen = min(len(w1), len(w2))

            if w1[:minLen] == w2[:minLen] and len(w1) > len(w2):
                return ""
            
            for j in range(minLen):
                if w1[j] == w2[j]:
                    continue
                adj[w1[j]].add(w2[j])
                break
        
        
        visited = {}
        # null : not visited
        # false : visited, not on path
        # true: visited, on path
        res = []

        def dfs(c):
            if c in visited:
                return visited[c]
            
            visited[c] = True
            for nc in adj[c]:
                if dfs(nc):
                    return True
            
            visited[c] = False
            res.append(c)
            return False
        
        for c in adj:
            if dfs(c):
                return ""
        
        return "".join(res[::-1])