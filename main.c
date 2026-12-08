#include <stdio.h>
#include <math.h>

void merge(int a[], int low, int mid, int high)
{
    int temp[high - low + 1];

    int i = low;
    int j = mid + 1;
    int k = 0;

    while (i <= mid && j <= high)
    {
        if (a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= mid)
        temp[k++] = a[i++];

    while (j <= high)
        temp[k++] = a[j++];

    for (i = low, k = 0; i <= high; i++, k++)
        a[i] = temp[k];
}

void mergeSort(int a[], int low, int high)
{
    if (low < high)
    {
        int mid = low + (high - low) / 2;

        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);

        merge(a, low, mid, high);
    }
}

double mean(int a[], int n)
{
    int i;
    double sum = 0;

    for (i = 0; i < n; i++)
    {
        sum += a[i];
    }

    return sum/n;
}

void median(int a[], int n)
{
    double median;
    mergeSort(a, 0, n-1);

    if (n % 2 != 0)
        median = a[n/2];
    else
        median = ((double)a[n/2-1] + a[n/2])/2.0;

    printf("The MEDIAN of the given data is :\t %lf\n", median);
}

void maximum(int a[], int n)
{
    mergeSort(a, 0, n-1);

    printf("The MAXIMUM of the given data is :\t %d\n", a[n-1]);
}

void minimum(int a[], int n)
{
    mergeSort(a, 0, n-1);

    printf("The MINIMUM of the given data is :\t %d\n", a[0]);
}

void mode(int a[], int n)
{
    int count1 = 0, max = 0, i, j;

    for (i = 0; i < n; i++)
    {
        if (a[0] == a[i])
            max++;
    }

    int index = 0;

    for (i = 1; i < n; i++)
    {
        count1 = 0;

        for (j = 0; j < n; j++)
        {
            if (a[i] == a[j])
                count1++;

            if (count1 > max)
            {
                max = count1;
                index = i;
            }
        }
    }

    printf("The MODE of the given data is :\t %d for value %d\n",
           max, a[index]);
}

void range(int a[], int n)
{
    mergeSort(a, 0, n-1);

    printf("The RANGE of the given data is :\t %d\n",
           a[n-1] - a[0]);
}

double variance(int a[], int n)
{
    double var;
    double mean1 = mean(a, n);
    int i;
    double var1 = 0;
    double diff[n];

    for (i = 0; i < n; i++)
    {
        diff[i] = a[i] - mean1;
    }

    printf("\n------------Variance-------------------\n");
    printf("| Data\t| Mean\t| Difference\t|\n");

    for (i = 0; i < n; i++)
    {
        printf("| %d\t| %.2lf\t| %.2lf\t\t|\n",
               a[i], mean1, diff[i]);

        var1 += diff[i] * diff[i];
    }
    printf("---------------------------------------\n");
    
    var = var1 / n;

    printf("The VARIANCE of the given data is :\t %lf\n", var);
    return var;
}

void standarddev(int a[], int n)
{
    double vari = variance(a, n);
    double sd = sqrt(vari);

    printf("The STANDARD DEVIATION of the given data is :\t %lf\n", sd);
}

int main()
{
    int n = 0, i;

    printf("Enter the number of elements in your ungrouped data set: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the integer elements in your ungrouped data set: ");

    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("The MEAN of the given data is :\t %lf\n", mean(arr, n));

    median(arr, n);
    mode(arr, n);
    range(arr, n);
    maximum(arr, n);
    minimum(arr, n);
    standarddev(arr, n);

    return 0;
}
