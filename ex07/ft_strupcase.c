char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] = str[i] - 32;
		i++;
	}
	return (str);
}
#include <stdio.h>
int	main(void)
{
	char	str1[] = "BONJOUR TOUT LE MONDE";
	char	str2[] = "MiXeD CaSe 123 !";
	char	str3[] = "ABC_xyz";

	printf("Avant : %s\n", str1);
	printf("Après : %s\n\n", ft_strupcase(str1));

	printf("Avant : %s\n", str2);
	printf("Après : %s\n\n", ft_strupcase(str2));

	printf("Avant : %s\n", str3);
	printf("Après : %s\n", ft_strupcase(str3));

	return (0);
}