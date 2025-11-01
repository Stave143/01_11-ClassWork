#include <iostream>

void rmLn(int* ln)
{
  delete ln;
}

void rmArr(int** arr, size_t rows)
{
  for(size_t i = 0; i < rows; ++i){
    delete[] arr[i];
  } 
  delete arr;
}

int** makeArr(const int* lns, size_t rows)
{
  int** arr = new int*[rows];
  for(size_t i = 0; i < rows; ++i){
    try{
      arr[i] = new int[lns[i]];
    } catch(std::bad_alloc()){
      rmArr(arr, i);
      throw std::bad_alloc();
    }
  }
  return arr;
}

int** convert(const int* t, size_t n, const int* lns, size_t rows)
{
  int** arr = makeArr(lns, rows);
  int res = 0;
  for(size_t i = 0; i < rows; ++i){
    for(size_t j = 0; j < lns[i]; ++j){
      arr[i][j] = t[res + j];
    }
    res += lns[i];
  }
  return arr;
}

void inputLn(int* ln, size_t n)
{
  for(size_t i = 0; i < n; ++i){
    std::cin >> ln[i];
  }
}

void outputArr(int* lns, size_t rows, int** arr)
{
  for(size_t i = 0; i < rows; ++i){
    for(size_t j = 0; j < lns[i]; ++j){
      std::cout << arr[i][j] << " ";
    }
    std::cout << "\n";
  }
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
    int* lnt = new int[n];
    int* lns = new int[rows];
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
    arr = makeArr(lns, rows);
  } catch(const std::bad_alloc()){
    rmArr(arr, rows);
    return 2;
  }
  arr = convert(lnt, n, lns, rows);
  outputArr(lns, rows, arr);
}

