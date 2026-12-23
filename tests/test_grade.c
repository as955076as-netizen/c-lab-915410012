/* 自動測試:make test 執行。請勿修改此檔。 */
#include <stdio.h>
#include <math.h>
#include "grade.h"

static int passed = 0, total = 0;

#define CHECK(level, name, cond) do { \
        total++; \
        if (cond) { passed++; printf("  PASS  [%s] %s\n", level, name); } \
        else      {           printf("  FAIL  [%s] %s\n", level, name); } \
    } while (0)

int main(void)
{
    int a[] = {78, 92, 55, 61, 88};
    int one[] = {42};

    printf("===== C 實作自動測試 =====\n");

    CHECK("L1", "sum_scores({78,92,55,61,88}) == 374", sum_scores(a, 5) == 374);
    CHECK("L1", "sum_scores({42}) == 42", sum_scores(one, 1) == 42);
    CHECK("L1", "average(374, 5) == 74.8", fabs(average(374, 5) - 74.8) < 1e-9);
    CHECK("L1", "average(7, 2) == 3.5 (不能是 3)", fabs(average(7, 2) - 3.5) < 1e-9);
    CHECK("L1", "average(0, 0) == 0 (不能除以 0)", average(0, 0) == 0.0);

    CHECK("B1", "curve(64) == 80", curve(64) == 80);
    CHECK("B1", "curve(50) == 71 (四捨五入)", curve(50) == 71);

    CHECK("L2", "grade_letter(100) == 'A'", grade_letter(100) == 'A');
    CHECK("L2", "grade_letter(90)  == 'A'", grade_letter(90) == 'A');
    CHECK("L2", "grade_letter(89)  == 'B'", grade_letter(89) == 'B');
    CHECK("L2", "grade_letter(70)  == 'C'", grade_letter(70) == 'C');
    CHECK("L2", "grade_letter(60)  == 'D'", grade_letter(60) == 'D');
    CHECK("L2", "grade_letter(59)  == 'F'", grade_letter(59) == 'F');
    CHECK("L2", "grade_letter(0)   == 'F'", grade_letter(0) == 'F');

    CHECK("L3", "count_pass({78,92,55,61,88}) == 4", count_pass(a, 5) == 4);
    {
        int mn = -1, mx = -1;
        min_max(a, 5, &mn, &mx);
        CHECK("L3", "min_max -> min 55, max 92", mn == 55 && mx == 92);
        int b[] = {100, 3, 50};
        min_max(b, 3, &mn, &mx);
        CHECK("L3", "min_max({100,3,50}) -> min 3, max 100", mn == 3 && mx == 100);
    }

    {
        int x = 1, y = 2;
        swap(&x, &y);
        CHECK("L4", "swap(&x,&y): x=1,y=2 -> x=2,y=1", x == 2 && y == 1);
    }

    {
        int s[] = {78, 92, 55, 61, 88};
        bubble_sort(s, 5);
        CHECK("L5", "bubble_sort -> 55 61 78 88 92",
              s[0] == 55 && s[1] == 61 && s[2] == 78 && s[3] == 88 && s[4] == 92);
        int r[] = {5, 4, 3, 2, 1, 0};
        bubble_sort(r, 6);
        int ok = 1, i;
        for (i = 0; i < 6; i++) if (r[i] != i) ok = 0;
        CHECK("L5", "bubble_sort 反序陣列 {5..0}", ok);
    }

    {
        int s[] = {5, 2, 4, 1};
        int swaps = -1;
        bubble_sort_count(s, 4, &swaps);
        CHECK("B5", "bubble_sort_count sorts and counts 5 swaps",
              s[0] == 1 && s[1] == 2 && s[2] == 4 && s[3] == 5 && swaps == 5);
    }
    {
        int s[] = {1, 2, 3};
        int swaps = -1;
        bubble_sort_count(s, 3, &swaps);
        CHECK("B5", "already sorted array has 0 swaps", swaps == 0);
    }
    {
        int s[] = {1, 2, 3, 4};
        int swaps = -1, rounds = -1;
        bubble_sort_early_exit(s, 4, &swaps, &rounds);
        CHECK("B7", "already sorted array exits after 1 round",
              swaps == 0 && rounds == 1 &&
              s[0] == 1 && s[1] == 2 && s[2] == 3 && s[3] == 4);
    }
    {
        int s[] = {5, 2, 4, 1};
        int swaps = -1, rounds = -1;
        bubble_sort_early_exit(s, 4, &swaps, &rounds);
        CHECK("B7", "unsorted array sorts with 5 swaps in 3 rounds",
              swaps == 5 && rounds == 3 &&
              s[0] == 1 && s[1] == 2 && s[2] == 4 && s[3] == 5);
    }

    printf("==========================\n");
    printf("通過 %d / %d\n", passed, total);
    return passed == total ? 0 : 1;
}
