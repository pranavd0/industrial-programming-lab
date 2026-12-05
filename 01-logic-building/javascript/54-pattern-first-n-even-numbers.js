//problem: Print Pattern:
//
//      input: 8
//      output: 2   4   6   8   10  12  14  16

function pattern(iNo)
{
    let i = 0;
    let iCount = 0; 

    for(i = 1, iCount = 1; iCount <= iNo; i++)
    {
        if(i%2 == 0)
        {
            process.stdout.write(i + "\t");
            iCount++;
            i++;
        }
    }

    console.log();
}

function main()
{
    let iValue1 = 0;                   

    iValue1 = 8;       //testing

    pattern(iValue1);
}

main()