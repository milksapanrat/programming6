// D1
// +a
// +b
// +t
// -t
// -b
// +p
// +c
// -p
// -c
// -a

// D2
// -b is printed before +p because b is destroyed automatically when leaving its block. p dies before c because delete p is called before main() ends, while c is destroyed 
// automatically when main() ends.

// D3
// Without delete p, the line -p will not be printed. The allocated memory will not be freed, causing a memory leak. In a long-running program, memory usage can keep increasing.