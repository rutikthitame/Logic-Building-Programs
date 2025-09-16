function SumFactors(No)
{
    let sum = 0
    for(let i = 1; i <= (No/2) ;i++)
    {
        if(No % i == 0)
        {
            sum = sum +i
        }
    }
    return sum;
}

let Value = 12

let iRet = 0

iRet = SumFactors(Value)

console.log("Summation of factors is : "+iRet)

