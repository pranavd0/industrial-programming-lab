//problem: Print Pattern:
//
//      input: 5
//      output: A   B   C   D   E

function pattern(iNo)
{
    let i = 0;
    let c ='\0';

    for(i = 0; i < iNo; i++)
    {
        c = String.fromCharCode(65 + i);
        process.stdout.write(c + "\t");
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