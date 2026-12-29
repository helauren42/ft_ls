# Functions behind ls

Check these against the allowed functions in `subject.pdf`.

## Core (plain `ls`)

- `opendir`: open a directory
- `readdir`: get the next entry (name), `NULL` at the end
- `closedir`: close it

## File info (`-l`, `-t`, `-R`)

- `lstat`: type, permissions, link count, owner, size, times and blocks, without following symlinks
- `stat`: same, but follows symlinks
- `readlink`: a symlink's target, for `link -> target`. It doesn't add the `\0`.

## Numbers to text (`-l`)

- `getpwuid`: user ID to user name
- `getgrgid`: group ID to group name
- `time`, `ctime`: current time and date formatting

## Output and errors

- `write`, `malloc`, `free`, `exit`
- `perror`, `strerror`: messages like "No such file or directory"

## Bonus

- `llistxattr`, `lgetxattr`: ACLs and extended attributes
- `ioctl` with `TIOCGWINSZ`: terminal width, for columns
- `isatty`: whether output is a terminal

## Useful

- `strace ls -l`: watch the system calls the real `ls` makes
- `man 3 readdir`, `man 2 lstat`
- `man 7 inode`: the `st_mode` bits

## Testing ACLs

`ls -l` prints a `+` after the permissions if the file has an ACL:
`system.posix_acl_access` or `system.posix_acl_default` in `llistxattr`.

Add an ACL. The user or group must exist:

```sh
setfacl -m u:nobody:rw file    # one user
setfacl -m g:users:r file      # one group
```

Add a default ACL. Directories only, new files created inside inherit it:

```sh
setfacl -d -m u:nobody:r dir
```

Check the result:

```sh
ls -ld file dir                # shows the +
getfacl file                   # shows the rules
getfattr -m - -d -e hex file   # shows the raw attribute
```

Remove ACLs:

```sh
setfacl -x u:nobody file       # one rule
setfacl -k dir                 # default ACL only
setfacl -b file                # everything
```
