function Checkperfect(No)
{
    let sum = 0
    for(let i = 1; i <= (No/2) ;i++)
    {
        if(No % i == 0)
        {
            sum = sum + i
        }

    }
    return sum == No;
}

let Value = 12

let iRet = 0

iRet = Checkperfect(Value)

console.log("  : "+iRet)

