/* The Simultaneous Strike: Corrected Implementation of Simultaneous Attack Processing*/

#include <stdio.h>

void processGame(int events[][3], int n, int H)
{
    int hp1 = H;
    int hp2 = H;

    int i = 0;

    while(i < n)
    {
        int currentFrame = events[i][1];

        /* Process all events of same frame */
        while(i < n && events[i][1] == currentFrame)
        {
            int player = events[i][0];
            int damage = events[i][2];

            if(player == 1)
            {
                hp2 = hp2 - damage;
            }
            else if(player == 2)
            {
                hp1 = hp1 - damage;
            }

            i++;
        }

        /* Clamp HP to minimum 0 */
        if(hp1 < 0)
            hp1 = 0;

        if(hp2 < 0)
            hp2 = 0;

        /* Check KO after whole frame */
        if(hp1 == 0 || hp2 == 0)
        {
            break;
        }
    }

    printf("Player 1 HP = %d\n", hp1);
    printf("Player 2 HP = %d\n", hp2);
}

int main()
{
    int H = 15;

    /* {player, frame, damage} */
    int events[][3] = {
        {1, 512, 20},
        {2, 512, 20}
    };

    int n = 2;

    processGame(events, n, H);

    return 0;
}