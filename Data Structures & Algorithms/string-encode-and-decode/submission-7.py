class Solution:
    encoded = ""

    def encode(self, strs: List[str]) -> str:
        for s in strs:
            self.encoded = self.encoded + "{length}#{word}".format(length=len(s), word=s)
        return self.encoded

    def decode(self, s: str) -> List[str]:
        res = []
        r = 0
        while r < len(s):
            # r is currently at the left idx of the str length
            l = r
            while s[r] != "#":
                r = r + 1
            # l (inclusive) to r (exclusive) now contains the length string
            length = (int)(s[l:r])
            # r is at the hashtag right now
            r = r + 1
            curr = ""
            for i in range(length):
                curr = curr + s[r]
                r = r + 1
            res.append(curr)
        return res