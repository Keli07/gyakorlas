/*
 * 10. óra – Kötelező feladatok 5-6. és opcionális feladat 2.
 * Téma: vektorok és mátrixok kezelése tömbökkel: skaláris szorzat,
 *       mátrixszorzás, transzponálás.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 02_skalaris_es_matrixszorzat.c -o matrix
 */

#include <stdio.h>

/* Méretek szimbolikus konstansként */
#define N 3   /* A sorai */
#define M 2   /* A oszlopai = B sorai */
#define P 3   /* B oszlopai */

/* ---- Skaláris szorzat ----
 * a·b = a[0]*b[0] + a[1]*b[1] + ... */
double skalaris(const double a[], const double b[], int n)
{
    double s = 0.0;
    for (int i = 0; i < n; i++) {
        s += a[i] * b[i];
    }
    return s;
}

/* ---- Mátrixszorzás: C (NxP) = A (NxM) * B (MxP) ----
 * C[i][j] = A i. sorának és B j. oszlopának skaláris szorzata. */
void matrixszorzas(int A[N][M], int B[M][P], int C[N][P])
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < P; j++) {
            C[i][j] = 0;
            for (int k = 0; k < M; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

/* ---- Transzponálás: T[j][i] = A[i][j] (sorok és oszlopok cseréje) ---- */
void transzponal(int A[N][M], int T[M][N])
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            T[j][i] = A[i][j];
        }
    }
}

int main()
{
    double v1[] = {1, 2, 3};
    double v2[] = {4, 5, 6};
    printf("Skalaris szorzat: %.1f\n\n", skalaris(v1, v2, 3));   /* 32 */

    int A[N][M] = {{1, 2}, {3, 4}, {5, 6}};
    int B[M][P] = {{1, 0, 2}, {0, 1, 3}};
    int C[N][P];
    matrixszorzas(A, B, C);

    printf("A * B =\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < P; j++) {
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }

    int T[M][N];
    transzponal(A, T);
    printf("\nA transzponaltja =\n");
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d", T[i][j]);
        }
        printf("\n");
    }
    return 0;
}
