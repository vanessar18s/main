# Vanessa Ramirez
# CS- 171

# Output
print("Hello, World!")
print('Hello, World!')

# Variables

number = 10 # any num you'll like

# Outputting variables
print(number)

number = 10.0 # Named a float which is basically  a double
print(number)

number = "This is a string"
print(number)

age = 25
color = 'red'
temp = 53.7

# Coma-seperated output
print("My age is", age)

# String concat
print("My favorite color is " + color)

# All together
print("My age is", age, "\nMy favorite color is " + color, "\nThe temperature is", temp)

# f-strings
print(f"My age is {age}. My favorite color is {color}. The temperature is {temp}.")

# Input
age = input("Enter your age: ")
print(f"You've entered: {age}")

# ALL INPUTS ARE STRINGS
age = int(age)
print(type(age))

age = float(age)
print(type(age))

age = input("Enter your age: ")
color = input("Enter your favorite color: ')
temp = input("Enter the temperature: ")

# Do some casts
age = int(age)
temp = float(temp)

# Chain functions together
age = int(input("Enter your age: "))
color = input("Enter your favorite color: ')
temp = float(input("Enter the temperature: "))

print(f"You've entered {age}, {color}, and {temp}.")
