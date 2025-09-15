def calculate(operator, num_1, num_2):
    if operator == "+":
        return num_1 + num_2
    if operator == "-":
        return num_1 - num_2
    if operator == "x" or operator == "*":
        return num_1 * num_2
    if operator == "/":
        return num_1 / num_2
operator = input("Choose the operator symbol: ")
first_number = int(input("Choose the first number: "))
second_number = int(input("Choose the second number: "))
print(f"Result: {calculate(operator, first_number, second_number)}")