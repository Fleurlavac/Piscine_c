#include <unistd.h>

int inter(char *str, char c, int len)
{
	int i = 0;

	while(str[i] && (i < len || len == -1))
	{
		if(str[i++] == c)
			return(1);
	}
	return (0);
}
int main()