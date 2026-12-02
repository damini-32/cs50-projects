import csv
with open("phnbook.csv","a") as file:

    # to automatically close the file were using the above "with ... as"
    # otherwise - file = open("phnbook.csv","a")
    # and then at last we will have to close the file using file.close()

    name = input("Name: ")
    number = input("Number: ")

    writer = csv.DictWriter(file, feildnames = ["name", "number"])
    writer.writerow({"name": name, "number": number})
# use of dictwriter for the asurity that the data will be in order even if its written randomly
        
