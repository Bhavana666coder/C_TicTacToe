#include <stdio.h>

char board[3][3];

// Initialize the board with spaces
void init_board() {
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++) 
            board[i][j] = ' ';
}

// Print the board with row/column numbers
void print_board() {
    printf("\n    1   2   3\n");
    for(int i=0;i<3;i++){
        printf(" %d ", i+1);
        for(int j=0;j<3;j++){
            printf(" %c ", board[i][j]);
            if(j<2) printf("|");
        }
        printf("\n");
        if(i<2) printf("   ---|---|---\n");
    }
}

// Check if any player has won
int check_win(){
    // Check rows and columns
    for(int i=0;i<3;i++){
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2] && board[i][0]!=' ') return 1;
        if(board[0][i]==board[1][i] && board[1][i]==board[2][i] && board[0][i]!=' ') return 1;
    }
    // Check diagonals
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2] && board[0][0]!=' ') return 1;
    if(board[0][2]==board[1][1] && board[1][1]==board[2][0] && board[0][2]!=' ') return 1;
    
    return 0;
}

int main() {
    int player = 1, moves = 0;
    int row, col;

    printf("===== Welcome to Tic-Tac-Toe =====\n");
    printf("Player 1 = X, Player 2 = O\n");

    init_board();

    while(1){
        print_board();
        printf("Player %d, enter row and column (1-3): ", player);
        scanf("%d %d",&row,&col);

        // Convert to 0-based index
        row--; col--;

        // Validate input
        if(row>=0 && row<3 && col>=0 && col<3 && board[row][col]==' '){
            board[row][col] = (player==1)?'X':'O';
            moves++;
        } else {
            printf("Invalid move! Try again.\n");
            continue;
        }

        // Check for win
        if(check_win()){
            print_board();
            printf("Player %d wins! 🎉\n", player);
            break;
        }

        // Check for draw
        if(moves==9){
            print_board();
            printf("It's a draw! 🤝\n");
            break;
        }

        // Switch player
        player = 3 - player;
    }

    return 0;
}

