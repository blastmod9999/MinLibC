// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int close(int fd)
{
	/* TODO: Implement close(). */
	int call;

	if(!fd) {
		errno = fd;
		return -1;
	}

	call = syscall(__NR_close, fd);

	return call;
}
