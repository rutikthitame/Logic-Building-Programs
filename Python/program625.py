
def SumDigits(No):
    iDigit = 0
    iSum = 0
    while(No != 0):
        iDigit = No % 10
        No = No // 10
        iSum = iSum + iDigit
    return iSum

def main():
    print("Enter Number : ")
    Value = int(input())

    iRet = 0
    iRet = SumDigits(Value)
    print(f"Addition of Digits is {iRet}")

if __name__ == "__main__":
    main()