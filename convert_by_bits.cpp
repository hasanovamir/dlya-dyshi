#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include <string.h>

//--------------------------------------------------------------------------------

struct rand_struct_t
{
    char s[70];
    int  a;
    char t;
};

//--------------------------------------------------------------------------------

void print_bin_num (unsigned short num);
void fourth (void);
unsigned short int add (unsigned short int num, int val);

//--------------------------------------------------------------------------------

int main (void)
{
    rand_struct_t str[2] = {};

    fourth ();

    return EXIT_SUCCESS;
}

//--------------------------------------------------------------------------------

void print_bin_num (unsigned short num)
{
    char arr[33] = "";

    for (int i = 31; i >= 0; i--)
    {
        if (num % 2 != 0)
            arr[i] = '1';
        else
            arr[i] = '0';

        num = num >> 1;
    }

    printf ("%s", strchr (arr, '1'));
}

//--------------------------------------------------------------------------------

void fourth (void)
{
    int year = 20, month = 12, day = 19;
    unsigned short int num = 0;

    num = add (num, year );
    num = add (num, month);  //20      12   19
    num = add (num, day  );  //10100  1100 10011
    
    printf ("%usd\n", num);
    print_bin_num (num);
}

//--------------------------------------------------------------------------------

unsigned short int add (unsigned short int num, int val)
{
    char arr[32] = {};
    
    for (int i = 31; i >= 0; i--)
    {
        if (val % 2 != 0)
            arr[i] = '1';
        else
            arr[i] = '0';

        val = val >> 1;
    }

    char* tmp = strchr (arr, '1');

    while (tmp < arr + 32)
    {
        if (*tmp == '1')
        {
            num = ~ num;
            num = num << 1;
            num = ~ num;
        }
        else
            num = num << 1;

        tmp++;
    }

    return num;
}

//--------------------------------------------------------------------------------