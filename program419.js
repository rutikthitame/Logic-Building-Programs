function Maximum(Brr)
{
    let Max = Brr[0]
    for(let i = 0; i < Arr.length;i++)
    {
        if(Brr[i] > Max)
        {
            Max = Brr[i]
        }
    }
    return Max;
}

Arr = [11,21,51,101,121,75,20,55]

let iRet = 0

iRet = Maximum(Arr)

console.log("Maximum is : "+iRet)

