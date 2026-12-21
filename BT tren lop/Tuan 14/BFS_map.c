#include <stdio.h>

const int N = 11;
const int M = 13;

char ten[N][20] = {
    "Hà Nội", "Hải Dương", "Phủ Lý", "Hòa Bình", "Sơn Tây",
    "Thái Nguyên", "Bắc Ninh", "Hưng Yên", "Hải Phòng",
    "Bắc Giang", "Uông Bí"
};

int canh[M][2] = {
    {0, 1},   /* D1  */
    {1, 7},   /* D2  */
    {7, 2},   /* D3  */
    {2, 0},   /* D4  */
    {0, 3},   /* D5  */
    {0, 4},   /* D6  */
    {0, 5},   /* D7  */
    {0, 6},   /* D8  */
    {6, 9},   /* D9  */
    {9, 10},  /* D10 */
    {6, 10},  /* D11 */
    {10, 8},  /* D12 */
    {1, 8}    /* D13 */
};

int maTran[N][N] = {0};
int danhSach[N][N] = {0};
int soDinhKe[N] = {0};

