def Addiion(No1, No2):
    Sum = 0
    Sum = No1 + No2
    return Sum


def main():
    print("Enter first number : ")
    Value1 = int(input())
    print("Enter second number : ")
    Value2 = int(input())

    Ans = 0

    Ans = Addiion(Value1,Value2)

    print("Addition is : ",Ans)

if __name__ == "__main__":
    main()