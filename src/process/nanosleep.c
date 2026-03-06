// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>
#include <stddef.h>
#include <time.h>


int nanosleep(struct timespec *req, struct timespec *rem)
{
	int call = syscall(__NR_nanosleep, req, rem);

	if(call < 0)
	{
		errno = -call;
		return -1;
	}
	// 	errno = -call;
	// 	return call;
	// }

	return 0;
}
