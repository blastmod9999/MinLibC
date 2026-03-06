// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	char *temp = destination;
	while ((*destination++ = *source++) != '\0') {
	    continue;
	}

	return temp;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	char *temp = destination;
	while (len > 0 && (*source != '\0')) {
		*destination++ = *source++;
		len--;
	}

	if(len == 0)
		return temp;
	else
		while (len > 0) {
			*destination++ = '\0';
			len--;
		}

	return temp;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	char *temp = destination;

	while (*destination != '\0')
	{
		destination++;
	}

	while ((*destination++ = *source++) != '\0')
		;

	return temp;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */

	char *temp = destination;

	while (*destination != '\0')
	{
		destination++;
	}

	while (len-- != 0 && *source != '\0')
	{
		*destination++ = *source++;
	}

	*destination++ = '\0';

	// while((*destination++ = *source++)!='\0' && --len!=0);

	return temp;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */

	while ((*str1 == *str2) && (*str1 != '\0' || *str2 != '\0'))
	{
		str1++;
		str2++;
	}
	return *str1 - *str2;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */

	while ((*str1 == *str2) && (*str1 != '\0' || *str2 != '\0') && --len != 0)
	{
		str1++;
		str2++;
	}
	return *str1 - *str2;
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */

	while (*str != '\0')
	{
		if (*str == c)
			return (char *)str;
		str++;
	}
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	const char *last = NULL;
	while (*str != '\0')
	{
		if (*str == c)
			last = str;
		str++;
	}
	return (char *)last;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	if (*needle == '\0')
		return (char *)haystack;
	const char *temp = needle;
	while (*haystack != '\0')
	{
		if (*haystack == *temp) {
			const char *temp_h = haystack;
			while (*temp != '\0' && *temp_h == *temp)
			{
				temp_h++;
				temp++;
			}
			if (*temp == '\0') {
				return (char *)haystack;
			}
		}
		haystack++;
		temp = needle;
	}

	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	if (*needle == '\0')
		return (char *)haystack;
	const char *temp = needle;
	const char *last = NULL;
	while (*haystack != '\0')
	{
		if (*haystack == *temp)
		{
			const char *temp_h = haystack;
			while (*temp != '\0' && *temp_h == *temp)
			{
				temp_h++;
				temp++;
			}
			if (*temp == '\0')
			{
				last = haystack;
			}
		}
		haystack++;
		temp = needle;
	}

	return (char *)last;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
	char *temp = destination;
	const char *temp_src = source;
	while (num > 0)
	{
		*temp++ = *temp_src++;
		num--;
	}

	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */

	if (destination == source)
		return destination;

	char *temp_dest = destination;
	const char *temp_src = source;

	if (temp_dest > temp_src)
	{
		temp_dest = temp_dest + num - 1;
		temp_src = temp_src + num - 1;
		while (num > 0)
		{
			*temp_dest-- = *temp_src--;
			num--;
		}
	} else {
		while (num > 0)
		{
			*temp_dest++ = *temp_src++;
			num--;
		}
	}

	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	const char *temp_p1 = ptr1;
	const char *temp_p2 = ptr2;

	while ((*temp_p1 == *temp_p2) && num > 0)
	{
		temp_p1++;
		temp_p2++;
		num--;
	}
	if (num == 0)
		return 0;
	return *temp_p1 - *temp_p2;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
	char *temp_src = source;

	while (num > 0)
	{
		*temp_src++ = (char)value;
		num--;
	}

	return source;
}
