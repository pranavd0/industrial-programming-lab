//problem : Accept string and a chracter from user and calculate its frequency in the string

package main

import (
	"bufio"
	"fmt"
	"os"
)

func charFreq(cVal byte, str string) int {

	var iFreq int = 0
	var iCnt int = 0

	for iCnt = 0; iCnt < len(str); iCnt++ {

		if str[iCnt] == cVal {

			iFreq++
		}
	}

	return iFreq
}

func main() {

	var str string
	var cVal byte
	var iRet int

	reader := bufio.NewScanner(os.Stdin)

	fmt.Println("Enter the String :")
	reader.Scan()
	str = reader.Text()

	fmt.Println("Enter the Character :")
	reader.Scan()

	if len(reader.Text()) != 1 {
		fmt.Println("Please enter a single ASCII character")
		return
	}

	cVal = reader.Text()[0]

	iRet = charFreq(cVal, str)

	fmt.Printf("Frequency of %c is : %d\n", cVal, iRet)
}
