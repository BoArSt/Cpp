import math
a = float(input("Enter a:"))
b = float(input("Enter b:"))
x = -2
for x in range (-20,-2):
    z = a * math.pow(x,2)+b-4
    print("Equation 1 [x=",x,"]:",z)
x = -2
for x in range (-2,0):
     z = math.pow(x,4)-1
     print("Equation 2 [x=",x,"]:",z)
x = 0
for x in range (0,2):
      z = math.pow(x,3)+b*x
      print("Equation 3 [x=",x,"]:",z)
x = 2
for x in range (2,20):
     z = math.sqrt(3*x+b)
     print("Equation 4 [x=",x,"]:",z)