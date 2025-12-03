#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));

    int x = 1;              // player position (0 to 2)
    int step = 0;           // obstacle vertical movement
    int obstaclePos = rand() % 3;   // 0,1,2 lane
    int score = 0;          // CHANGE 1: Added score counter
    int lives = 3;          // CHANGE 1: Added multiple lives

    printf("Welcome to Dodge Game!\n");
    printf("Use LEFT and RIGHT arrows to move.\n");
    printf("Avoid the obstacles (?). You have 3 lives.\n");
    printf("Press any key to start...");
    getch();

    while (1) {

        // ---- INPUT ----
        if (_kbhit()) {
            char ch = getch();

            if (ch == 75 && x > 0) {       // LEFT arrow
                x--;
                printf("\a");  // CHANGE 2: Added sound feedback
            }

            if (ch == 77 && x < 2) {       // RIGHT arrow
                x++;
                printf("\a");  // CHANGE 2: Added sound feedback
            }
            
            if (ch == 27) {                // CHANGE 3: Added ESC to quit
                system("cls");
                printf("\nThanks for playing!\n");
                printf("Final Score: %d\n", score);
                getch();
                return 0;
            }
        }

        // ---- DRAW ----
        system("cls");
        
        // CHANGE 1: Added score and lives display
        printf("Score: %d   Lives: ", score);
        for(int i = 0; i < lives; i++) {
            printf("? ");
        }
        printf("\n");
        printf("|--- --- ---|\n");

        for (int i = 0; i < 10; i++) {
            if (i == step) {

                if (obstaclePos == 0)
                    printf("| ?        |\n");  // Made obstacle clearer

                else if (obstaclePos == 1)
                    printf("|     ?    |\n");

                else if (obstaclePos == 2)
                    printf("|        ? |\n");

            } else {
                printf("|           |\n");
            }
        }

        // ---- PLAYER ----
        if (x == 0)
            printf("| ?        |\n");  // Made player clearer
        else if (x == 1)
            printf("|     ?    |\n");
        else if (x == 2)
            printf("|        ? |\n");
            
        printf("Controls: ? ? arrows | ESC to quit\n");

        // ---- COLLISION ----
        if (step == 10 && x == obstaclePos) {
            lives--;  // CHANGE 1: Lose a life instead of game over
            
            if (lives <= 0) {
                printf("\nGAME OVER!\n");
                printf("Final Score: %d\n", score);
                break;
            } else {
                printf("\nCrash! Lost a life. %d remaining.\n", lives);
                printf("Press any key to continue...");
                getch();
                step = 0;
                obstaclePos = rand() % 3;
                continue;  // Skip normal update after crash
            }
        }

        Sleep(120);

        // Move obstacle down
        step++;

        // Reset when reaches bottom
        if (step > 10) {
            step = 0;
            obstaclePos = rand() % 3; // new lane
            score += 10;  // CHANGE 1: Add points for dodging
            printf("\nGood dodge! +10 points\n");
        }
    }
    
    printf("\nThanks for playing! Press any key to exit...");
    getch();

    return 0;
}