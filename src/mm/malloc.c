// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */

	void *mem = mmap(0, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);

	if (mem == MAP_FAILED)
	{
		return NULL;
	}

	return mem;
}

void *calloc(size_t nmemb, size_t size)
{
	void *mem = mmap(0, nmemb * size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);

	if (mem == MAP_FAILED)
	{
		return NULL;
	}

	memset(mem, 0, nmemb * size);

	return mem;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	if (ptr == NULL)
		return;
	munmap(ptr, sizeof(*ptr));
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */

	if (ptr == NULL) {
		return malloc(size);
	}

	void *mem = mmap(0, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);

	if (mem == MAP_FAILED) {
		return NULL;
	}

	return mem;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	if (nmemb == 0 || size == 0) {
		free(ptr);
		return NULL;
	}
	return realloc(ptr, nmemb * size);
}
