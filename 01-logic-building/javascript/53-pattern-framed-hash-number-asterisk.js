//problem: Print Pattern:
//
//      input: 5
//      output: #   1   *   #   2   *   #   3   *   #   4   *   #   5   *

function pattern(iNo)
{
    let i = 0;

    for(i = 1; i <= iNo; i++)
    {
        process.stdout.write("#\t" + i + "\t*\t");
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