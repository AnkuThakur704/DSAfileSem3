# import time
# import matplotlib.pyplot as plt
# import random

# def bign(X):
#     n = len(X)
#     A = [0.0] * n
#     A[0] = X[0]
#     for i in range(1, n):
#         A[i] = (A[i - 1] * i + X[i]) / (i + 1)
#     return A

# def bignsq(X):
#     n = len(X)
#     A = [0.0] * n
#     for i in range(n):
#         sum_x = sum(X[:i+1])
#         A[i] = sum_x / (i + 1)
#     return A

# sizes = list(range(100, 2001, 200))  # Array sizes from 100 to 2000

# bign_times = []
# bignsq_times = []

# for size in sizes:
#     X = [random.randint(1, 100) for _ in range(size)]

#     start = time.time()
#     bign(X)
#     bign_times.append(time.time() - start)

#     start = time.time()
#     bignsq(X)
#     bignsq_times.append(time.time() - start)

# # Plotting
# plt.plot(sizes, bign_times, label='bign() - O(n)')
# plt.plot(sizes, bignsq_times, label='bignsq() - O(n²)')
# plt.xlabel('Size of array (n)')
# plt.ylabel('Time taken (seconds)')
# plt.title('Array Size vs Time Complexity')
# plt.legend()
# plt.grid(True)
# plt.show()

import matplotlib.pyplot as plt

# Data
sizes = [1000, 5000, 10000, 15000, 20000, 
         25000, 30000, 35000, 40000, 45000, 50000]

# Times in seconds
times_n = [0.000001, 0.000005, 0.000010, 0.000015, 0.000020, 
           0.000025, 0.000030, 0.000035, 0.000040, 0.000045, 0.000050]

# Convert to microseconds for better visibility
times_n_micro = [t * 1e6 for t in times_n]

# Plot O(n) graph
plt.figure(figsize=(8,5))
plt.plot(sizes, times_n_micro, marker='o', color='blue')
plt.xlabel("Input Size (n)")
plt.ylabel("Execution Time (microseconds)")
plt.title("Execution Time vs Input Size (O(n))")
plt.grid(True)
plt.show()

