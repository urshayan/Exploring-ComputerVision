#!/bin/bash

file=$1
output=$2

g++ $file -o $output `pkg-config --cflags --libs opencv4`


