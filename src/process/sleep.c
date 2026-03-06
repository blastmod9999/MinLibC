#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>
#include <time.h>

unsigned int sleep(unsigned int seconds)
{
	struct timespec sleep_time;
	struct timespec remaining_time;
	sleep_time.tv_sec = seconds;
	sleep_time.tv_nsec = 0;

	nanosleep(&sleep_time, &remaining_time);
	//int call = syscall(__NR_nanosleep, &sleep_time, &remaining_time);

	if(remaining_time.tv_sec > 0) {
		//errno = -call;
		return remaining_time.tv_sec;
	}

	return 0;
}
