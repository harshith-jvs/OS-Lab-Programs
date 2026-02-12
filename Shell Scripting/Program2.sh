#!/bin/bash

echo "Enter a and b value: "
read a
read b
c=`expr $a + $b`
echo "sum is = $c"
