#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */


int main()
{
    int a = 3, b = 5, c, m;

    m = (a += b, c = ++a + b++, b *= c);
	
	// a = 3 + 5 = 8
	// c = 9 + 5 = 14
	// a = 9
	// b = 6
	// b = 6 x 14 = 84
	// m = 84
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
    printf("m = %d\n", m);

    return 0;
}
