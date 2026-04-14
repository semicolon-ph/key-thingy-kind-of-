#include <stdio.h>
#include <conio.h>

int main()
{
    int ax;

    char text[100];

    for(;;)
    {
        if (_kbhit())
        {
            char key = _getch();

            ax = _getch();

            if (key == 'a' || key == 'A')
            {
                printf("A");
            }

            if (key == 'b' || key == 'B')
            {
                printf("B");
            }

            if (key == 'c' || key == 'C')
            {
                printf("C");
            }

            if (key == 'd' || key == 'D')
            {
                printf("D");
            }

            if (key == 'e' || key == 'E')
            {
                printf("E");
            }

            if (key == 'f' || key == 'F')
            {
                printf("F");
            }

            if (key == 'g' || key == 'G')
            {
                printf("G");
            }

            if (key == 'h' || key == 'H')
            {
                printf("H");
            }

            if (key == 'i' || key == 'I')
            {
                printf("I");
            }

            if (key == 'j' || key == 'J')
            {
                printf("J");
            }

            if (key == 'k' || key == 'K')
            {
                printf("K");
            }

            if (key == 'l' || key == 'L')
            {
                printf("L");
            }

            if (key == 'm' || key == 'M')
            {
                printf("M");
            }

            if (key == 'n' || key == 'N')
            {
                printf("N");
            }

            if (key == 'o' || key == 'O')
            {
                printf("O");
            }

            if (key == 'p' || key == 'P')
            {
                printf("P");
            }

            if (key == 'q' || key == 'Q')
            {
                printf("Q");
            }

            if (key == 'r' || key == 'R')
            {
                printf("R");
            }

            if (key == 's' || key == 'S')
            {
                printf("S");
            }

            if (key == 't' || key == 'T')
            {
                printf("T");
            }

            if (key == 'u' || key == 'U')
            {
                printf("U");
            }

            if (key == 'v' || key == 'V')
            {
                printf("V");
            }

            if (key == 'w' || key == 'W')
            {
                printf("W");
            }

            if (key == 'x' || key == 'X')
            {
                printf("X");
            }

            if (key == 'y' || key == 'Y')
            {
                printf("Y");
            }

            if (key == 'z' || key == 'Z')
            {
                printf("Z");
            }

            if (key == ' ')
            {
                printf(" ");
            }
        }
    }
}