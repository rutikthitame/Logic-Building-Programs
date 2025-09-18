# input row : 5
#       col ; 4
'''
    $   *   *   *
        $   *   *
            $   *
                $
    
'''

def Display(iRow,iCol):
    if(iRow != iCol):
        print("Invalid Input")
        return 
        
    for i in range(1,iRow+1,1):
        for j in range(1,iCol+1,1):
            if(i ==j):
                print("$",end="\t")
            elif(i > j):
                print(" ",end="\t")
            else:
                print("&",end="\t")
        print()
    print()


def main():
    print("Enter Number of Rows  : ")
    Value1 = int(input())

    print("Enter Number of Columns  : ")
    Value2 = int(input())

    Display(Value1,Value2)

if __name__ == "__main__":
    main()