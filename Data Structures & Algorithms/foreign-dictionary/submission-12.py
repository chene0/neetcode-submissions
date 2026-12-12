class Solution:
    def foreignDictionary(self, words: List[str]) -> str:
        adj = {c : set() for w in words for c in w}

        for i in range(len(words)-1):
            word1 = words[i]
            word2 = words[i+1]
            minLen = min(len(word1), len(word2))

            if word1[:minLen] == word2[:minLen] and len(word1) > len(word2):
                return ""
            
            for j in range(minLen):
                if word1[j] == word2[j]:
                    continue
                adj[word1[j]].add(word2[j])
                break

        visited = [0] * 26 # 0: not visited, 1: visiting, 2: visited
        res = []

        def dfs(n):
            idx = ord(n) - ord('a')
            if visited[idx] == 2:
                return True
            if visited[idx] == 1:
                return False
            
            visited[idx] = 1

            for b in adj[n]:
                if not dfs(b):
                    return False 
            
            visited[idx] = 2
            res.append(n)
            return True
        
        chars = list(adj)
        for n in chars:
            if not dfs(n):
                return ""
        
        return ''.join(res[::-1])