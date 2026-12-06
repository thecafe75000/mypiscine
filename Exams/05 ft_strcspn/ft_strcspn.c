/*
Assignment name	: ft_strcspn
Expected files	: ft_strcspn.c
Allowed functions: None
---------------------------------------------------------------
Reproduce exactly the behavior of the function strcspn
(man strcspn).
The function should be prototyped as follows:
size_t	ft_strcspn(const char *s, const char *reject);

从字符串 s 的开头开始，统计连续出现的、没有出现在 reject 字符串中的字符数量。
一旦在 s 中遇到第一个同时存在于 reject 中的字符，就停止统计。
注意：它返回的是字符数量，而不是字符位置指针，也不是两个字符串的长度。
例如：
s = "42Paris";
reject = "ria";
最终返回3，因为42P都没有出现在ria里，当a出现时，发现字母a是第1个出现在ria里的字母，马上停止统计

*/

#include <stddef.h>

size_t ft_strcspn(const char *s, const char *reject)
{
	size_t i = 0;
	size_t j;

	while (s[i])
	{
		j = 0;
		while (reject[j])
		{
			if(s[i] == reject[j])
				break;
			j++;
		}
		if (reject[j] != '\0')
			break;
		i++;
	}
	return (i);
}

#include <stdio.h>

int main(void)
{
	int count = 0;
	count = ft_strcspn("42paris", "ria");
	printf("%d\n", count);
	return (0);
}
