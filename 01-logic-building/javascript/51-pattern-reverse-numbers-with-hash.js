//problem: Print Pattern:
//
//      input: 5
//      output: 5   #   4   #   3   #   2   #   1   #

function pattern(iNo)
{
    let i = 0;

    for(i = iNo; i >= 1; i--)
    {
        process.stdout.write(i + "\t#\t");
    }

    console.log();
}

function main()
{
    let iValue1 = 0;                   

    iValue1 = 5;       //testing

    pattern(iValue1);
}

main()