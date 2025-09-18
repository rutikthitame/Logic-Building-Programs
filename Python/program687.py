# input row : 5
#       col ; 4
'''
    $   $   $   $   $
      $   $   $   $
        $   $   $ 
          $   $ 
            $
    
'''

def Display(iRow):
    for i in range(1,iRow+1,1):
        print(" "*(iRow-i),end="")
        print("* "*i)

    for i in range(iRow-1,0,-1):
        print(" "*(iRow-i),end="")
        print("* "*i)

def main():
    print("Enter Number of Rows  : ")
    Value1 = int(input())

    Display(Value1)

if __name__ == "__main__":
    main()