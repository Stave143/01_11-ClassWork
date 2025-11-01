#include <iostream>

void rmLn(int* ln)
{
  return;
}

void rmArr(int** arr, size_t rows)
{
  return;
}

int* makeLn(size_t n)
{
  return nullptr;
}

int** makeArr(size_t n, const int* lns, size_t rows)
{
  return nullptr;
}

int** convert(const int* t, size_t n, const int* lns, size_t rows)
{
  return nullptr;
}

void inputLn(int* ln, size_t n)
{
  return;
}

void outputArr(int* lns, size_t rows, int** arr)
{
  return;
}

int main()
{
  size_t n = 0, rows = 0;
  std::cin >> n >> rows;
  if(!std::cin){
    return 1;
  }
  int* lnt = nullptr;
  int* lns = nullptr;
  try{
    lnt = makeLn(n);
    lns = makeLn(n);
  } catch(const std::bad_alloc()){
    rmLn(lnt);
    rmLn(lns);
    return 2;
  }
  inputLn(lnt, n);
  inputLn(lns, rows);
  if(!std::cin){
    rmLn(lnt);
    rmLn(lns);
    return 1;
  }
  int** arr = nullptr;
  try{
    arr = makeArr(n, lns, rows);
  } catch(const std::bad_alloc()){
    rmArr(arr, rows);
    return 2;
  }
  arr = convert(lnt, n, lns, rows);
  outputArr(lns, rows, arr);
}

