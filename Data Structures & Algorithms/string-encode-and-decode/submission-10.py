class Solution:
    def encode(self, strs: List[str]) -> str:
        res = ""
        for s in strs:
            res += str(len(s)) + '.' + s
        return res

    def decode(self, s: str) -> List[str]:
        print(s)
        i = 0
        res = []
        while i < len(s):
            curr_len_s = ""
            while s[i] != '.':
                curr_len_s += s[i]
                i += 1
            curr_len = int(curr_len_s)

            curr_s = ""
            i += 1
            for j in range(curr_len):
                curr_s += s[i]
                i += 1
            res.append(curr_s)
        return res
