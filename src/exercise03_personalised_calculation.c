/*
 * ICS 2175 - Introduction to Computer Programming
 * Laboratory 01 - Exercise 03: Personalised Calculation
 *
 * Student Name: Faith Kamanthe Kalekye
 * Registration Number: ENB211/0020/2025
 * Variant ID: V19
 * Scenario: Study hours
 *
 * Input values: 3 and 7
 * Operation: Multiplication
 * Required output label: Total study hours
 */

#include <stdio.h>

int main(void)
{
    int studyHoursPerDay = 3;
    int numberOfDays = 7;
    int totalStudyHours = studyHoursPerDay * numberOfDays;
    float averageHoursPerDay = 3.0f;

    printf("Variant ID: V19\n");
    printf("Scenario: Study hours\n");
    printf("Input value 1: %d\n", studyHoursPerDay);
    printf("Input value 2: %d\n", numberOfDays);
    printf("Operation: %d x %d\n", studyHoursPerDay, numberOfDays);
    printf("Total study hours: %d\n", totalStudyHours);
    printf("Average study hours per day: %.2f\n", averageHoursPerDay);

    return 0;
}
