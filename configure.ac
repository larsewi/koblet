#                                               -*- Autoconf -*-
# Process this file with autoconf to produce a configure script.

AC_PREREQ([2.72])
AC_INIT([koblet], [0.1.0], [https://github.com/larsewi/koblet/issues], [koblet], [https://github.com/larsewi/koblet])
AC_CONFIG_SRCDIR([lib/koblet.cpp])
AC_CONFIG_HEADERS([config.h])
AC_CONFIG_MACRO_DIRS([m4])

AM_INIT_AUTOMAKE([-Wall -Werror foreign subdir-objects])

# Checks for programs.
AC_PROG_CXX
AC_PROG_CC
AM_PROG_AR
AC_PROG_AWK
AC_PROG_INSTALL
AC_PROG_LN_S
AC_PROG_MAKE_SET
AC_CHECK_PROGS([CLANG_FORMAT], [clang-format], [clang-format])

LT_INIT

# Checks for libraries.
PKG_CHECK_MODULES([OPENSSL], [openssl])

# Checks for header files.

# Checks for typedefs, structures, and compiler characteristics.

# Checks for library functions.

AC_CONFIG_TESTDIR([tests], [client:server:tests])
AC_CONFIG_FILES([Makefile
                 client/Makefile
                 lib/Makefile
                 server/Makefile
                 tests/Makefile])

AC_OUTPUT
