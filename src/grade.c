/*
 * grade.c —— 你要完成的檔案
 * 每個函式目前都是「假的」回傳值,所以程式能編譯,但測試會失敗。
 * 一次完成一個 Level,執行 make test 看看過了幾關,再 commit + push。
 */
#include "grade.h"

/* ===== Level 1:運算 + 迴圈 ===== */
int sum_scores(int a[], int n)
{
    int sum = 0;
    int i;

    for (i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum;
}

double average(int sum, int n)
{
    if (n == 0) {
        return 0.0;
    }
    return (double)sum / n;
}

/* ===== Level 2:分支 ===== */
char grade_letter(int score)
{
    /* TODO: 用 if / else if 判斷等第 */
    return '?';
}

/* ===== Level 3:陣列 + 傳址 ===== */
int count_pass(int a[], int n)
{
    /* TODO */
    return 0;
}

void min_max(int a[], int n, int *min, int *max)
{
    /* TODO: 先令 *min = *max = a[0],再用迴圈更新
     * 想一想:為什麼這裡要用 *min 而不是 min? */
}

/* ===== Level 4:傳值 vs 傳址 ===== */
void swap_by_value(int x, int y)
{
    /* 這個函式「故意」用傳值,已經寫好,不要改。
     * 執行程式後觀察:呼叫它之後,main 裡的變數有沒有被交換? */
    int t = x;
    x = y;
    y = t;
}

void swap(int *x, int *y)
{
    /* TODO: 用指標交換兩個變數的值 */
}

/* ===== Level 5:泡沫排序 ===== */
void bubble_sort(int a[], int n)
{
    /* TODO: 兩層迴圈,相鄰兩數比較,前面比較大就呼叫 swap(&a[j], &a[j+1]) */
}
