#functions are made to create reusable blocks of code throughout your script

#a basic function will look like this
def lol():
    print("I AM Batman")

#usage
def square(num):
    return num**2

square(34)

#function can also be saved in a var and printed later
def whatis():
    return "I am Inevitable"
savedhere=whatis() # use print at the end of it

#to create a function without any code just as a placeholder you can use the `pass` keyword

def emptyfunc():
    pass

def fullname(fname): #here fname is a parameter which will be assigned an argument
    print(fname, "Wayne")
# fullname("Bruce")
# fullname("Martha")
# fullname("Thomas")
# fullname("Robin") #All the names in " " are arguments assigned to the parameter fname above

#number of parameters and arguments should be same otherwise there'll be error thrown

def rltn(name, relation):
    print(name, "is my", relation)

# rltn("Sunita Rani", "Mother")
# rltn("Seedhe Maut", "idol")
# rltn("Batman", "alter ego")
# rltn("Spiderman",) #this will throw an error cuz i didn't provide second argument


#you can also assign DEFAULT PARAMETER VALUES if none is passed when function is called
def dbz(char="goku", rank=1):
    print(char, "is my fav char in DB and I'd rank it", rank)
# dbz("Whis", 2)
# dbz()

#you can input multiple values in function using for loop
def multiple(values):
    for value in values:
        print(value, "is also my fav superhero.")
# myvalues=["SpiderMan", "Batman", "IronMan", "Saitama", "My Mom"]
# multiple(myvalues) #you can't directly put all the values into the loop function, you gotta insert it using a list i.e. enclosed in square brackets[]

#you can also insert dictionary as input in functions
def letstry(info):
    print(info["name"], "is a", info["profession"]+'.')

values={"name": "Bruce Wayne", 
        "profession":"businessman"}#dictionary that we'll be adding as input for the function
values0={"name": "Peter Parker", 
        "profession":"college student."}
letstry(values)
letstry(values0)

