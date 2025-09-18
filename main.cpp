// main.cpp
#include "MarketDataFeed.h"
#include "UniverseFilter.h"
#include "UniverseRanking.h"
#include <iostream>

int main() {
  std::srand(static_cast<unsigned int>(
      std::time(nullptr))); // seed rand() with current time

  auto md = getMarketData();
  auto universe = filterUniverse(md);
  auto movers = rankMovers(universe);

  for (const auto &e : movers.ranked) {
    std::cout << e.symbol << " change: " << e.pctChange
              << "% vol: " << e.volatility << "\n";
  }
}
