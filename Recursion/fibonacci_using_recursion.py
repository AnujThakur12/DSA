from timeit import default_timer
def fibo(n):
    if (n==1 or n==2):
        return 1
    else:
        return fibo(n-1)+fibo(n-2)
n=int(input("enter a term:"))
start=default_timer()
result=fibo(n)
end=default_timer()
print("the result is :",result)
print(f"time taken to compute is :{(end-start):.6f}seconds")