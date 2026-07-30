
#include <stdio.h>

/* Simple program: print first 10 Fibonacci numbers */

int main(void) {
	int n = 10;
	long a = 0, b = 1;
	printf("First %d Fibonacci numbers:\n", n);
	for (int i = 0; i < n; ++i) {
		printf("%d: %ld\n", i+1, a);
		long next = a + b;
		a = b;
		b = next;
	}

	/* compute sum and average */
	long sum = 0;
	a = 0; b = 1;
	for (int i = 0; i < n; ++i) {
		sum += a;
		long next = a + b;
		a = b;
		b = next;
	}
	printf("Sum = %ld, Average = %.2f\n", sum, (double)sum / n);

	return 0;
}
