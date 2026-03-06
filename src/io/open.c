// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int open(const char *filename, int flags, ...)
{
	/* TODO: Implement open system call. */
	mode_t mode = 0;
	va_list list;
	int call = 0;
	if(flags == O_CREAT) {
		va_start(list, flags);
		mode = va_arg(list, mode_t);
		va_end(list);
		call = syscall(__NR_open, filename, flags, mode);
	} else {
		call = syscall(__NR_open, filename, flags);
	}

	if(call < 0) {
		errno = -call;
		return -1;
	} else {
		return call;
	}
}
