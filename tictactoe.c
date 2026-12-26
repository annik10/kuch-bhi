#include <stdio.h>
char check(char arr[9]);
void show(char arr[9]);
int main()
{
    const int NAME_MAX = 100;
    char display_board[] = {'_', '_', '_', '_', '_', '_','_', '_', '_'};
    char name1[NAME_MAX], name2[NAME_MAX];
    printf("\n------Welcome to the game of Tic-Tac-Toe------\n");
    printf("To play your turn, enter the row number and the column number SEPERATED BY SPACE where you want to place your marker.\n");
    printf("For Example, if you want to place your marker on the first column of the second row, type ""2 1""\n");
    printf("Player 1 name: ");
    if (fgets(name1, sizeof(name1), stdin) == NULL)
        return 1;
    for (int i = 0; name1[i] != '\0'; i++)
    {
        if (name1[i] == '\n')
        {
            name1[i] = '\0';
            break;
        }
    }
    printf("Player 2 name: ");
    if (fgets(name2, sizeof(name2), stdin) == NULL)
        return 1;
    for (int i = 0; name2[i] != '\0'; i++)
    {
        if (name2[i] == '\n')
        {
            name2[i] = '\0';
            break;
        }
    }
    
    //Game Begins
    show(display_board);
    int turn = 1;
    while(turn < 10)
    {
        int row, col, indx;

        //Player 1's Turn
        while(true)
        {
            printf("%s's Turn: ", name1);
            if(scanf("%d %d", &row, &col) != 2)
            {   
                printf("Illegal Move, Please Try Again!\n");
                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF);
                continue;
            }
            row-=1;
            col-=1;
            indx = 3*row + col;
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            if ((row < 0 || row > 2) || (col < 0 || col > 2) || (display_board[indx] != '_') )
            {
                printf("Illegal Move, Please Try Again!\n");
            }
            else
                break;
        }
        display_board[indx] = 'X';
        show(display_board);
        //Player 1 can only win after 4 turns
        if (turn > 4)
        {
            if (check(display_board) == 'X')
            {
                printf("%s WON!\n", name1);
                return 0;
            }
        }
        turn++;

        //Draw after Move 9
        if (turn == 10)
        {
            printf("Draw!\n");
            return 0;
        }

        //PLayer 2's Turn
        while(true)
        {
            printf("%s's Turn: ", name2);
            if(scanf("%d %d", &row, &col) != 2)
            {   
                printf("Illegal Move, Please Try Again!\n");
                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF);
                continue;
            }
            row-=1;
            col-=1;
            indx = 3*row + col;
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            if ((row < 0 || row > 2) || (col < 0 || col > 2) || (display_board[indx] != '_') )
            {
                printf("Illegal Move, Please Try Again!\n");
            }
            else
                break;
        }

        display_board[indx] = 'O';   
        show(display_board);
        //Player 2 can only win after 5 turns
        if (turn > 5)
        {
            if (check(display_board) == 'O')
            {
                printf("%s WON!\n", name2);
                return 0;
            }
        }
        turn++;
    }
}

char check(char arr[9])
{
    //principal diagonal check
    if (arr[0] == arr[4] && arr[4] == arr[8] && arr[0] != '_')
        return arr[0];
    //secondary diagonal check
    if (arr[2] == arr[4] && arr[4] == arr[6] && arr[2] != '_')
        return arr[2];

    //row check
    for (int i=0; i<7; i+=3)
    {
        if (arr[i] == arr[i+1] && arr[i+1] == arr[i+2] && arr[i] != '_')
            return arr[i];
    }
    //column check
    for (int i=0; i<3; i++)
    {
        if (arr[i] == arr[i+3] && arr[i+3] == arr[i+6] && arr[i] != '_')
            return arr[i];
    }
    return 'a';
}

void show(char arr[9])
{
    for (int i = 0; i < 9; i++)
    {
        printf("%c\t", arr[i]);
        if (i == 2 || i == 5 || i == 8)
            printf("\n");
    }
    printf("\n");
}
