/*
Assignment name  : str_capitalizer
Expected files   : str_capitalizer.c
Allowed functions: write
--------------------------------------------------------------------------------
Write a program that takes one or several strings and, for each argument,
capitalizes the first character of each word (If it's a letter, obviously),
puts the rest in lowercase, and displays the result on the standard output,
followed by a \n.
A "word" is defined as a part of a string delimited either by spaces/tabs, or
by the start/end of the string. If a word only has one letter, it must be
capitalized.
If there are no arguments, the progam must display \n.

Example:
$> ./str_capitalizer | cat -e
$
$> ./str_capitalizer "Premier PETIT TesT" | cat -e
Premier Petit Test$
$> ./str_capitalizer "DeuxiEmE tEST uN PEU moinS  facile" "   attention C'EST pas dur QUAND mEmE" "ALLer UN DeRNier 0123456789pour LA rouTE    E " | cat
	-e
Deuxieme Test Un Peu Moins  Facile$
   Attention C'est Pas Dur Quand Meme$
Aller Un Dernier 0123456789pour La Route    E $
$>

   写一个程序把输入的每句话整理成“每个单词首字母大写，其他字母小写”

   规则：
	程序从命令行参数拿字符串
	每个参数处理完输出一行
	单词只用空格和 tab 分开
	每个单词：
		第一个字母变大写
		后面的字母变小写
		数字、符号不变
	没有参数时，只输出一个空行

	这题和 rstr_capitalizer(每个单词的最后一个字母要变成大写，单词的其余字母要变成小写)的要求正好相反

	当前字母前面的字符是分隔符，则将当前字母转换为大写；否则转换为小写，
	也就是第一个字母变大写：
	if (is_space(av[i][j - 1]))
		av[i][j] = to_upper(av[i][j]);
	else
		av[i][j] = to_lower(av[i][j]);

*/

#include <unistd.h>

int	is_space(char c)
{
	return (c == ' ' || c == '\t' || c == '\0');
}

int	is_letter(char c)
{
	return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}

// 大小字母转小写
char	to_lower(char c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

// 小写字母转大写
char	to_upper(char c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

int	main(int ac, char **av)
{
	int	j;
	int	i;

	if (ac == 1)
	{
		write(1, "\n", 1);
		return (0);
	}
	i = 1;
	while (i < ac)
	{
		j = 0;
		while (av[i][j])
		{
			if (is_letter(av[i][j]))
			{
				if (is_space(av[i][j - 1]))
					av[i][j] = to_upper(av[i][j]);
				else
					av[i][j] = to_lower(av[i][j]);
			}
			write(1, &av[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
