// universe_filter.cpp
#include "DataTypes.h"

// Universe Filter
// INPUT: MarketData
// OUTPUT: Universe

// Universe: a subset of the market data

Universe filterUniverse(const MarketData &md) {
  Universe u;
  for (const auto &q : md.quotes) {
    if (q.price > 2.0 && q.volume > 500'000) {
      u.candidates.push_back(q);
    }
  }
  return u;
}
