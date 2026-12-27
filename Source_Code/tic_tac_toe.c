
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int matrix[3][3];
    int place, positioncomp;
    int n1, n2;
    int count = 0;
    int win = 0;

    srand(time(0));

    printf("\n================================\n");
    printf("       TIC TAC TOE GAME\n");
    printf("================================\n");
    printf("       Human vs Computer\n\n");

    // Initialize board
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            matrix[i][j] = 0;
        }
    }

    while(count < 9 && win == 0)
    {
        // Display board
        printf("\n");
        for(int i = 0; i < 3; i++)
        {
            for(int j = 0; j < 3; j++)
            {
                if(matrix[i][j] == 0)
                    printf("  -  ");
                else
                    printf("  %c  ", matrix[i][j]);
            }
            printf("\n");
        }

        // Player turn
        printf("\nEnter position (1-9): ");
        scanf("%d", &place);

        if(place < 1 || place > 9)
        {
            printf("Invalid position!\n");
            continue;
        }

        n1 = (place - 1) / 3;
        n2 = (place - 1) % 3;

        if(matrix[n1][n2] != 0)
        {
            printf("Position already occupied!\n");
            continue;
        }

        matrix[n1][n2] = 'X';
        count++;

        // Check player win
        for(int i = 0; i < 3; i++)
        {
            if(matrix[i][0] == 'X' &&
               matrix[i][1] == 'X' &&
               matrix[i][2] == 'X')
                win = 1;

            if(matrix[0][i] == 'X' &&
               matrix[1][i] == 'X' &&
               matrix[2][i] == 'X')
                win = 1;
        }

        if(matrix[0][0] == 'X' &&
           matrix[1][1] == 'X' &&
           matrix[2][2] == 'X')
            win = 1;

        if(matrix[0][2] == 'X' &&
           matrix[1][1] == 'X' &&
           matrix[2][0] == 'X')
            win = 1;

        if(win == 1)
        {
            printf("\nCongratulations! You Win!\n");
            break;
        }

        if(count == 9)
            break;

        // Computer turn
        do
        {
            positioncomp = rand() % 9 + 1;

            n1 = (positioncomp - 1) / 3;
            n2 = (positioncomp - 1) % 3;

        } while(matrix[n1][n2] != 0);

        matrix[n1][n2] = 'O';
        count++;

        printf("\nComputer selected position: %d\n", positioncomp);

        // Check computer win
        for(int i = 0; i < 3; i++)
        {
            if(matrix[i][0] == 'O' &&
               matrix[i][1] == 'O' &&
               matrix[i][2] == 'O')
                win = 2;

            if(matrix[0][i] == 'O' &&
               matrix[1][i] == 'O' &&
               matrix[2][i] == 'O')
                win = 2;
        }

        if(matrix[0][0] == 'O' &&
           matrix[1][1] == 'O' &&
           matrix[2][2] == 'O')
            win = 2;

        if(matrix[0][2] == 'O' &&
           matrix[1][1] == 'O' &&
           matrix[2][0] == 'O')
            win = 2;

        if(win == 2)
        {
            printf("\nComputer Wins! You Lose!\n");
            break;
        }
    }

    if(win == 0 && count == 9)
        printf("\nMatch Draw!\n");

    // Final board
    printf("\nFinal Board:\n");

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(matrix[i][j] == 0)
                printf("  -  ");
            else
                printf("  %c  ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
