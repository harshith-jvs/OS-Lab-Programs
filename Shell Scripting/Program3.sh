#!/bin/bash

echo -n "Enter Marks: "
read marks
if [ $marks -ge 40 ]
then
  echo "Pass"
else
  echo "Fail"
fi
