/*

#include<stdio.h>
int main()
{
	int a = 7, b = 2;		//  定义两个整型变量 a、b
	float x = 7.0, y = 2.0;		//  定义两个浮点型变量 x、y
	printf("a + b = %d\n", a + b);
	printf("a - b = %d\n", a - b);
	printf("a * b = %d\n", a * b);
	printf("a / b = %d\n", a / b);		//  使用'/' 来进行整数除法，结果为整数；a、b都是整型，所以结果为整数
	printf("a %% b = %d\n", a % b);		//  使用'%%' 来打印 '%' ；‘%’用于取余
	printf("+a = %d\n", +a);
	printf("-a = %d\n", -a);

	printf("a/y = %.1f\n", a / y);
	return 0;
}

*/




/*

#include<stdio.h>
int main()
{
	int a = 5, b = 2;
	double c = (double)a / b;		//  将整型变量 a 强制转换为 double 类型，然后再进行除法运算，结果为浮点数
	printf("c = %.1f\n", c);
	return 0;
}

*/



/*

#include<stdio.h>
int main()
{
	double x = 3.84;
	int y = (int)x;		//  将浮点型变量 x 强制转换为整型.强转后精度损失
	printf("y = %d\n", y);
	return 0;
}

*/



/*

#include<stdio.h>

int main(void)
{
	int a = 5, b;

	b = ++a;		//  前置自增运算符，先将 a 的值加 1，然后再将 a 的值赋给 b
	printf("a = %d, b = %d\n", a, b);//  输出 a = 6, b = 6

	b = a++;		//  后置自增运算符，先将 a 的值赋给 b，然后再将 a 的值加 1
	printf("a = %d, b = %d\n", a, b);//  输出 a = 6, b = 5

	return 0;
}

*/




/*

#include<stdio.h>

int main(void)
{
	int a = 5, b;

	b = a--;		//  后置自减运算符，先将 a 的值赋给 b，然后再将 a 的值减 1
	printf("a = %d, b = %d\n", a, b);//  输出 a = 4, b = 5

	b = --a;		//  前置自减运算符，先将 a 的值减 1，然后再将 a 的值赋给 b
	printf("a = %d, b = %d\n", a, b);//  输出 a = 3, b = 3

	return 0;
}

*/