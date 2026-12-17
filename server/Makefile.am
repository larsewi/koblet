AM_CXXFLAGS = -std=c++23 -Wall -Wextra -Werror
AM_CPPFLAGS = -I$(top_srcdir)/include

bin_PROGRAMS = koblet-server

koblet_server_SOURCES = server.cpp
koblet_server_LDADD = $(top_builddir)/lib/libkoblet.la
