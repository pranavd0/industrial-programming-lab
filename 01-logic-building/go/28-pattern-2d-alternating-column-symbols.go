//problem: Print Pattern:
//
//      input: Rows : 4  cols : 4
//
//      output: *	#	*	#
//              *	#	*	#
//              *	#	*	#
//              *	#	*	#

package main

import "fmt"

func pattern(iRow int, iCol int) {

	var i int = 0
	var j int = 0

	for i = 1; i <= iRow; i++ {

		for j = 1; j <= iCol; j++ {

			if j%2 == 0 {
				fmt.Print("#\t")
			} else {
				fmt.Print("*\t")
			}
		}

		fmt.Print("\n\n")
	}
}

func main() {

	var iValue1 int = 0
	var iValue2 int = 0

	fmt.Println("Enter the Number of Rows")
	fmt.Scan(&iValue1)

	fmt.Println("Enter the Number of Columns")
	fmt.Scan(&iValue2)

	pattern(iValue1, iValue2)

}
