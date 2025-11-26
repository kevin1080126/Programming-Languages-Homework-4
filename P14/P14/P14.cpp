#include <stdio.h>
#include <stdlib.h>
#include <limits.h> // 新增：用於 INT_MAX 和 INT_MIN

#define STUDENTS 3
#define EXAMS 4

// 函數原型 (Function Prototypes)
int minimum(const int grades[][EXAMS], int pupils, int tests);
int maximum(const int grades[][EXAMS], int pupils, int tests);
double average(const int setOfGrades[], int tests);
void printArray(const int grades[][EXAMS], int pupils, int tests);

int main(void)
{
    int student;
    // 3位學生 (STUDENTS) 和 4個考試成績 (EXAMS)
    const int studentGrades[STUDENTS][EXAMS] =
    {
        {77, 68, 86, 73},
        {96, 87, 89, 78},
        {70, 90, 86, 81}
    };

    printf("The array is:\n");
    printArray(studentGrades, STUDENTS, EXAMS);

    printf("\nLowest grade: %d\nHighest grade: %d\n",
        minimum(studentGrades, STUDENTS, EXAMS),
        maximum(studentGrades, STUDENTS, EXAMS));

    // 迴圈計算每位學生的平均成績
    for (student = 0; student < STUDENTS; student++)
    {
        printf("The average grade for student %d is %.2f\n",
            student, average(studentGrades[student], EXAMS));
    }

    system("pause");
    return 0;
}

// ------------------------------------------------
// 函數定義 (Function Definitions)
// ------------------------------------------------

// 尋找整個二維陣列中的最低成績
int minimum(const int grades[][EXAMS], int pupils, int tests)
{
    int i;
    int j;
    int lowGrade = INT_MAX;

    for (i = 0; i < pupils; i++)
    {
        for (j = 0; j < tests; j++)
        {
            if (grades[i][j] < lowGrade)
            {
                lowGrade = grades[i][j];
            }
        }
    }
    return lowGrade;
}

// 尋找整個二維陣列中的最高成績
int maximum(const int grades[][EXAMS], int pupils, int tests)
{
    int i;
    int j;
    int highGrade = INT_MIN;

    for (i = 0; i < pupils; i++)
    {
        for (j = 0; j < tests; j++)
        {
            if (grades[i][j] > highGrade)
            {
                highGrade = grades[i][j];
            }
        }
    }
    return highGrade;
}

// 計算單一學生所有成績的平均值
double average(const int setOfGrades[], int tests)
{
    int i;
    int total = 0;

    for (i = 0; i < tests; i++)
    {
        total += setOfGrades[i];
    }
    // 進行浮點數除法
    return (double)total / tests;
}

// 列印整個二維陣列的內容
void printArray(const int grades[][EXAMS], int pupils, int tests)
{
    int i;
    int j;

    // 列印表頭
    printf("        ");
    for (j = 0; j < tests; j++)
    {
        printf("  [%d]", j);
    }
    printf("\n");

    // 列印行標籤和成績
    for (i = 0; i < pupils; i++)
    {
        printf("studentGrades[%d]", i);

        for (j = 0; j < tests; j++)
        {
            printf("%4d", grades[i][j]);
        }
        printf("\n");
    }
}


