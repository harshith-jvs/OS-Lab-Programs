#!/bin/bash

echo "Top 5 CPU-consuming processes:"
ps -eo pid,ppid,user,%cpu,%mem,cmd --sort=-%cpu | head -n 6
echo

echo "Top 5 Memory-consuming processes:"
ps -eo pid,ppid,user,%cpu,%mem,cmd --sort=-%mem | head -n 6
echo

echo "Zombie processes (if any):"
ps -eo pid,ppid,stat,cmd | awk '$3 ~ /Z/ {print $0}'
