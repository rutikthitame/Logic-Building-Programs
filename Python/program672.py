def Display(iNo):
    for i in range(-iNo,0,1):
        print(i,end="\t")
    for i in range(0,iNo+1,1):
        print(i,end="\t")
   

    print()

def main():
    print("Enter Number : ")
    Value = int(input())

    Display(Value)

if __name__ == "__main__":
    main()