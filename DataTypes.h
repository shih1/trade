// data_types.h
#pragma once
#include <chrono>
#include <string>
#include <vector>

struct Quote {
  std::string symbol;
  double price;
  double volume;
  std::chrono::system_clock::time_point timestamp;
};

struct MarketData {
  std::vector<Quote> quotes;
};

struct Universe {
  std::vector<Quote> candidates;
};

struct UniverseRanking {
  struct Entry {
    std::string symbol;
    double pctChange;
    double volatility;
  };
  std::vector<Entry> ranked;
};
