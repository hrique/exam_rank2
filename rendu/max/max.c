int	max(int *tab, unsigned int len)
{
	int	i = 0;
	int higher = tab[0];
	if (len == 0)
		return (0);
	while (i < len)
	{
		if (tab[i] > higher)
			higher = tab[i];
		i++;
	}
	return (higher);
}
