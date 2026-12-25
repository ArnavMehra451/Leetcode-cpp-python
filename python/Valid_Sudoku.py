class Solution:
    def isValidSudoku(self, board: list[list[str]]) -> bool:
        t=True
        for i in range(0,len(board),1):
            row=[]
            col=[]
            for j in range(0,len(board[i]),1):
                if board[i][j]!='.':
                    if board[i][j] in row:
                        t=False
                        break
                    else:
                        row.append(board[i][j])
                if board[j][i]!='.':
                    if board[j][i] in col:
                        t=False
                        break
                    else:
                        col.append(board[j][i])
        if t:
            box=[set() for _ in range(9)]
            for i in range(0,len(board),1):
                for j in range(0,len(board[i]),1):
                    b=(i//3)*3+(j//3)
                    ch=board[i][j]
                    if ch !='.':
                        if ch in box[b]:
                            t=False
                            break
                        else:
                            box[b].add(ch)
        return t   

        
