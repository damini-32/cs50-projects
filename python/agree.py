s = input ("Do you agree? ")
s = s.lower()

if s == "N" or s == "n":
    print ("Not agreed 1 ")
elif s == "Y" or s == "y":
    print ("Agreed ")

if s in ["Y", "y"]:
    print ("Agreed ")
elif s in ["n", "N"]:
    print ("Not agreed 2 ")

if s in ["y","yes"]:
    print ("Agreed ")
elif s in ["n", "no"]:
    print ("Not agreed 3 ")
