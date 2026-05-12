import math

n = int(input("N: "))
m = int(input("M: "))
answer = []

for i in range(1, n+1):
    answer.append(round((math.factorial(i) / math.e) % m))
    

print(answer)