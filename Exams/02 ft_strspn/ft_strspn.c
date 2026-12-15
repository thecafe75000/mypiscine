/*
	这道题的核心是：
	从字符串开头开始检查，一旦遇到第一个不属于 accept 的字符，就立即停止，并返回此前连续匹配的字符数量

	两个参数：
		- s：需要检查的字符串
		- accept：允许出现的字符集合

	返回值：
		从 s 的开头开始，统计有多少个连续字符也存在于 accept 中，遇到第一个不匹配的字符就停止
	strspn = 从字符串开头，数一数连续匹配了多少个字符

	举例：
	s = "12345abc678";
	accept = "0123456789";
	从 s 的第一个字符开始检查, 前5个匹配，遇到a停止，返回5，因为只有前5个连续的数字属于accept

	s[i] != accept[j]：
	只要不相等，就说明还没有找到目标字符，因此继续检查 accept 的下一个字符

	if (accept[j] == '\0')
		return (i);
	意思是：当前字符 s[i] 在整个 accept 中都没有找到，因此停止搜索，返回此前连续匹配的字符数量

	函数末尾的return (i)
	意思是：s 中的所有字符都已经检查完毕，而且全部存在于 accept 中
*/

#include <stddef.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (s[i])
	{
		j = 0;
		while (accept[j] && s[i] != accept[j])
			j++;
		if (accept[j] == '\0')
			return (i);
		i++;
	}
	return (i);
}

#include <stdio.h>
#include <string.h>

static void	test_strspn(const char *s, const char *accept)
{
	size_t	expected;
	size_t	actual;

	expected = strspn(s, accept);
	actual = ft_strspn(s, accept);
	printf("s:      \"%s\"\n", s);
	printf("accept: \"%s\"\n", accept);
	printf("strspn:    %zu\n", expected);
	printf("ft_strspn: %zu\n", actual);
	if (expected == actual)
		printf("RESULT: OK\n\n");
	else
		printf("RESULT: FAIL\n\n");
}

int	main(void)
{
	test_strspn("12345abc678", "0123456789");
	test_strspn("abc123", "0123456789");
	test_strspn("aabbcc123", "abc");
	test_strspn("12ab34", "0123456789");
	test_strspn("abcdef", "abcdef");
	test_strspn("hello", "xyz");
	test_strspn("", "abc");
	test_strspn("abcdef", "");
	return (0);
}
