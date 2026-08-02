#include <iostream>
#include <cstdlib>
#include <chrono>
#include<ctime>
#define MAX 50000000
using namespace std;
int B[MAX];
int A[MAX];

void counting_sort(int A[],int n,int exp)
{
    int i;
    int count[10]={0};
    int temp[n];
    for(i=0;i<n;i++)
        count[(A[i]/exp)%10]++;
    for(i=1;i<10;i++)
        count[i]+=count[i-1];
    for(i=n-1;i>=0;i--)
    {
        temp[count[(A[i]/exp)%10]-1]=A[i];
        count[(A[i]/exp)%10]--;
    }
    for (i=0;i<n;i++)
        A[i]=temp[i];
}

void radix_sort(int A[],int n)
{
    int max=A[0];
    for(int i=1;i<n;i++)
    {
        if (A[i]>max)
            max=A[i];
    }
    for (int exp=1; max/exp >0 ; exp *= 10)
        counting_sort(A,n,exp);
}
void display(int A[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;
}
int main()
{
    int  i, n;
    cout << "Enter n : ";
    cin >> n;
    srand(time(0));
    for (i = 0; i < n; i++)
    {
        A[i] = rand() % 100000;
    }
    display(A, n);
    auto start = chrono::steady_clock::now();
    radix_sort(A, n);
    auto end = chrono::steady_clock::now();
    display(A, n);
    auto elapsed = chrono::duration_cast<chrono::seconds>(end - start);
    cout << "the Function took " << elapsed.count() << "s" << endl;
    return 0;
}
