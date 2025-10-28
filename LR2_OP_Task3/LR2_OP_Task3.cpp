#include <math.h>
#include <windows.h>
#include <stdio.h>
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int A, B, C, D;
	printf("¬вед≥ть ј = ");
	scanf_s("%d", &A);
	printf("¬вед≥ть B = ");
	scanf_s("%d", &B);
	printf("¬вед≥ть C = ");
	scanf_s("%d", &C);
	printf("¬вед≥ть D = ");
	scanf_s("%d", &D);
	A = A + D;
	D = A - D;
	A = A - D;
	printf("\n\n«м≥нено м≥сц€ми зм≥ст зм≥них A i D");
	printf("\nA = %d", A);
	printf("\nD = %d\n", D);
	C = B + C;
	B = C - B;
	C = C - B;
	printf("\n«м≥нено м≥сц€ми зм≥ст зм≥них C i B");
	printf("\nC = %d", C);
	printf("\nB = %d\n", B);
	D = C + D;
	C = D - C;
	D = D - C;
	printf("\n«м≥нено м≥сц€ми зм≥ст зм≥них D i C");
	printf("\nD = %d", D);
	printf("\nC = %d", C);
	return 0;
}