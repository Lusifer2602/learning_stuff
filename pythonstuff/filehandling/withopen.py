# you may forget to close a file after creating it causing errors in working with file hence there is this method of opening a file where as soon as you are done editing, it'll close automatically

with open("new.txt", "a") as f: # the word as acts as bridge between variable and opening statement for file
    f.write("This is new text from withopen.py file in this dir.\n")

#here we are outside the block and we no more need to type f.close() for closing the opened file
with open("new.txt", "rt") as f:
    data=f.read() #here we are entering read mode
    print("Read Mode status of new.txt file\nHas read mode been closed? : ", f.closed) #answer will be False, meaning it is still in read mode here

    #f.closed is an argument for file management that helps us check if a file has been closed or not -- False means the file is still open and True means yes the file has been freed from the cache

#here we will check if file has been closed
print("\nFile closed after exiting with mode? : ", f.closed) #output will be True
