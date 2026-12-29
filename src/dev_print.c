#include "ft_ls.h"
#include <stdio.h>
#include <sys/stat.h>
#include <sys/sysmacros.h>
#include <time.h>

static void	dev_print_time(char *label, struct timespec t)
{
	printf("  %-8s %ld.%09ld  %s", label, (long)t.tv_sec, t.tv_nsec,
		ctime(&t.tv_sec));
}

void	dev_print_file(t_file *file)
{
	struct stat	*s;

	s = &file->info;
	printf("name: %s\n", file->name);
	printf("path: %s\n", file->path);
	printf("  dev      %u,%u\n", major(s->st_dev), minor(s->st_dev));
	printf("  ino      %lu\n", (unsigned long)s->st_ino);
	printf("  mode     %o\n", s->st_mode);
	printf("  nlink    %lu\n", (unsigned long)s->st_nlink);
	printf("  uid      %u\n", s->st_uid);
	printf("  gid      %u\n", s->st_gid);
	printf("  rdev     %u,%u\n", major(s->st_rdev), minor(s->st_rdev));
	printf("  size     %ld\n", (long)s->st_size);
	printf("  blksize  %ld\n", (long)s->st_blksize);
	printf("  blocks   %ld\n", (long)s->st_blocks);
	dev_print_time("atime", s->st_atim);
	dev_print_time("mtime", s->st_mtim);
	dev_print_time("ctime", s->st_ctim);
	printf("\n");
}
