def tower_of_hanoi(n, source, temp, destination):
    if n == 1:
        print(f"Move disk 1 from {source} to {destination}")
        return

    tower_of_hanoi(n - 1, source, destination, temp)
    print(f"Move disk {n} from {source} to {destination}")
    tower_of_hanoi(n - 1, temp, source, destination)


n = int(input("Enter the number of disks: "))
tower_of_hanoi(n, "A", "B", "C")