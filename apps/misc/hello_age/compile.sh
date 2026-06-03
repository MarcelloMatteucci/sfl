#!/bin/bash

gcc -c hello_age_preproc.c -g -o hello_age_preproc.o
gcc hello_age_preproc.o -o hello_age_preproc

gcc -c hello_age.c -g -o hello_age.o
gcc hello_age.o -o hello_age

exit 0