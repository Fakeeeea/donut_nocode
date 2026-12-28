/*
 * Based on donut.c by Andy Sloane:
 * https://www.a1k0n.net/2006/09/15/obfuscated-c-donut.html
 */

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#define H (cosf(j) + 2)
#define T (sinf(i) * H * cosf(A) - sinf(j) * sinf(A))
#define D (1 / (sinf(i) * H * sinf(A) + sinf(j) * cosf(A) + 5))
#define X (int)(40 + 30 * D * (cosf(i) * H * cosf(B) - T * sinf(B)))
#define Y (int)(12 + 15 * D * (cosf(i) * H * sinf(B) + T * cosf(B)))
#define O (X + 80*Y)
#define N (int)(8 * ((sinf(j) * sinf(A) - sinf(i) * cosf(j) * cosf(A)) * cosf(B) - sinf(i) * cosf(j) * sinf(A) - sinf(j) * cosf(A) - cosf(i) * cosf(j) * sinf(B)))

void p(char *b, int k, char*);
void bl(float *z, char *b, float j, float i, float A, float B, char*);
void tl(float *z, char *b, float j, float i, float A, float B, char*);
void dl(float *z, char *b, float j, float i, float A, float B, char*);

void p(char *b, int k,
    char x[(putchar(k % 80 ? b[k] : 10),
           (k < 1760 ? p(b, k+1, 0) : 0),
           1)]) {
}

void bl(float *z, char *b, float j, float i, float A, float B,
    char x[((Y-1u<21&&X-1u<79&&D>z[O] ? (z[O]=D, b[O] = ".,-~:;=!*#$@"[(N > 0 ? N : 0)]) : 0),
    i += 0.02f,
    (i < 6.28f ? bl(z,b,j,i, A, B, 0) : 0,
    1))]) {
}

void tl(float *z, char *b, float j, float i, float A, float B,
    char x[(bl(z,b,j,i,A,B,0),
        j+= 0.07f,
        (j < 6.28f ? tl(z,b,j,i,A,B,0) : 0,
        1))]) {
}

void dl(float *z, char *b, float j, float i, float A, float B,
    char x[(printf("\x1b[H"),
        memset(b, 32, 1760),
        memset(z, 0, 1760 * sizeof(float)),
        tl(z,b,j,i,A,B,0),
        p(b, 0, 0),
        A += 0.04f,
        B += 0.02f,
        usleep(33333),
        dl(z, b, j, i, A, B, 0),
        1)]) {
}

int main(int argc, char* argv[(dl(malloc(sizeof(float) * 1760),
    malloc(sizeof(float) * 1760),
    0,0,0,0,0), 1)]) {
}