class Solution:
    def foreignDictionary(self, words: List[str]) -> str:
        adj = { c : set() for w in words for c in w }

        for i in range(len(words)-1):
            word1 = words[i]
            word2 = words[i+1]
            smallerLen = min(len(word1), len(word2))

            if word1[:smallerLen] == word2[:smallerLen] and len(word1) > len(word2):
                return ""
            
            for j in range(smallerLen):
                if word1[j] == word2[j]:
                    continue
                adj[word1[j]].add(word2[j])
                break
        
        visited = {} # letter : path type
        # undefined : not visited
        # false : visited, not on path
        # true: visited, on path
        res = []

        def dfs(letter):
            if letter in visited:
                return visited[letter]
            
            visited[letter] = True
            for n_letter in adj[letter]:
                rec = dfs(n_letter)
                if rec:
                    return True
            
            visited[letter] = False
            res.append(letter)
            return False
        
        for letter in adj.keys():
            if dfs(letter):
                return ""
            
        return "".join(res[::-1])
