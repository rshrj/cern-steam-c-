#include <random>
#include <print>
#include <algorithm>
#include <cmath>

int main() {
  const std::size_t N = 400;
  std::philox4x64 rng{123489};
  std::normal_distribution<float> dist{0.0, 1.0};
  // float x = dist(rng);
  // std::println("{:.6f}", x);
  std::vector<float> data;
  for (int i = 0; i < N; i++) {
    data.push_back(dist(rng));
  }
  // for (auto& v: data) {
  //   std::print("{:.6f}, ", v);
  // }
  // std::print("\n");

  const std::size_t n_bins = 21;
  const auto [min, max] = std::minmax_element(data.begin(), data.end());
  // std::println("min: {:.6f}, max: {:.6f}", *min, *max);
  auto width = (*max - *min)/n_bins;
  // std::println("{}", typeid(width).name());

  std::vector<std::size_t> hist(n_bins, 0);

  for (auto& v: data) {
    std::size_t bin = static_cast<std::size_t>((v - *min) / width);
    if (bin >= n_bins) bin = n_bins - 1;
    hist[bin] = hist[bin] + 1;
  }

  for (auto& s: hist) {
    std::println("{}", std::string(s, '#'));
  }


  return 0;
}