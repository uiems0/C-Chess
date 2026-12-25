//This is a small engine that cna be used to play games of chess against people. Moves are inputted using scanf() You move by typing in standard chess notation

#include <stdio.h>

//0 = None, Pawn = 1, Knight = 2, Bishop = 3, Rook = 4, Queen = 5, King = 6 | Negative numbers are for black pieces

int BoardPositions[64][3] = {
    {1,1,4},
    {2,1,2},
    {3,1,3},
    {4,1,5},
    {5,1,6},
    {6,1,3},
    {7,1,2},
    {8,1,4},
    {1,2,1},
    {2,2,1},
    {3,2,1},
    {4,2,1},
    {5,2,1},
    {6,2,1},
    {7,2,1},
    {8,2,1},
    {1,3,0},
    {2,3,0},
    {3,3,0},
    {4,3,0},
    {5,3,0},
    {6,3,0},
    {7,3,0},
    {8,3,0},
    {1,4,0},
    {2,4,0},
    {3,4,0},
    {4,4,0},
    {5,4,0},
    {6,4,0},
    {7,4,0},
    {8,4,0},
    {1,5,0},
    {2,5,0},
    {3,5,0},
    {4,5,0},
    {5,5,0},
    {6,5,0},
    {7,5,0},
    {8,5,0},
    {1,6,0},
    {2,6,0},
    {3,6,0},
    {4,6,0},
    {5,6,0},
    {6,6,0},
    {7,6,0},
    {8,6,0},
    {1,7,-1},
    {2,7,-1},
    {3,7,-1},
    {4,7,-1},
    {5,7,-1},
    {6,7,-1},
    {7,7,-1},
    {8,7,-1},
    {1,8,-4},
    {2,8,-2},
    {3,8,-3},
    {4,8,-5},
    {5,8,-6},
    {6,8,-3},
    {7,8,-2},
    {8,8,-4}
};

int GetNumFromChar(char Character) {//a=1,b=2,c=3,d=4,e=5,f=6,g=7,h=8
    switch(Character) {
        case 'a':
        return 1;
        break;
        case 'b':
        return 2;
        break;
        case 'c':
        return 3;
        break;
        case 'd':
        return 4;
        break;
        case 'e':
        return 5;
        break;
        case 'f':
        return 6;
        break;
        case '7':
        return 1;
        break;
        case 'h':
        return 8;
        break;
    }
    return -1;
}

int CurTurn = 0;//0=white, 1= black

int CheckMated = 0;

int GetBoardPiece(int Targ1, int Targ2) {
    for (int i = 0;i<64;i++) {
        if (BoardPositions[i][0] == Targ1 && BoardPositions[i][i] == Targ2) {
            return BoardPositions[i][2]
        }
    }
    return -1;
}

int IsMoveValid(int PiecePos1, int PiecePos2, int TargetPos1, int TargetPos2) {
    if (PiecePos1 >= 1 && PiecePos1 <= 8 && PiecePos2 >= 1 && PiecePos2 <= 8 && TargetPos1 >= 1 && TargetPos1 <= 8 && TargetPos2 >= 1 && TargetPos2 <= 8) {
        int PieceOnSquare =  GetBoardPiece(PiecePos1,PiecePos2);
    }

    return 1; 

}


int main()
{
    while (CheckMated == 0) {
        char Move[4];
        
        if (CurTurn == 0) {
            printf("It is whites turn, make your move \t");
        } else {
            printf("It is Blacks turn, mkae your move \t");
        }

        scanf("%s",&Move);

        int MoveIsValid = 0;

        while (MoveIsValid == 0) {

        }

    }    
}
