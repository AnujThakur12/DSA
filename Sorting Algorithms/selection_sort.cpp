#include<iostream>
#include<cstdlib>
#include<chrono>
#include<ctime>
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

void selectionsort(int A[],int n)
{
    int i,j;
    for(i=0;i<n-1;i++)
    {
        int least=A[i];
        int position=i;
        for (j=i+1;j<n;j++)
        {
            if (A[j]<least)
            {
                least=A[j];
                position=j;
            }
        }
        if (i!=position)
            swap(&A[i],&A[position]);
    }
}

int main(){
    int i,n,A[MAX];
    cout<<"enter n: ";
    cin>>n;
    srand(time(0));
    for (i=0;i<n;i++)
    {
        A[i]=rand()%100000;
    }
    display(A,n);
    auto start= std::chrono::steady_clock::now();
    selectionsort(A,n);
    auto end= std::chrono::steady_clock::now();
    display(A,n);
    auto elapsed=chrono::duration_cast<chrono::seconds>(end-start);
    cout<<"funtion took " <<elapsed.count()<<"s"<<endl;
    return 0;

}