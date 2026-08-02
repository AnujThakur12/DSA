#include<iostream>
#include<cstdlib>
#include<chrono>
#define MAX 500000
using namespace std;
void swap (int *p,int *q)
{
    int temp;
    temp=*p;
    *p=*q;
    *q=temp;
}

void display(int A[],int n)
{
    int i;
    for (i=0;i<n;i++)
        std::cout<<A[i]<<" ";
    std::cout<<std::endl;
}

void bubblesort(int A[],int n)
{
    int i,j;
    for(i=0;i<n-1;i++)
    {
        for (j=0;j<n-i-1;j++)
        {
            if (A[j]>A[j+1])
            {
                swap(&A[j],&A[j+1]);
            }
        }

    }
}

int main(){
    int i,n,A[MAX];

    std::cout<<"enter n: ";
    cin>>n;
    srand(time(0));
    for (i=0;i<n;i++)
    {
        A[i]=rand()%100000;
    }
    display(A,n);
    auto start= std::chrono::steady_clock::now();
    bubblesort(A,n);
    auto end= std::chrono::steady_clock::now();
    display(A,n);
    auto elapsed=std::chrono::duration_cast<std::chrono::seconds>(end-start);
    cout<<"funtion took " <<elapsed.count()<<"seconds"<<endl;
    return 0;

}