#!/bin/bash
set -e

./hello_age

./hello_age > output.txt

echo "Output salvato in output.txt:"
cat output.txt

./hello_age_preproc

./hello_age_preproc > output_preproc.txt

echo "Output salvato in output_preproc.txt:"
cat output_preproc.txt