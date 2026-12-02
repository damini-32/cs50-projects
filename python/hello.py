
def hello(name):
    print("Hello", name)

#from cs50 import get_string
# two ways to get input
#answer = get_string("what's your name ?")

answer1 = input("what's your name ? ")

print(f"hello, {answer1}")

print("hello, " + answer1)

print("hello", answer1)

# using a function
hello(answer1)

