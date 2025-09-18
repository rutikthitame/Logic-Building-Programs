function SumDigits(No)
{
    let Digit = 0
    let Sum = 0
    while(No != 0)
    {
        Digit = No % 10
        Sum = Sum + Digit
        No = Math.floor(No / 10)    
    }
    return Sum;
}

let Value = 123

let iRet = 0

iRet = SumDigits(Value)

console.log(" Number of Digits are : "+iRet)

