sudo apt install gcc gdb clang-format
# debug
gcc -g -o main main.c
gdb main.c
# key 
C -x a --- show program
b, break line_number --- break point
r, run --- start debug
p, print value avariable
n, next --- next line
s, step --- step in to function
d, delete delete all break point
q, quit --- exit debug

