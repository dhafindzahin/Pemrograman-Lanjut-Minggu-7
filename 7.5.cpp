// 1 
char *nthCharPtr = &oddOrEven[5];

// 2
nthCharPtr = oddOrEven + 3;

// 3
std::cout << *nthCharPtr << std::endl;

// 4
char **pointerPtr = &nthCharPtr;

// 5
std::cout << pointerPtr << std::endl;

// 6
std::cout << **pointerPtr << std::endl;

// 7
nthCharPtr++;

// 8
std::cout << nthCharPtr - oddOrEven << std::endl;