from timeit import default_timer
def gcd(a,b):
    if b==0:
        return a
    else:
        while (b != 0):
          r=a%b
          a=b
          b=r
        return a
a=int(input("enter a number:"))
b=int(input("enter another number:"))
start=default_timer()
result=gcd(a,b)
print("result is ",result)
end=default_timer()

print(f"time taken to compute is :{(end-start):.6f}seconds")