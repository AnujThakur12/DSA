from timeit import default_timer
def tailfact(n,a):
    if n==0 or n==1:
        return a
    else:
        return tailfact(n-1,a*n)
n=int(input("enter a numbber:"))
start=default_timer()
result=tailfact(n,1)
end=default_timer()
print("result is ",result)
print(f"time taken to compute is :{(end-start):.6f}seconds")