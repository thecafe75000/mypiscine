
/*
	字符串遍历 + 字符匹配题目
	它的核心任务是：
		在第一个字符串 s1 中，从左向右寻找第一个同时出现在第二个字符串 s2 中的字符，
		并返回这个字符在 s1 中的地址

	注意：返回的不是一个新创建的字符串，而是指向原始字符串 s1 内部某个位置的指针
	要求的是 s1 中第一个匹配的字符，而不是所有匹配字符
	每次外层循环进入一个新的字符，都必须从 s2 的第一个字符重新开始搜索
*/
char	*ft_strpbrk(const char *s1, const char *s2)
{
	int	i;
	int	j;

	i = 0;
	while (s1[i])
	{
		j = 0;
		while (s2[j])
		{
			if (s1[i] == s2[j])
				return ((char *)&s1[i]);
			j++;
		}
		i++;
	}
	return (0);
}

#include <stdio.h>
#include <string.h>

static void	test_strpbrk(const char *s1, const char *s2)
{
	char	*expected;
	char	*actual;

	expected = strpbrk(s1, s2);
	actual = ft_strpbrk(s1, s2);
	printf("s1: \"%s\" | s2: \"%s\"\n", s1, s2);
	printf("strpbrk:    %s\n", expected ? expected : "NULL");
	printf("ft_strpbrk: %s\n", actual ? actual : "NULL");
	if (expected == actual)
		printf("RESULT: OK\n\n");
	else
		printf("RESULT: FAIL\n\n");
}

int	main(void)
{
	test_strpbrk("hello world", "aeiou");
	test_strpbrk("hello world", "xyz");
	test_strpbrk("42 Paris", "0123456789");
	test_strpbrk("abcdef", "fed");
	test_strpbrk("abcdef", "");
	test_strpbrk("", "abcdef");
	test_strpbrk("hello", "h");
	return (0);
}
