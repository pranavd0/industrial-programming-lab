//problem : Accept string and a chracter from user and return the index of first occurance of that chracter

package main

import (
	"bufio"
	"fmt"
	"os"
)

func firstOccurance(cVal byte, str string) int {

	var iCnt int = 0

	for iCnt = 0; iCnt < len(str); iCnt++ {

		if str[iCnt] == cVal {

			break
		}
	}

	if iCnt == len(str) {
		
		return -1
	}

	return iCnt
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

	iRet = firstOccurance(cVal, str)

	if iRet == -1 {

		fmt.Println("character Not Found")
		return
	}

	fmt.Printf("Index of first occurrence of %c is : %d\n", cVal, iRet)
}
