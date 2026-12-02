# try and except
def main():
    height = get_height()
    for i in range(height):
        print("#")


def get_height():
    while True:
        try:
            n = int(input("height: "))
            if n > 0:
                return n
        except ValueError: # if a value error happens it'll print the following and the loop will continue
            print("Not an integer")

main()
