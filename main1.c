#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(void)
{
	srand(time(NULL));
	int x = 1 + rand() % 6;
	int y = 1 + rand() % 6;
	if(x + y == 12)
		printf("Dau cu zaru 6 6\nCa mine nu se mai naste!");
	else if(x + y == 11)
		printf("Dau cu zaru 6 5\nN-am nevoie de servici");
	else
		printf("Dau cu zaru %d %d", x, y);
	return 0;
}
