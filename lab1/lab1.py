
import math
x = float(input("Input x:"))
y = float(input("Input y:"))
a = float(input("Input a:"))
z = (a+math.pow(y,3)*math.cos(x+2)-math.sin(math.pow(y,2)))/(math.pow(math.e,x+y)+math.sqrt(math.fabs(x)))
print("Result:",z)