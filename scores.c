#include <stdio.h>
#include <cs50.h>

float average(int length, int numbers[])      //takes 2 inputs, returns one float"""
{
    int sum = 0;
    for (int i = 0; i < length; i++)
    {
        sum += numbers[i];
    }
    return sum / length;
}

int main(void)
{
    const int N = 3;
    int scores[N];               """const = variables value shouldnt be changed after initialization, const variable should be capitalized"""
    for (int i =0; i < N; i++)
    {
        socres[i] = get_int("Score: \n");
    }

"""only 1 variable now"""

    printf(" Average: %f\n", average(N, scores));      """average function takes 2 inputs"""
}

"""converts data type from int to float"""
