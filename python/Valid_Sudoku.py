class Solution:
    def isValidSudoku(self, board: list[list[str]]) -> bool:
        row=[set() for _ in range(9)]
        col=[set() for _ in range(9)]
        box=[set() for _ in range(9)]
        for i in range(0,len(board),1):
            for j in range(0,len(board[i]),1):
                ch=board[i][j]
                b=(i//3)*3+(j//3)
                if ch != '.':
                    if ch in box[b] or ch in row[i] or ch in col[j]:
                        return False
                        break
                    else:
                        box[b].add(ch)
                        row[i].add(ch)
                        col[j].add(ch)
        return True
