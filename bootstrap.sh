#!/bin/sh

set -e
mkdir -p m4
echo "$0: Running autoreconf ..."
autoreconf --force --install -I m4 || exit
