#!/bin/bash

gcc -c hello_world.c -g -o hello_world.o
gcc hello_world.o -o hello_world

exit 0