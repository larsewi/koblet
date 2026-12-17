ACLOCAL_AMFLAGS = -I m4
SUBDIRS = lib client server . tests

FORMAT_DIRS = client include lib server tests
FORMAT_FIND = find $(FORMAT_DIRS) \( -name '*.c' -o -name '*.cpp' -o -name '*.h' -o -name '*.hpp' \)

.PHONY: format format-check

format:
	cd $(top_srcdir) && $(FORMAT_FIND) -exec $(CLANG_FORMAT) -i --verbose {} +

format-check:
	cd $(top_srcdir) && $(FORMAT_FIND) -exec $(CLANG_FORMAT) --dry-run -Werror {} +
