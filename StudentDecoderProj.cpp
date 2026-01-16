/*******************************************************************/
/* Instructions for Coding:                                      */
/* 1. I am assuming you've got CLion downloaded and you have a new */
/*    project created.  If a main.cpp was created in your new      */
/*    project, you can either delete it (and use this file instead */
/*    or copy all the code in this and paste it over the code in   */
/*    the main.
/* 2. Comment out all the code in the main function other than the */
/*    code associated with the first function.
/* 3. Scroll down below the main function.                         */
/* 4. This is where you should see instructions for how to write   */
/*    the first function.  Write it.                               */
/* 5. Run your code.                                               */
/* 6. If the code works, scroll back up into the main function and */
/*    uncomment out the code associated with function 2.           */
/* 7. Scroll down below the main function to the instructions for  */
/*    function 2 and write function 2.                             */
/* 8. Test function 2.                                             */
/* 9. Repeat until you have written all the functions              */
/*******************************************************************/

#include <iostream>
#include <cstdlib> //c libraries
#include <cstring>  //c libraries
using std::cout;  //makes the default method used the standard (std) one
using std::string;
using std::endl;


/***********************************************************
 *Global Variables for this lab
 *Note that Global Variables ARE HORRIBLE programming practice.
 *I am ONLY using them here because they are the closest way I can
 *allow you to write functions that will translate easily to class
 *methods in future labs.
 *DON'T DO WHAT I'M DOING!!!!!
 *(BAD TEACHER, VERY BAD TEACHER)
********************************************************/
int matx;
int maty;
const int matsize = 7;
char globalmat[matsize][matsize] = {
	{'h','v','s','e','b','d','u'},
	{'k','h','x','b','t','s','r'},
	{'r','a','n','e','l','b','z'},
	{'i','o','r','n','u','m','g'},
	{'n','k','b','m','d','g','i'},
	{'g','f','e','w','e','y','s'},
	{'p','i','r','f','d','e','f'}
	};
int endx;
int endy;
//"ululldddrdrdu";

/* FUNCTION DECLARATIONS:
* Note: function declaration goes above main, function definition gets
* written below main
* Make sure the function declarations here match your function definitions!
*/
void func1(const string s, const int ct);
void func2(const string s, const int len);
void func3(const string s, const int len);
int func4(const int arr[], const int len);

void func6(int arr[], const int ind, const int len);
void func8(const string s,const int len,const int arr[],const int len2);
void func11(char mat[5][5],const int xcoord[],const int ycoord[], const  int len);
void func12(const string s7, const int len,const int msize);
void func14(const char d);
bool func15();

/****EXTRA CREDIT FUNCTIONS ******/
int func5(const int arr[], const int val, const int len);
void func7(const string s, int arr[], const int len, const int i1, const int i2, const bool do_pr);
void func9(const string s7,const int f9arr1[], const int f9arr2[],const int len1, const int len2);
void func10(const string str10,const int f10arr[],const int len);
void func13(const string s,const int len, const int msize);
/*****END of EC *****************/

/********************************************************/
//FYI: COUT (PRINTING) Info:
/* How to write output on one line versus separate lines:
	 * cout << "hi"<< endl;
	 * pipes "hi" into a buffer, and the endl flushes the buffer and moves to
	 * the next line.  If you want to wait until all the characters are in the
	 * buffer before you flush it and move to the next line, skip the endl;
	 * so you'd have
	 * cout << "hi";
	 * and then whenever you want to flush the buffer, you would just add the
	 * line,
	 * cout << endl;
	 * One final point: you can always add something after each thing that isn't
	 * an endl;.  YOu can add a comma:
	 * cout << x << ",";
	 * or a tab:
	 * cout << x <<"\t";
	 * or even a star:
	 * cout << x <<"*";
*

**********************  MAIN START    ****************************************/
/* Copy and paste the main into your .cpp file. Ctrl-shift-v to maintain formatting*/
int main() {
	string alpha= "abcdefghijklmnopqrstuvwxyz";
	cout << "Hello World!" << endl;
	/*****************************************************/
	/* for func1 */
	string str0 = "coffee! ";
	int x = 4;
	cout << "Func1:" << endl;
	func1(str0,x);


	/*****************************************************/
	/* for func2 */
	cout << "Func2:" << endl;
	string string1 = "kceacruanmpedle sluastethev"; // 28 characters total
	func2(string1,28);



	/*****************************************************/
	/* for func3 */
	cout << "Func3:" << endl;
	string string2 = "speliknuweorrubs tergudeunfe cestmanlbowctoshac";
	func3(string2,47);


	/*****************************************************/
	/* for func4 */
	int f4arr1[6] = {17, 10, 5, 20, 18, 2};
	int f4arr2[8] = {7, 21, 9, 6, 2, 39, 3, 25};
	int f4arr3[4] = {-2,1,7,2};
	int f4arr4[5] = {5, 8, 2, 13, 7};
	int f4arr5[7] = {12, -4, -2, 3, -7, -5, -3};
	cout << "Func4:" << endl;
	cout << alpha[func4(f4arr1,6)]<<alpha[func4(f4arr2,8)]<<
		alpha[func4(f4arr3,4)]<<alpha[func4(f4arr4,5)]<<
			alpha[func4(f4arr5,7)]<<endl;



	/*****************************************************/
	/* for func6 */
	cout << "Func6:" << endl;
	string string6= "leztiwrqekrktfmwrbfhyljmuekpvonitapsxp";
	int f6arr1[10] = {17,4,32,12,8,6,14,24,21,11};
	int f6arr2[7] = {21,33,13,18,5,8,35};
	int f6arr3[4] = {15,19,32,4};
	int f6arr4[5] ={35,20,27,24,6};
	/**/
	func6(f6arr1,7,10);
	for (int i = 0; i < 10; i++) {
		cout << string6[f6arr1[i]];
	}
	cout << " ";
	func6(f6arr2,0,7);
	for (int i = 0; i < 7; i++) {
		cout << string6[f6arr2[i]];
	}
	cout << " ";
	func6(f6arr3,1,4);
	for (int i = 0; i < 4; i++) {
		cout << string6[f6arr3[i]];
	}
	cout << " ";
	func6(f6arr4,2,5);
	for (int i = 0; i < 5; i++) {
		cout << string6[f6arr4[i]];
	}
	cout << endl;


	/*****************************************************/
	/* for func8 */
	cout << "Func8:" << endl;
	string s6 = "xezuhnbl_uiplypdhqlb";
	int len = 20;
	int f8arr[] = {2351,92837,482,65,1039,233,23095,1,2037,693842,283};
	int len2 = 11;
	func8(s6,len,f8arr,len2);

	/*************************************************/
	/* for func11: */
	cout << "Func11:" << endl;
	char mat[5][5] = {{'d','k','e','l','p'},{'a','y','a','m','r'},{'a','i','r','k','f'},{'s','e','w','o','z'},{'r','e','c','u','x'}};
	int xcoord[6] = {3,1,2,2,0,4};
	int ycoord[6] = {2,0,4,4,3,1};
	int  len_a = 6;
	func11(mat,xcoord,ycoord, len_a);

	/*****************************************************/
	/* for func12 */
	cout << "Func12:" << endl;
	string s11 = "mboehdkuxkwpmnfzicosyfmeuqlaitcvwdgn";
	len = 36;
	func12(s11,len,6);


	/*****************************************************/
	/* for func14 */
	cout << "Func 14" << endl;
	string s14 = "ululldddrdrdu";
	matx = 4;
	maty = 2;
	for (int i = 0; i < 13; i++) {
		func14(s14[i]);
	}
	cout << endl << endl;
	/******************************************************/
	/* for func15 */
	cout << "Func15" << endl;
	int exarr[8] = {8,3,9,2,6,4,20,8};
	int eyarr[8] = {2,17,3,6,10,11,9,14};
	int currx[8] = {8,20,3,16,2,22,3,15};
	int curry[8] = {1,9,17,8,6,19,17,13};
	for (int i = 0; i < 8; i++) {
		matx = currx[i];
		maty = curry[i];
		endx = exarr[8-i-1];
		endy = eyarr[8-i-1];
		if (func15()) {
			cout << "u";
		}
		else if (i == 5) {
			cout <<"r";
		}
		else cout <<"s";

	}
	cout << endl << endl;

/*************EXTRA CREDIT ****************/
	/*****************************************************/
	/* for func5 */
	string string5 = "vapkfslifbhnoueweoihsakbix";
	int f5arr1[14] = {57,16, 46, 41,75,31,64,21,18,13,66,68,81,10};
	int f5arr2[20] = {22,66,67,85,90,92,70,81,42,79,32,27,99,25,49,74,68,12,55,94};
	int f5arr3[17] = {96,64,10,73,4,14,71,37,77,52,54,93,19,26,89,84,47};
	int f5arr4[13] = {28,49,44,19,37,42,26,78,12,88,67,51,66};
	int f5arr5[29] = {11,32,82,90,97,84,30,77,46,6,69,41,79,48,17,65,25,53,33,16,5,7,21,94,38,27,95,100,92};
	int f5arr6[15] = {84,30,77,46,6,69,1,79,48,17,65,25,53,33,16};
	cout << "Func5:" << endl;
	cout << string5[func5(f5arr1,48,14)] << string5[ func5(f5arr2,24,20) ]<<string5[func5(f5arr3,80,17) ] << string5 [func5(f5arr4,39,13) ] << string5 [func5(f5arr5,36,29) ] << string5 [func5(f5arr6,27,15) ]<< endl;
	/*****************************************************/
	/* for func7 */
	cout << "Func7:" << endl;
	string s7 = "skldhbeoieldoodwac hkq cocu iaoe crhpogusyiahhifcet";
	int f7arr[27] = {25,45,48,12,10,16,50,9,32,17,19,36,27,33,30,24,20,28,7,6,18,14,37,39,38,42,44};
	func7(s7, f7arr, 27, 18,2,false);  /*  won't decode */
	func7(s7,f7arr,27,12,25,true);  /* will decode */
	/*****************************************************/
	/* for func9 */
	cout << "Func9:" << endl;
	string s9 = "slckfoiold,eryt coteidkfzlvkaljwoeihy dnivgphweugaltzsdxls,gfxnbcm wakrm qblanuaksdhzlkjets, anuakd shojqhwtis uzcdoalbicsoiabasboihs";
	int f9arr1[30] = {2,7,9,10,15,24,36,37,42, 44,51,57,66,68,70,74,76,80,88, 89,92,94,98,101,102,113, 115, 120, 122, 124};
	int f9len1 = 30;
	int f9arr2[17] = {8,16,17,39,40,58,67,71,72,75,77,90,91,93, 99,107,110};
	int f9len2 = 17;
	cout << "before func9 " << endl;
	func9(s9,f9arr1,f9arr2,f9len1,f9len2);

	/*****************************************************/
	/* for func10 */
	cout << "Func10:" << endl;
	string str10 = "alettioe twhaaabosi hkcxl";
	int f10arr[23] = {22,11,13,22,5,13,8,3,3,11,7,14,3,19,11,5,1,3,12,9,4,2,22};
	func10(str10,f10arr,23);

	/*****************************************************/
	/* for func13 */
	cout << "Func13" << endl;
	string str12 = "gboehdpixkwpangzicjsygmeaqlaltmvwdgeabndckswoshbk";
	len = 49;
	func13(str12,len,7);
    /*************END OF EXTRA CREDIT *******************/







}
/*******************************END MAIN *****************************************/

/* This is where you start writing code by filling in the function's */
/* content, below                                                    */
/*********************************************************************/
	/*****************************************************
	func1:( 2pts)
       * Write a function that takes as input:
       *     the string string0
       *     and an integer
       * The function returns:
       *     nothing
       * The functions should loop such that it prints that string the integer number
	 * of times.  So if the string was "glub" and the int was 5, the
	 * function would print out
	 * >>glubglubglubglubglub (or, alternatively,
	 * >>glub
	 * glub
	 * glub
	 * glub
	 * glub
	 *
	 *  Point: to make sure you're comfortable with a basic loop
	 *
	 * (See note above on how to make things print on the same line below)
       * NOTE 2:  All function definition go BELOW the main function
	 */
	/*****************************************************/
void func1(const string s, const int ct) {
/* write function definition here */

}

	/*****************************************************
	  func2: (2 pts)
       * Write a function that takes as input:
       *     the string (string 1) and
	 *    the length of the string.
        * The function returns:
        *     nothing
        * This function should use a while loop to print out every other
        * character, starting at 1

	 * Point: I want to make sure you can loop through a string and that you
	 * know how to use a while loop
       */
void func2(const string s, const int len) {
/* write function definition here */
}

	/*****************************************************
	func3: (2 pts)
       * A) Make a function header that matches the function’s declaration, above
       *    the main.  The function that takes as input:
       *    a string and
       *    the length of the string.
       * The function returns:
       *    nothing
	 * B) Using a for loop, print out every other character in the string,
	 * starting at the last index in the string and working back to the first
	 * character
	 * Point: I want to make sure you know how to use a for loop and how to
       * write a function’s header.
	 */
void func3(const string s, const int len) {
/* write function definition here */
}


	/*****************************************************
	func4: (3 pts)
       * write a function that takes as input:
       *    an array of ints, and
       *    the length of an array.
	 * It returns:
       *    an int.
	 * The function returns the average of the array values.
	 * (Note - if you divide 2 ints and place the resulting value into a variable
	 * that is defined as an int, the result will be an int
	 *
	 * Point: I want to make sure you know how to traverse an array, and sum
	 * numbers in an array, and return a value.
	 */
int func4(const int arr[], const int len) {
/* write function definition here */

}


      /*****************************************************
	func6: (4 pts)
       * write a function that takes as input:
       *     an array of ints,
       *     the length of an array, and
       *     an integer (which acts as an index into the array).
       * It returns:
       *     nothing.
       * The function should find the smallest value in the array, and swap
       * that value with the value at the index integer.
       * For instance, if you've got the following array:
	 * [8,3,5,1,2,7,6,9,4]
	 * and the index sent in was 7:
	 * the smallest value in the array is 1, at index 3.
       * The value at index 7 is 9.  So 1 and
	 * 9 would be swapped in the array, resulting in:
	 * [8,3,5,9,2,7,6,1,4]
	 *
	 * Point: To make sure you can find (and update) the smallest value, and
        * can swap
	 */
void func6(int arr[], const int ind, const int len) {
/* write function definition here */

}


     /***************************************************
          func8: (8 pts)
       * write a function that takes as input:
       *     a string,
       *     the length of the string,
       *     an array of integers,
       *     and the length of the array of numbers.
       * The function  returns:
       *     nothing
	 * For each of the numbers in the array of numbers, the function adds up the
	 * digits in the number.  It then calculates an index into the string(s6, below) by
	 * finding the remainder when dividing by the string size.
	 * So if the string is:
	 * "grandma"
	 * the length of the string is 7.
	 * Say the number in the array of numbers is 5497
	 * Adding the digits results in 25.
	 * If we divide by 7, the remainder is 3.
	 * So the resulting character would be 'n' (which is at index 3 in the string)
	 * The function should print out the letter in the string at that index.
	 * Point: number manipulation
	 */
void func8(const string s, const int len, const int arr[], const int len2) {
/* write function definition here */
}

/*************************************************/
/* func11: (5 pts)
	 /* func11a: write a function that takes as input:
	  *a character matrix,
	  *an array of ints (for the x coordinate)
	  *an array of ints( for the y coordinate)
	  *an int (for the length of the arrays)
	  *the function returns nothing;
	  *The function should print out the matrix at each of the x and y coordinates (so it should
	  *	 print the matrix at the first x and first y value, then the matrix at the second x
	  *	 and second y value, etc., for all values in the x and y array)
	 */
void func11(char mat[5][5], const int xarr[], const int yarr[], const int len) {
/* write function definition here */

}


       /***************************************************
	  func12: (8 pts)
       * write a function that takes as input:
	 *      a string
	 *      the length of the string,
	 *      and a square matrix dimension size.
	 * The function returns:
	 *      nothing
	 * The function creates a matrix of size by size and fills in the characters
	 * such that the first size characters are in the first row, the second size
	 * characters are in the second row, etc.
	 * Then the function should print out the diagonal characters (0,0 to size,size).
	 * Point: creating and accessing a matrix
	 *
	 * */
void func12(const string s7, const int len, const int msize) {
/* write function definition here */

}


/***************************************************
	 func14: (8 pts)
	   *  write a function that takes as input:
	 *    a character
	 * This function uses the global variables at the top of this file:
	 * Global variables are BAD.  But.  They allow you to write functions that
	 * closely resemble methods with fields.  Since we're not using classes and objects
	 * in this mini project, I took it upon myself to be a horrible teacher and
	 * use global variables.  Don't follow my example.
	 * All that being said, this function should use the following horrible no good
	 * very bad global variables:
	 * * int matx;
	 * int maty;
	 * const int matsize = 7;
	 * const char globalmat[matsize][matsize] = {
	 *		{'h','v','s','e','b','d','u'},
	 *		{'k','h','x','b','t','s','r'},
	 *		{'r','a','n','e','l','b','z'},
	 *		{'i','o','r','n','u','m','g'},
	 *		{'n','k','b','m','d','g','i'},
	 *		{'g','f','e','w','e','y','s'},
	 *		{'p','i','r','f','d','e','f'}
	 *		};
	 * This function starts at the location matx and maty.
	 * It should "move" up, down, left, or right, depending on whether the
	 * input character is 'u','d','l',or 'r'.
	 *
	 * But first it should check whether it
	 * can move.  In other words, if matx is 0 and maty is 3, it is currently
	 * at the letter e in the matrix.  If the input character is 'u', nothing can
	 * or should happen.
	 * Another example would be if matx is 3 and maty is 6, it is currently at g.
	 * if the input character is 'r', there is no character to the right, so nothing
	 * should happen.
	 *
	 * If, however, it is possible to move to the square indicated by moving u, d, l, or
	 * r from the current square indicated by matx and maty, the letter at the square
	 * moved to should be printed out and matx or maty should be updated.
	 */

void func14(const char d) {
/* write code here
}
/*******************************************************/
/* func15 (3 pts)
 * This function should be pretty straightforward.  This function also uses the global variables
 * (which, again, makes me a deeply horrible teacher)
 * matx
 * maty
 * endx
 * endy
 * This function checks to see if the matx and maty are the same as the endx and the endy, and returns the
 * boolean value True if they're the same, and false otherwise.
 * That's it.
 * Heads up.  The result actually is a word.  Look it up!  Your vocabulary word of the day!
*/
bool func15() {
/* write code here */
}


/***************EXTRA CREDIT **************/
/*****************************************************
func5: (1 pts)
 * write a function that takes as input:
 *     an array of ints,
 *     the length of an array,
 *     and an integer
* It returns:
 *     an int.
* The function should find the value in the array closest to the integer, and
 * return the index of that integer
*
* Point: To make sure you understand how to update values in a loop
*/
int func5(const int arr[], const int val, const int len) {
	/* write function definition here */
}

/*****************************************************
func7:  (2 pts)
 * write a function that takes as input:
*     a string,
*     an array of ints,
*     the length of an array,
*     2 ints that will act as indices into the array of ints
*     and a boolean value that is set true if the function should print out
*     the values in the string (as described below) or false if the function
*     should not print.
* The function returns:
*   nothing
*
* The function shifts all values in the array to the right between the first and second
* index parameters, and replaces the value at the first index with the value at the last index.
* So, for instance, if the array was:
* [1,2,3,4,5,6,7,8,9]
* and the 2 parameters were:
* 3, 7 (or 7, 3 - you don't know the order),
* the result should be
* [1,2,3,8,4,5,6,7,9]
*
* The function should then use the array numbers as indices into the string
* parameter and should print out those characters.
* an integer (which acts as an index into the array).
*
* Point: To emphasize the number of steps needed in inserting values into an array...
*/
void func7(const string s, int arr[], const int len, const int i1, const int i2,const bool do_pr){
	/* write function definition here */
}
       /***************************************************
	  func9: (3 pts)
        * write a function that takes as input:
	 *    a string,
	 *    2 arrays of ints,
	 *    2 ints (the lengths of both of those arrays)
	 * The function returns:
	 *    nothing
	 * Note: BOTH of the input int arrays are in order, from smallest integer to
	 * largest integer!
	 * The functions creates a new array whose length is the length of the first
	 * array plus the length of the second array.  The function then combines the
	 * first array and the second array into the newly created array such that all
	 * the values are in order.

	 * In other words, if the two arrays are:
	 * [2,4,6,7,8,8,14,15] and [1,2,3,5,6]
	 * the resulting new array would be:
	 * [1,2,2,3,4,5,6,6,7,8,8,14,15]
	 *
	 * The function then uses the integers in the array to print out the
	 * corresponding character in the input string,
	 * e.g.,
	 * If the input string was "saligatorihaboiwhbwoihbw"
	 * the char at index1 is a, the char at index2 is s, etc. so the output would be:
	 * alligattorriw (yeah, not a word, but  you get the idea...)
	 */
void func9(const string s9, const int arr1[],const int arr2[], const int len1, const int len2){
/* write function definition here */

}

	/***************************************************
	  func10: (3 pts)
        * write a function that takes as input:
	 *    a string,
	 *    an array of integers
	 *    an integer that indicates the length of the array
	 * The function returns:
	 *    nothing
	 *
	 * The functions takes the array of integers, and removes all duplicates
	 * (there is more one way to do this).
	 *
	 * In other words, if you've got:
	 * 8,3,6,7,8,1,4,3,6,2,3
	 * the resulting array (aka sub-array) would be:
	 * 8,3,6,7,1,4,2
	 *
	 * The function then uses the remaining integers to print out the
	 * corresponding character in the input string,
       *  Point:  array manipulation, fun challenge!
	 */
void func10(const string str10,const int arr[], const int len) {
/* write function definition here */

}
/***************************************************
	 func13: (3 pts)
	   *  write a function that takes as input:
	 *    a string
		*    the length of the string,
	 *    and a square matrix dimension size.
	 * The function returns:
	 *    nothing
	 * The function creates a matrix of size by size and fills in the characters
	 * such that the first size characters are in the first row, the second size
	 * characters are in the second row, etc.(so far just like the function above)
	 * Then the function should print out the reverse diagonal characters
	 * Top right corner to bottom left corner
	 * Point: creating and accessing a matrix
	 */

void func13(const string s, const int len, const int msize){
	/* write function definition here */

}
