from timeit import default_timer
def fact(n):
    if n==0 or n==1:
        return 1
    else:
        return n*fact(n-1)
n=int(input("enter a numbber:"))
start = default_timer()
result=fact(n)
end=default_timer()
print("result is:",result)
print(f"time taken is {(end-start):.6f}seconds")