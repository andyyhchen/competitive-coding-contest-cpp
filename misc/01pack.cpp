#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAXSIZE 1000
#define MAX(a , b) ((a) > (b)) ? a : b
int W[MAXSIZE], V[MAXSIZE], DP[MAXSIZE][MAXSIZE], N;
int F(int i, int c)
{
	if(i >= N) return 0;
	if(DP[i][c] != -1) return DP[i][c];
	if(W[i] <= c)
		DP[i][c] = MAX(F(i + 1, c - W[i]) + V[i], F(i + 1, c));
	else
		DP[i][c] = F(i + 1, c);
	return DP[i][c];
}
int main()
{
	memset(DP, -1, sizeof(DP));
	int i = 0; N = 3;
	for(i = 0; i < N; i++) scanf(" %d %d", &W[i], &V[i]);
	printf("%d\n", F(0, 6));
	system("pause");
	return 0;
}
