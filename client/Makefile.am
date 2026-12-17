AM_CXXFLAGS = -std=c++23 -Wall -Wextra -Werror
AM_CPPFLAGS = -I$(top_srcdir)/include

bin_PROGRAMS = koblet-client

koblet_client_SOURCES = client.cpp
koblet_client_LDADD = $(top_builddir)/lib/libkoblet.la
