#include <stdio.h>
#include "grade.h"

static void print_array(const int a[], int n)
{
    int i;

    for (i = 0; i < n; i++) {
        printf("%s%d", i == 0 ? "" : " ", a[i]);
    }
    printf("\n");
}

int main(void)
{
    int unsorted[] = {5, 2, 4, 1};
    int unsorted_n = (int)(sizeof(unsorted) / sizeof(unsorted[0]));
    int b5[] = {1, 2, 3, 4, 5};
    int b7[] = {1, 2, 3, 4, 5};
    int n = (int)(sizeof(b5) / sizeof(b5[0]));
    int b5_swaps, b7_swaps, b7_rounds;
    int b5_rounds = n > 1 ? n - 1 : 0;

    printf("排序前：");
    print_array(unsorted, unsorted_n); /* 印出原始陣列 */

    bubble_sort_count(unsorted, unsorted_n, &b5_swaps); /* B5 排序並計算交換次數 */

    printf("排序後：");
    print_array(unsorted, unsorted_n);
    printf("B5 總交換次數：%d\n", b5_swaps);

    printf("\n已排序陣列：");
    print_array(b5, n);
    bubble_sort_count(b5, n, &b5_swaps); /* B5 固定執行 n - 1 輪 */
    bubble_sort_early_exit(b7, n, &b7_swaps, &b7_rounds); /* B7 記錄實際輪數 */
    printf("B5：交換 %d 次，執行 %d 輪\n", b5_swaps, b5_rounds);
    printf("B7：交換 %d 次，執行 %d 輪\n", b7_swaps, b7_rounds);

    return 0;
}
