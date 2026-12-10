//problem : Accept string and reverse it in place

package main

import (
	"bufio"
	"fmt"
	"os"
)

func strRevX(strr string) string {

	var iCnt int = 0
	var iLength int = 0
	var bTemp byte

	str := []byte(strr)

	iLength = len(str)
	for iCnt = 0; iCnt < iLength/2; iCnt++ {

		bTemp = str[iCnt]
		str[iCnt] = str[iLength-1-iCnt]
		str[iLength-1-iCnt] = bTemp
	}

	return string(str)
}

func main() {

	var str string
	var sRet string

	reader := bufio.NewScanner(os.Stdin)

	fmt.Println("Enter the String :")
	reader.Scan()
	str = reader.Text()

	sRet = strRevX(str)

	fmt.Print("Reversed String is : ", sRet, "\n")
}
