class Solution:
    def islandsAndTreasure(self, grid: List[List[int]]) -> None:
        M = len(grid)
        N = len(grid[0])
        dir = [[1, 0], [-1, 0], [0, 1], [0, -1]]

        for r in range(M):
            for c in range(N):
                if grid[r][c] != 0:
                    continue

                q = collections.deque([(r, c)])
                while q:
                    i, j = q.pop()

                    for dr, dc in dir:
                        ni, nj = i + dr, j + dc
                        if (
                            ni < 0 or 
                            ni >= M or
                            nj < 0 or
                            nj >= N or
                            grid[ni][nj] <= 1 + grid[i][j]
                        ):
                            continue
                        
                        grid[ni][nj] = 1 + grid[i][j]
                        q.append((ni, nj))
        
        