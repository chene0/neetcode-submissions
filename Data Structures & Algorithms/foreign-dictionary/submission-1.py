class Solution:
    def foreignDictionary(self, words: List[str]) -> str:
        adj = {c : set() for w in words for c in w}
        for i in range(len(words) - 1):
            w1 = words[i]
            w2 = words[i+1]
            minLen = min(len(w1), len(w2))
            if(len(w1) > len(w2) and w1[:minLen] == w2[:minLen]):
                return ""
            for j in range(minLen):
                if(w1[j] != w2[j]):
                    adj[w1[j]].add(w2[j])
                    break;
        
        visit = {} # char : bool (null = not visited, false = visited, true = path)
        res = []

        def dfs(char):
            if(char in visit):
                return visit[char]

            visit[char] = True
            
            for nei in adj[char]:
                if(dfs(nei)):
                    return True
            
            visit[char] = False
            res.append(char)
        
        for c in adj:
            if dfs(c):
                return ""

        return "".join(res)[::-1]
