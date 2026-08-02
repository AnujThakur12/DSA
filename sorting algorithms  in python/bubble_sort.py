import random
import time
import matplotlib.pyplot as plt


def swap(arr, i, j):
    arr[i], arr[j] = arr[j], arr[i]
def display(arr):
    print(*arr)
def bubblesort(arr):
    n = len(arr)
    for i in range(n - 1):
        for j in range(n - i - 1):
            if arr[j] > arr[j + 1]:
                swap(arr, j, j + 1)

sizes_input = input("Enter sizes separated by space: ")
sizes = [int(x) for x in sizes_input.replace(",", " ").split()]
times = []

for n in sizes:
    random.seed(time.time())
    arr = [random.randrange(100000) for i in range(n)]

    start = time.perf_counter()
    bubblesort(arr)
    end = time.perf_counter()

    timetaken = end - start
    times.append(timetaken)
    print(f"for n = {n} -> time = {timetaken:.6f} seconds")

plt.plot(sizes,times,marker='o',color='blue',linewidth=3)
plt.title('Bubble sort time vs size')
plt.axhline(0,color="black")
plt.axvline(0,color="black")
plt.xlabel('Input Sizes')
plt.ylabel('Time (seconds)')
plt.grid(True,color='green')
plt.show()

