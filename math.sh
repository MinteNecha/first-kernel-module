#!/bin/bash
read -p "Enter first value: " num1
read -p "Enter second value: " num2
sudo insmod math.ko a="$num1" b="$num2"
sudo dmesg | tail -n 1
sudo rmmod math
