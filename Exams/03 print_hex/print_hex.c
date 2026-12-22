/*
Assignment name  : print_hex
Expected files   : print_hex.c
Allowed functions: write
--------------------------------------------------------------------------------
Write a program that takes a positive (or zero) number expressed in base 10,
and displays it in base 16 (lowercase letters) followed by a newline.
If the number of parameters is not 1, the program displays a newline.

Examples:
$> ./print_hex "10" | cat -e
a$
$> ./print_hex "255" | cat -e
ff$
$> ./print_hex "5156454" | cat -e
4eae66$
$> ./print_hex | cat -e
$

	题目要求：
	把命令行输入的十进制数字字符串，转换成十六进制并输出（小写），最后输出换行

	1. ft_atoi()：将字符串形式的十进制数字转换成整数。
	2. print_hex_rec()：通过递归将十进制整数转换成十六进制,
		只要我们计算出一个 0～15 的数字，就可以通过数组下标找到对应的十六进制字符
		n / 16：整数除法，得到商
		n % 16：取余数，得到余数
	十进制转换成十六进制，本质上就是不断除以 16，记录余数
	递归调用先处理高位，递归返回后再处理低位, 最终输出顺序是正确的
	3. main()：获取命令行参数，调用前面两个函数
*/

// 接收一个十进制整数作为命令行参数，将它转换成十六进制（Hexadecimal），然后输出
#include <unistd.h>

int	ft_atoi(char *str)
{
	int	i;
	int	res;

	i = 0;
	res = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + str[i] - '0';
		i++;
	}
	return (res);
}

// 通过递归将十进制整数转换成十六进制
void	print_hex_rec(int n)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (n >= 16)
		print_hex_rec(n / 16);
	write(1, &hex[n % 16], 1);
}

int	main(int argc, char **argv)
{
	int	num;

	if (argc == 2)
	{
		num = ft_atoi(argv[1]);
		print_hex_rec(num);
	}
	write(1, "\n", 1);
	return (0);
}
