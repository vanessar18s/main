# Empty List, called fill_list()
# Takes in an empty list and fill with values
# Can enter any number any negative number qits
# After list create a function find_total, takes
# a list argument and adds up all the numbers in the list and return the total

def fill_list():
    index = 0
    
    user_input = float(input("Enter a sequence of numbers: "))

    while user_input > 0:
        number_list.append(user_input)
        index = index + 1
        user_input = float(input("Enter a sequence of numbers: "))
        
    return index

def find_total(number_list):
    total = 0
    index = 0

    while index < len(number_list):
        total = total + number_list[index]
        index = index + 1

    return total

def find_above(number_list, above_value):
    index = 0
    count = 0

    while index < len(number_list):
        if number_list[index] > above_value:
            count = count + 1
            
        index = index + 1

    return count

def main():
    my_list = []
    fill_list(my_list)
    # print(my_list)
    total = find_total(my_list)
    print("My total is: {total}")

    user_choooses = float(input("Enter a threshold: "))
    count = find_above(my_list, user_chooses)
    print(f"The number of elements above {user_chooses) are: {count}")
