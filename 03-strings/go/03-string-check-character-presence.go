//problem : Accept string and a chracter from user and check whether it is present in string or not

package main

import (
	"bufio"
	"fmt"
	"os"
)

func strCheck(str string, c byte) bool {

	var iCnt int = 0
	var bRes bool = false

	for iCnt = 0; iCnt < len(str); iCnt++ {

		if str[iCnt] == c {

			bRes = true
			break
		}
	}

	return bRes
}

func main() {

	var str string
	var c byte
	var bRet bool
	reader := bufio.NewScanner(os.Stdin)

	fmt.Println("Enter The Character:")
	fmt.Scanf("%c", &c)

	// Consume the leftover newline
	fmt.Scanln()

	fmt.Println("Enter the String")
	reader.Scan()

	str = reader.Text()

	bRet = strCheck(str, c)

	fmt.Println(bRet)
}
