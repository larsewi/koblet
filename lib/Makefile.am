AM_CXXFLAGS = -std=c++23 -Wall -Wextra -Werror
AM_CPPFLAGS = -I$(top_srcdir)/include $(OPENSSL_CFLAGS)

lib_LTLIBRARIES = libkoblet.la

include_HEADERS = $(top_srcdir)/include/koblet.h

libkoblet_la_SOURCES = koblet.cpp ssl.cpp ssl.hpp
libkoblet_la_LIBADD = $(OPENSSL_LIBS)
