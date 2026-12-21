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

void bfsMaTran(int batDau)
{
    int daTham[N] = {0};
    int hangDoi[N];
    int dau = 0, cuoi = 0;
    int u, v;
    hangDoi[cuoi] = batDau;
    cuoi++;
    daTham[batDau] = 1;
    while (dau < cuoi) {
        u = hangDoi[dau];
        dau++;
        printf("%s\n", ten[u]);
        for (v = 0; v < N; v++) {
            if (maTran[u][v] == 1 && daTham[v] == 0) {
                daTham[v] = 1; 
                hangDoi[cuoi] = v;
                cuoi++;
            }
        }
    }
}

void bfsDanhSach(int batDau)
{
    int daTham[N] = {0};
    int hangDoi[N];
    int dau = 0, cuoi = 0;
    int u, v, i;
    hangDoi[cuoi] = batDau;
    cuoi++;
    daTham[batDau] = 1;
    while (dau < cuoi) {
        u = hangDoi[dau];
        dau++;
        printf("%s\n", ten[u]);
        for (i = 0; i < soDinhKe[u]; i++) {
            v = danhSach[u][i];
            if (daTham[v] == 0) {
                daTham[v] = 1;
                hangDoi[cuoi] = v;
                cuoi++;
            }
        }
    }
}

int main(void)
{
    int i, u, v;

    for (i = 0; i < M; i++) {
        u = canh[i][0];
        v = canh[i][1];
        maTran[u][v] = 1;
        maTran[v][u] = 1;

        danhSach[u][soDinhKe[u]] = v;
        soDinhKe[u]++;
        danhSach[v][soDinhKe[v]] = u;
        soDinhKe[v]++;
    }
    printf("BFS bang ma tran ke:\n");
    bfsMaTran(0);
    printf("\nBFS bang danh sach ke:\n");
    bfsDanhSach(0);
    return 0;
}