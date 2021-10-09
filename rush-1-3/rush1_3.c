/*
** EPITECH PROJECT, 2021
** Rush 1 Exo 3
** File description:
** C program
*/
void rush(int x, int y)
{
    int i;
    int j;
    char print;

    print = ("%c", 10);
    my_putchar(print);
    if (x > 1 && y > 1) {
        for (j = 0; j < y; j++) {
            for (i = 0; i < x; i++) {
                if (j == 0) {
                    if (i == 0 || i == x - 1) {
                        print = ("%c", 65);
                        my_putchar(print);
                    }
                    else {
                        print = ("%c", 66);
                        my_putchar(print);
                    }
                }
                if (j == y - 1) {
                    if (i == 0 || i == x - 1) {
                        print = ("%c", 67);
                        my_putchar(print);
                    }
                    else {
                        print = ("%c", 66);
                        my_putchar(print);
                    }
                }
                if (j != 0 && j < y - 1) {
		    if (i == 0 || i == x - 1) {
                        print = ("%c", 66);
                        my_putchar(print);
		    }
                    else {
                        print = ("%c", 32);
                        my_putchar(print);
		    }
                }
                if (i == x - 1) {
      	      	    print = ("%c", 10);
                    my_putchar(print);
                }
            }
        }
    }
    if (y == 1 && x != 1) {
        for (i == 0; i < x; i++) {
            print = ("%c", 66);
            my_putchar(print);
        }
    }
    if (x == 1 && y != 1) {
        for (i == 0; i < y; i++) {
      	    print = ("%c", 66);
            my_putchar(print);
            print = ("%c", 10);
	    my_putchar(print);
        }
    }
    if (x == 1 && y == 1) {
        print = ("%c", 66);
        my_putchar(print);
    }
}
