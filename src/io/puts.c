// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>
#include <string.h>

int puts(const char *s)
{
	const char *newline = "\n";
	//strcat(s, newline);
	int call = syscall(__NR_write, 1, s, strlen(s) + 1);
	call = syscall(__NR_write, 1, newline, 1);

	if(call < 0) {
		errno = call;
		return call;
	}

	return call;
}
