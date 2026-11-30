/*Q32: Write a program to check if a number is a palindrome.


Sample Test Cases:
Input 1:
121
Output 1:
Palindrome

Input 2:
123
Output 2:
Not palindrome

*/

#include <stdio.h>

int main()
{
    int n, st, t, r = 0;

    scanf("%d", &n);

    st = n;

    while (st > 0)
    {
        t = st % 10;
        r = r * 10 + t;
        st = st / 10;
    }

    if (r == n)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not palindrome");
    }

    return 0;
}
