class Solution:
    def islandsAndTreasure(self, grid: List[List[int]]) -> None:
        INF = 2147483647
        M = len(grid)
        N = len(grid[0])
        direct = [(1, 0), (-1, 0), (0, 1), (0, -1)]

        treasure = collections.deque() # [(r, c)]

        for r in range(M):
            for c in range(N):
                if grid[r][c] == 0:
                    treasure.append((r, c))
        

        dist = 1
        while treasure:
            n = len(treasure)
            for k in range(n):
                r, c = treasure.popleft()
                for dr, dc in direct:
                    i = r + dr
                    j = c + dc
                    if (
                        i < 0 or i >= M or
                        j < 0 or j >= N or
                        grid[i][j] != INF
                    ):
                        continue
                    
                    grid[i][j] = dist
                    treasure.append((i, j))
            dist += 1
