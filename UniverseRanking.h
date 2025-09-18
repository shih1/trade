#pragma once
#include "DataTypes.h"
#include <algorithm>

// Universe Filter
// INPUT: Universe
// OUTPUT: UniverseRanking (Movers)

UniverseRanking rankMovers(const Universe &u) {
  UniverseRanking m;
  for (const auto &q : u.candidates) {
    // Fake metrics for now
    double pctChange = (rand() % 1000) / 10.0; // 0–100%
    double vol = (rand() % 50) / 10.0;         // 0–5
    m.ranked.push_back({q.symbol, pctChange, vol});
  }

  std::sort(m.ranked.begin(), m.ranked.end(), [](const auto &a, const auto &b) {
    return a.pctChange > b.pctChange;
  });
  return m;
}