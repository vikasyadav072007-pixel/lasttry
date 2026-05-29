#!/usr/bin/env python3

def main():
    # 1. Print a greeting
    print("Hello! Welcome to your Python program.")
    
    # 2. Ask the user for their name
    name = input("What is your name? ")
    print(f"Great to meet you, {name}!\n")
    
    # 3. Perform a quick calculation
    print("Let's check if a number is even or odd.")
    try:
        user_input = input("Enter a whole number: ")
        number = int(user_input)
        
        # 4. Check the condition
        if number % 2 == 0:
            print(f"The number {number} is EVEN.")
        else:
            print(f"The number {number} is ODD.")
            
    except ValueError:
        print("That wasn't a valid whole number!")

if __name__ == "__main__":
    main()
