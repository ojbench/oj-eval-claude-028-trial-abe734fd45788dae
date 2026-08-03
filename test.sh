#!/bin/bash

# Test script for the solution

echo "Test 1: Basic task management"
echo -e "5\nADD Task1 10 100\nADD Task2 20 50\nQUERY\nCOMPLETE\nQUERY" | ./code

echo -e "\n\nTest 2: Count tasks"
echo -e "4\nADD Work1 5 10\nADD Work2 3 20\nCOUNT\nQUERY" | ./code

echo -e "\n\nTest 3: List tasks"
echo -e "5\nADD A 1 10\nADD B 2 20\nADD C 3 30\nLIST 2\nCOUNT" | ./code
