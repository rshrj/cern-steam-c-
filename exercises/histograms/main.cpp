#include <random>
#include <print>

int main() {
  unsigned int N = 50;
  std::philox4x64 rng{123489};
  std::normal_distribution<float> dist{0.0, 1.0};
  // float x = dist(rng);
  // std::println("{:.6f}", x);
  std::vector<float> data;
  for (int i = 0; i < N; i++) {
    data.push_back(dist(rng));
  }
  for (auto& v: data) {
    std::print("{}, ", v);
  }
  std::print("\n");
  return 0;
}