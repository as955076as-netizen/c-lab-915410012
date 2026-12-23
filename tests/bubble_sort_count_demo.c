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
    int scores[] = {5, 2, 4, 1};
    int n = (int)(sizeof(scores) / sizeof(scores[0]));
    int swaps;

    printf("排序前：");
    print_array(scores, n); /* 印出原始陣列 */

    bubble_sort_count(scores, n, &swaps); /* 排序並取得交換次數 */

    printf("排序後：");
    print_array(scores, n);
    printf("總交換次數：%d\n", swaps);

    return 0;
}
