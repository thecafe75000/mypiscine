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

	每个字符只有两种位置：
		它是一个单词的第一个字符
			小写字母 -> 大写
			其他字符 -> 原样输出
		它不是单词的第一个字符
			大写字母 -> 小写
			其他字符 -> 原样输出
	怎么判断“这是单词第一个字符”：
		可以用一个变量，比如：int new_word 表示当前字符是不是单词开头
		初始时 new_word = 1 因为字符串一开始，如果第一个字符不是空格/tab，那它就是单词开头
		遍历时：
			如果遇到空格或 tab：new_word = 1 表示下一个非空格/tab 字符会是新单词开头
			如果遇到普通字符，表示已经进入一个单词内部了：
				如果 new_word == 1，按首字母规则处理
				否则按普通字母规则处理
				new_word = 0;
			即：
				new_word == 1 表示“这是单词开头位置”，如果当前字符是字母，就按首字母规则处理成大写。
				new_word == 0 表示“这是单词内部位置”，如果当前字符是字母，就按普通规则处理成小写。
				new_word 不是直接表示“这个字符要不要大写”，而是表示当前是不是新单词的开头

	这题和 rstr_capitalizer(每个单词的最后一个字母要变成大写，单词的其余字母要变成小写)的要求正好相反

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
