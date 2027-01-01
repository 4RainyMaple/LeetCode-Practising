class Solution:
    def updateMatrix(self, mat: list[list[int]]) -> list[list[int]]:
        m, n = len(mat), len(mat[0])
        q = deque()
        vis = [[False] * n for _ in range(m)]
        for i in range(m):
            for j in range(n):
                if mat[i][j] == 0:
                    q.append((i, j))
                    vis[i][j] = True

        step = 0
        while q:
            step += 1
            for _ in range(len(q)):
                r, c = q.popleft()
                
                for dr, dc in ((0, 1), (0, -1), (1, 0), (-1, 0)):
                    nr, nc = r + dr, c + dc
                    if 0 <= nr < m and 0 <= nc < n and not vis[nr][nc]:
                        vis[nr][nc] = True
                        mat[nr][nc] = step
                        q.append((nr, nc))

        return mat
