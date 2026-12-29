#include "ft_ls.h"
#include <grp.h>
#include <pwd.h>
#include <stdio.h>
#include <sys/stat.h>
#include <sys/sysmacros.h>
#include <sys/types.h>
#include <time.h>

static void	dev_print_time(const char *label, const struct timespec t)
{
	printf("  %-8s %ld.%09ld  %s", label, (long)t.tv_sec, t.tv_nsec,
		ctime(&t.tv_sec));
}

static void	dev_print_xattr(const char *path)
{
	char	*list;
	ssize_t	len;
	ssize_t	i;

	len = llistxattr(path, NULL, 0);
	printf("  llistxattr returned %zd\n", len);
	if (len == -1)
		perror("  llistxattr");
	if (len <= 0)
		return ;
	list = malloc(len);
	if (!list)
		return ;
	len = llistxattr(path, list, len);
	i = 0;
	while (i < len)
	{
		printf("    %s\n", &list[i]);
		i += ft_strlen(&list[i]) + 1;
	}
	free(list);
}

static void	dev_print_file(const t_file file)
{
	struct stat		s;
	struct group	*gr;

	s = file.info;
	gr = getgrgid(s.st_gid);
	printf("name: %s\n", file.name);
	printf("path: %s\n", file.path);
	printf("  dev      %u,%u\n", major(s.st_dev), minor(s.st_dev));
	printf("  ino      %lu\n", (unsigned long)s.st_ino);
	printf("  mode     %o\n", s.st_mode);
	printf("  nlink    %lu\n", (unsigned long)s.st_nlink);
	printf("  uid      %u\n", s.st_uid);
	printf("  user from uid      %s\n", getpwuid(s.st_uid)->pw_name);
	printf("  gid      %u\n", s.st_gid);
	if (gr)
		printf("  group from gid     %s\n", gr->gr_name);
	else
		printf("  group from gid     %u\n", s.st_gid);
	printf("  rdev     %u,%u\n", major(s.st_rdev), minor(s.st_rdev));
	printf("  size     %ld\n", (long)s.st_size);
	printf("  blksize  %ld\n", (long)s.st_blksize);
	printf("  blocks   %ld\n", (long)s.st_blocks);
	dev_print_time("atime", s.st_atim);
	dev_print_time("mtime", s.st_mtim);
	dev_print_time("ctime", s.st_ctim);
	dev_print_xattr(file.path);
	printf("\n");
}

void	dev_print_files(const t_file *file, const size_t count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		dev_print_file(file[i]);
		i++;
	}
}
