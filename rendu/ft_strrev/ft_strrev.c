
char	*ft_strrev(char *str)
{
	int	i = 0;
	int j = 0;
	char rev[1000] = "";
	while (str[i] != '\0')
		i++;
	if (i == 0)
		return (str);
	i--;
	while (i >= 0)
	{
		rev[j] = str[i];
		i--;
		j++;
	}
	i++;
	while (i < j)
	{
		str[i] = rev[i];
		i++;
	}
	return (str);
}

// int main(void)
// {
// 	char str[] = "zaz";
// 	ft_strrev(str);
// 	return (0);
// }