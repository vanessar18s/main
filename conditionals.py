# Vanessa Ramirez
# CS-171


age = int(input("Enter your age: "))

if age == 23:
    print("You are 23 years old")
    print("You are in the if-block")

print("You are not in the if-block")

age = int(input("Enter your age: "))

# -----------------------------------

if age >= 18:
    print("You can vote!")
    print("You are in the if-block")
else:
    print("You can't vote!")
    print("You are not in the if-block")
    
# -----------------------------------

temp = float(input("Enter the temperature: "))

if temp > 85:
    print("It's toasty as hell!")
elif temp > 70:
    print("It's slightly toasty as hell!")
else:
    print("It's not toasty as hell!")

# -----------------------------------

# Logical operators
age = int(input("Enter your age: "))

if age < 12 or age > 19:
    print("You are not a teen!")

# If you want to use '&&' is 'and'

