def Display(iNo):
    for i in range(-iNo,iNo+1,1):
        print(i,end="\t")
    
   

    print()

def main():
    print("Enter Number : ")
    Value = int(input())

    Display(Value)

if __name__ == "__main__":
    main()