# cs50 problem

def main():
    ans = input("What is the answer to the Great Question of Life, the Universe and Everything? ")
    if check(ans.strip()):
        print("Yes")
    else:
        print("No")


def check(ans):
    ans = ans.lower()
    if (ans == "forty two") or (ans == "forty-two"):
        return True
    elif ans.isdigit():
        if int(ans) == 42:
            return True
    else:
        return False


main()


