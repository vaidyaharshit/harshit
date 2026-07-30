
#include <stdio.h>

int main(void) {
	const char *msg = "20-line C program";
	int i;
	printf("%s\n", msg);
	for (i = 1; i <= 10; ++i) {
		if (i % 2 == 0) {
			printf("Even: %d\n", i);
		} else {
			printf("Odd: %d\n", i);
		}
	}
	/* simple computation */
	int sum = 0;
	for (i = 1; i <= 10; ++i) sum += i;
	printf("Sum 1..10 = %d\n", sum);
	return 0;
}
