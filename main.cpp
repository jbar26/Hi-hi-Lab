#include <iostream>;
#include <string>;
#include <cassert>;
using namespace std;

int strcmp_case_insensitive(string one, string two)
{
	
	int i = 0;
	
	while (i < one.length() && i < two.length())
	{
		char c1 = one[i];
		char c2 = two[i];
		int val1 = int(c1);
		int val2 = int(c2);
		if (abs(val1 - val2) != 32)   // characters are different - checking case
		{
			if (val1 - val2 < 0)
			{
				return -1;
			}
			else if (val1 - val2 > 0)
			{
				return 1;
			}
		}
		i++;
	}



	if (one.length() == two.length())  // same characters and same length
	{
		return 0;
	}
	else if (one.length() < two.length()) // same characters but not same length
	{
		return -1;
	}
	else
	{
		
		return 1; 
	}
}

void tests()
{
	assert(strcmp_case_insensitive("str1", "str2") == -1);
	assert(strcmp_case_insensitive("str2", "str1") == 1);
	assert(strcmp_case_insensitive("str1", "str1") == 0);
	assert(strcmp_case_insensitive("car", "cat") == -1);
	assert(strcmp_case_insensitive("car", "carries") == -1);
	assert(strcmp_case_insensitive("carries", "car") == 1);
	assert(strcmp_case_insensitive("car", "CAR") == 0);
	assert(strcmp_case_insensitive("cAR", "Car") == 0);
	assert(strcmp_case_insensitive("C", "c") == 0);
	assert(strcmp_case_insensitive("String one", "string ONE") == 0);

	cout << "All tests passed!" << endl;
}

int main()
{
	cout << "The comparison of \"String one\" and \"string two\" is " << strcmp_case_insensitive("String one", "string two") << endl;
	cout << "The comparison of \"String one\" and \"string ONE\" is " << strcmp_case_insensitive("String one", "string ONE") << endl;
	cout << "The comparison of \"String two\" and \"string one\" is " << strcmp_case_insensitive("String two", "string one") << endl;
	
	tests();
	
}