/*
Assignment name  : print_bits
Expected files   : print_bits.c
Allowed functions: write
--------------------------------------------------------------------------------
Write a function that takes a byte, and prints it in binary WITHOUT A NEWLINE
AT THE END.

Your function must be declared as follows:
void	print_bits(unsigned char octet);

Example, if you pass 2 to print_bits, it will print "00000010"

要求你把一个 unsigned char 类型的数字转换成二进制形式，并且按照 8 位（8 bits） 的格式输出。
这道题的核心知识是：
1. 理解一个字节（Byte）包含 8 个 bit。
2. 理解二进制数的位排列。
3. 使用位运算 & 和 >> 检查每一个 bit。
4. 按照从最高位到最低位的顺序输出。
*/

#include <unistd.h>

void	print_bits(unsigned char octet)
{
	int		i;
	char	bit;

	i = 7;
	while (i >= 0)
	{
		bit = ((octet >> i) & 1) + '0'; 
		write(1, &bit, 1);
		i--;
	}
}

#include <stdio.h>

int	main(void)
{
	print_bits(2);
	printf("\n");
	print_bits(5);
	printf("\n");
	print_bits(255);
	printf("\n");
	print_bits(128);
	printf("\n");
	return (0);
}
