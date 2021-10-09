/*
** EPITECH PROJECT, 2021
** Rush 1a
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
    for (j = 0; j < y; j++) {
        for (i = 0; i < x; i++) {

            if (j == 0 || j == y - 1) {
                if (i == 0 || i == x - 1) {
                    print = ("%c", 111);
                    my_putchar(print);
                }
                else {
                    print = ("%c", 45);
                    my_putchar(print);
                }
            }
            if (j != 0 && j < y - 1) {
		if (i == 0 || i == x - 1) {
                    print = ("%c", 124);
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
