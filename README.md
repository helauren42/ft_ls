# ft_ls

A reimplementation of `ls`.

## Usage

```sh
./ft_ls [-1Radfglrtu] [--] [path ...]
```

With no path, it lists the current directory. Entries are sorted by name and
names starting with `.` are hidden. Everything after `--` is treated as a path,
even if it starts with `-`.

## Options

### Mandatory

| Option | Effect |
|---|---|
| `-l` | Long format: type and permissions, link count, owner, group, size, date, name |
| `-R` | List subdirectories recursively |
| `-a` | Show entries starting with `.` |
| `-r` | Reverse the sort order |
| `-t` | Sort by modification time, newest first |

### Bonus

| Option | Effect |
|---|---|
| `-u` | Use access time instead of modification time (see below) |
| `-f` | Don't sort, and show entries starting with `.` (turns on `-a`) |
| `-d` | List directories themselves, not their contents |
| `-g` | Long format like `-l`, but without the owner |
| `-1` | One entry per line |

### `-u` combinations

| Options | Sorted by | Date shown |
|---|---|---|
| `-u` | access time | none |
| `-lu` | name | access time |
| `-ltu` | access time | access time |
