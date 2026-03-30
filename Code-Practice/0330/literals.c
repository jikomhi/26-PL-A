#include <stdio.h>
#include <string.h>

#define A 100
#define PI 3.14
#define C 'K'
#define STR "HANSUNG"

int main(){
	int i;
	double d;
	char c;
	char str[32];

	i = A;
	d = PI;
	c = C;
	strcpy(str, STR);

	printf("i = %d\n", i);
	printf("d = %d\n", d);
	printf("c = %c\n", c);
	printf("str = %s\n", str);
}

