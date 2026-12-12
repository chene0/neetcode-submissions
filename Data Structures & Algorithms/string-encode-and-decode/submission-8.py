class Solution:
    def encode(self, strs: List[str]) -> str:
        encoded = ""
        for s in strs:
            encoded += "{length}#{s}".format(length = len(s), s = s)
        return encoded

    def decode(self, s: str) -> List[str]:
        idx = 0
        res = []
        while idx < len(s):
            s_length = ""
            while s[idx] != "#":
                s_length += s[idx]
                idx += 1
            idx += 1
            length = int(s_length)

            curr = ""
            for j in range(length):
                curr += s[idx]
                idx += 1
            res.append(curr)
        
        return res