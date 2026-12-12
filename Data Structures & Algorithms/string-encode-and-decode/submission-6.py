class Solution:
    encoded = ""
    def encode(self, strs: List[str]) -> str:
        for s in strs:
            self.encoded = self.encoded + "{length}#{st}".format(length=len(s), st=s)
        return self.encoded

    def decode(self, s: str) -> List[str]:
        l = 0
        res = []
        while(l < len(s)):
            r = l
            sCharCount = ""
            while(s[r] != "#"):
                sCharCount = sCharCount + s[r]
                r = r + 1
            l = r+1 # after hashtag
            r = l
            length = int(sCharCount)
            curr = ""
            while r < l + length:
                curr = curr + s[r]
                r = r + 1
            # r should start at the next number
            l = r
            res.append(curr)
        return res
