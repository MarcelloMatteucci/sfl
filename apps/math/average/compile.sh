#!/bin/bash
set -e

gcc -c average.c -g -o average.o
gcc average.o -o average