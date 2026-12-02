words = set()


def check(word):
    if word.lower() in words:
        return True
    else:
        return False

def load(dictionary):
    file = open(dictionary, "r")
    for line in file:
        word = line.rstrip()
        # rstrip() removes any whitespace characters, including spaces, tabs, and newline characters.
        # You can also specify a set of characters to be removed
        words.add(word)
    close(file)
    return true

def size():
    return len(words)

def unload():
    return True
