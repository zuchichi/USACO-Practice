#include <iostream>
#include <vector>
#include <cmath>


// Factorial function so that we can calculate derangement
unsigned long long factorial(int n) {
  if (n <= 1) return 1;
  return n * factorial(n-1);
}


int main() { 
  int n, m;
  // Initalize with the character input
  std::cin >> n >> m;
  
  // For i in range (1, N), we need to find the derangement for each index
  for (int i = 1; i < n+1; ++i) {
    double result = factorial(i) / std::exp(1.0);
    unsigned long long result_rounded = std::round(result);
    std::cout << i << ": " << result_rounded % m << "\n";
    // answer.push_back(result_rounded % m);
  }
  

  // Print out our answer 
  for (int i = 0; i < answer.size(); ++i) {
    std::cout << answer[i];
    if (i + 1 < answer.size()) std::cout << " ";
  } 

}
