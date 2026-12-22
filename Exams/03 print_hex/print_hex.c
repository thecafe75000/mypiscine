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

	下面这几行代码，是把10进制数字转成16进制数字，并以倒序方式存入hex[]数组
	while (result > 0)
	{
		hex[j] = base[result % 16]; // 余数法天然生成“逆序数字”
		result = result / 16;  // 去掉当前最低位
		j++;
	}
	while (j > 0) // 上面用倒序的方式把数字存入数组，因此输出就要反向输出才能输出正确数字
	{
		j--;
		write(1, &hex[j], 1);
	}

	为什么不先把高位存入数组，然后正常顺序输出呢？
	不是不能做，而是“整数除法的天然行为”决定了你很难直接得到高位，只能先得到低位
	但在纯整数运算里，你只有：
		% 10（或 % 16） 拿最低位
		/ 10（或 / 16） 去掉最低位，拿到高位的数字
	你没有任何操作可以直接拿“最高位”

	base 数组就是按照数字值（0~15）作为下标建立的一张映射表:
		base[0]  == '0'
		base[1]  == '1'
		base[2]  == '2'
		...
		base[9]  == '9'
		base[10] == 'a'
		base[11] == 'b'
		...
		base[15] == 'f'
	也可以理解成：
		数字值     对应字符
		0   -----> '0'
		1   -----> '1'
		2   -----> '2'
		...
		9   -----> '9'
		10  -----> 'a'
		11  -----> 'b'
		...
		15  -----> 'f'

	对于任意进制（N 进制），转换算法都是：
		当前位的数字值 = num % N
		当前位的字符   = base[num % N]
		下一轮处理     = num / N
*/

// 接收一个十进制整数作为命令行参数，将它转换成十六进制（Hexadecimal），然后输出
#include <unistd.h>

int	ft_atoi(char *s)
{
	int	i;
	int	res;

	i = 0;
	res = 0;
	while (s[i] >= '0' && s[i] <= '9')
	{
		res = res * 10 + s[i] - '0';
		i++;
	}
	return (res);
}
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
	int num;

	if (argc == 2)
	{
		num = ft_atoi(argv[1]);
		print_hex_rec(num);
	}
	write(1, "\n", 1);
	return (0);
}
