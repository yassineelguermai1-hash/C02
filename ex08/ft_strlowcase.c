char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] = str[i] + 32;
		i++;
	}
	return (str);
}
#include <stdio.h>

char	*ft_strlowcase(char *str);
#include <stdio.h>
int	main()
{
	char	str1[] = "SALUT, COMMENT TU VAS ? 42 !";
	char	str2[] = "MiXeD CaSe abc_XYZ";
	char	str3[] = "";

	printf("Avant : %s\n", str1);
	printf("Après : %s\n\n", ft_strlowcase(str1));

	printf("Avant : %s\n", str2);
	printf("Après : %s\n\n", ft_strlowcase(str2));

	printf("Avant : '%s'\n", str3);
	printf("Après : '%s'\n", ft_strlowcase(str3));

	return (0);
}