#include <stdio.h>
int check(int arr[3][3]);
void show(char arr[3][3]);
//void showi(int arr[3][3]);
int main()
{
    const int NAME_MAX=100;
    //0 signifies empty board
    int game_board[3][3]={{0, 0, 0}, {0, 0, 0}, {0, 0, 0}};
    char display_board[3][3]={{'_', '_', '_'}, {'_', '_', '_'},{'_', '_', '_'}};
    char name1[NAME_MAX], name2[NAME_MAX];
    printf("\n------Welcome to the game of Tic-Tac-Toe------\n");
    printf("To play your turn, enter the row number and the column number SEPERATED BY SPACE where you want to place your marker.\n");
    printf("For Example, if you want to place your marker on the first column of the second row, type ""2 1""\n");
    printf("Player 1 name: ");
    if (fgets(name1, sizeof(name1), stdin)==NULL)
        return 1;
    for (int i=0; name1[i]!='\0'; i++)
    {
        if (name1[i]=='\n')
        {
            name1[i]='\0';
            break;
        }
    }
    printf("Player 2 name: ");
    if (fgets(name2, sizeof(name2), stdin)==NULL)
        return 1;
    for (int i=0; name2[i]!='\0'; i++)
    {
        if (name2[i]=='\n')
        {
            name2[i]='\0';
            break;
        }
    }
    
    //Game Begins
    show(display_board);
    int turn=1;
    while(turn<10)
    {
        int a=0, b=0;
        //Player 1's Turn
        do
        {
            printf("%s's Turn: (Turn %d) ", name1, turn);
            scanf("%d %d", &a, &b);
            if ((a<1 || a>3) || (b<1 || b>3) || (game_board[a-1][b-1]!=0) )
            {
                printf("Illegal Move, Please Try Again!\n");
            }
        }
        while ((a<1 || a>3) || (b<1 || b>3) || (game_board[a-1][b-1]!=0) );
        display_board[a-1][b-1]='X';    
        game_board[a-1][b-1]=1;
        show(display_board);
        //showi(game_board);
        //Player 1 can only win after 4 turns
        if (turn>4)
        {
            if (check(game_board)==1)
            {
                printf("%s WON!\n", name1);
                return 0;
            }
        }
        turn++;

        //Draw after Move 9
        if (turn==10)
        {
            printf("Draw!\n");
            return 0;
        }

        //PLayer 2's Turn
        do
        {
            printf("%s's Turn: (Turn %d) ", name2, turn);
            scanf("%d %d", &a, &b);
           
            if ((a<1 || a>3) || (b<1 || b>3) || (game_board[a-1][b-1]!=0) )
            {
                printf("Illegal Move, Please Try Again!\n");
            }
        }
        while ((a<1 || a>3) || (b<1 || b>3) || (game_board[a-1][b-1]!=0) );
        display_board[a-1][b-1]='O';    
        game_board[a-1][b-1]=2;
        show(display_board);
        //showi(game_board);
        //Player 2 can only win after 5 turns
        if (turn>5)
        {
            if (check(game_board)==2)
            {
                printf("%s WON!\n", name2);
                return 0;
            }
        }
        turn++;
    }
}

int check(int arr[3][3])
{
    //diagonal check
    if (arr[0][0]==1 && arr[1][1]==1 && arr[2][2]==1)
        return 1;
    if (arr[0][2]==1 && arr[1][1]==1 && arr[2][0]==1)
        return 1;
    if (arr[0][0]==2 && arr[1][1]==2 && arr[2][2]==2)
        return 2;
    if (arr[0][2]==2 && arr[1][1]==2 && arr[2][0]==2)
        return 2;

    //column check
    for (int i=0; i<3; i++)
    {
        if (arr[0][i]==1 && arr[1][i]==1 && arr[2][i]==1)
            return 1;
        if (arr[0][i]==2 && arr[1][i]==2 && arr[2][i]==2)
            return 2;   
    }
    //row check
    for (int i=0; i<3; i++)
    {
        if (arr[i][0]==1 && arr[i][1]==1 && arr[i][2]==1)
            return 1;
        if (arr[i][0]==2 && arr[i][1]==2 && arr[i][2]==2)
            return 2;   
    }
    return 0;
}

void show(char arr[3][3])
{
    for (int i=0; i<3; i++)
    {
        for (int j=0; j<3; j++)
        {
            printf("%c\t", arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

/* void showi(int arr[3][3])
{
    for (int i=0; i<3; i++)
    {
        for (int j=0; j<3; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");
} */