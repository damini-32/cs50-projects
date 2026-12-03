# cs50 problem
extsn = input("File name: ").lower()
if "." in extsn:
    if ".gif" in extsn:
        print("image/gif")
    elif ".png" in extsn:
        print("image/png")
    elif ".pdf" in extsn:
        print("application/pdf")
    elif ".txt" in extsn:
        print("text/plain")
    elif ".zip" in extsn:
        print("application/zip")
    elif ".jpg" in extsn or ".jpeg" in extsn:
            print("image/jpeg")
    else:
         print("application/octet-stream")
else:
    print("application/octet-stream")
# might want to use the endswith method
# to ensure the checking of the exact match of the file extension.
