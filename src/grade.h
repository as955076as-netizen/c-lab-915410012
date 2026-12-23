#ifndef GRADE_H
#define GRADE_H

/* ★ 請改成你的學號與姓名(會顯示在網頁上) */
#define AUTHOR "學號 915410012 官煒倫"

#define MAX_N 100

/* Level 1 運算 + 迴圈:回傳陣列總和 */
int sum_scores(int a[], int n);

/* Level 1 運算:回傳平均(注意整數除法!) */
double average(int sum, int n);

/* B1: 開根號後乘以 10，並四捨五入為整數 */
int curve(int score);

/* Level 2 分支:90↑ A, 80↑ B, 70↑ C, 60↑ D, 其餘 F */
char grade_letter(int score);

/* Level 3 迴圈 + 陣列:回傳及格(>=60)人數 */
int count_pass(int a[], int n);

/* Level 3 傳址呼叫:一次找出最低與最高分,透過指標「帶回」兩個結果 */
void min_max(int a[], int n, int *min, int *max);

/* Level 4 傳值 vs 傳址 */
void swap_by_value(int x, int y);  /* 傳值:函式內交換,外面看不到 */
void swap(int *x, int *y);         /* 傳址:真的交換呼叫端的變數 */

/* Level 5 泡沫排序(由小到大),必須使用 swap() */
void bubble_sort(int a[], int n);

/* B5: 由小到大排序,並透過 swaps 帶回交換次數 */
void bubble_sort_count(int a[], int n, int *swaps);

/* B7: 提早結束排序,並帶回交換次數與實際輪數 */
void bubble_sort_early_exit(int a[], int n, int *swaps, int *rounds);

#endif
