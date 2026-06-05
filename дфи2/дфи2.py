import random
n = random.randint(1,20)
array = [random.randint(-20,20) for _ in range(n)]
summ = 0
z = 0
for num in array:
    if num < 0:
        z +=1
    elif num > 0:
        summ += num
print("The number of n:",n)
print("The array:",array)
print("Count of negatives in array:",z)
print("The sum of positives",summ)
