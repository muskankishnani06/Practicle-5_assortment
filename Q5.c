//que 1

#include <stdio.h>

int main()
{

    int size;

    printf("enter a size of an array:");
    scanf("%d", &size);

    int arr[size];

    printf("enter array element:-\n");

    for (int i = 0; i < size; i++)
    {
        

        printf("array[%d] ", i);
        scanf("%d", &arr[i]);
    }

    printf("Negative elements of array are: ");

    for (int i = 0; i < size; i++)
    {
        if (arr[i] < 0)
        {

            printf("%d ", arr[i]);
        }
    }

    return 0;
}

//que 2

#include <stdio.h>

int main()
{

    int rowsize, colsize;

    printf("enter row size of an array:-");
    scanf("%d", &rowsize);

    printf("enter col size of an array:-");
    scanf("%d", &colsize);

    int arr[rowsize][colsize];

    printf("enter array element:-");

    for (int i = 0; i < rowsize; i++)
    {

        for (int j = 0; j < colsize; j++)
        {

            printf("arr[%d][%d] ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    int largest = arr[0][0];

    for (int i = 0; i < rowsize; i++)
    {
        for (int j = 0; j < colsize; j++)
        {
            if (arr[i][j] > largest)
            {

                largest = arr[i][j];
            }
        }
    }

    printf("the largest element is: %d\n", largest);

    return 0;
}

//que 3

#include <stdio.h>

int main()
{

    int row, col;

    printf("enter a row size of an array:-");
    scanf("%d",&row);

    printf("enter a col size of an array:-");
    scanf("%d",&col);

    int arr[row][col];

    printf("enter array element:-\n");

    for (int i = 0; i < row; i++)
    {

        for (int j = 0; j < col; j++)
        {
            printf("arr[%d][%d]", i, j);
            scanf("%d",&arr[i][j]);
        }
    }

    printf("Transpose matrix is :- \n");

    for (int i = 0; i < col; i++)
    {
        for (int j = 0; j < row; j++)
        {

            printf("%d", arr[j][i]);
        }

        printf("\n");
    }

    return 0;
}


//que 4

#include <stdio.h>

int main()
{
    int row, col;

    printf("Enter row size of array: ");
    scanf("%d", &row);

    printf("Enter column size of array: ");
    scanf("%d", &col);

    int arr[row][col];

    printf("Enter array elements:\n");

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    int rownumber, colnumber;
    int rowsum = 0, colsum = 0;

    printf("\nEnter row number: ");
    scanf("%d", &rownumber);

    if (rownumber >= 0 && rownumber < row)
    {
        printf("Elements of row %d: ", rownumber);

        for (int i = 0; i < col; i++)
        {
            printf("%d ", arr[rownumber][i]);
            rowsum += arr[rownumber][i];
        }

        printf("\nThe sum of row %d: %d\n", rownumber, rowsum);
    }
    else
    {
        printf("Invalid row number!\n");
    }

    printf("\nEnter column number: ");
    scanf("%d", &colnumber);

    if (colnumber >= 0 && colnumber < col)
    {
        printf("Elements of column %d: ", colnumber);

        for (int j = 0; j < row; j++)
        {
            printf("%d ", arr[j][colnumber]);
            colsum += arr[j][colnumber];
        }

        printf("\nThe sum of column %d: %d\n", colnumber, colsum);
    }
    else
    {
        printf("Invalid column number!\n");
    }

    return 0;
}