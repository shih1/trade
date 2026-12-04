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

struct Position {
  std::string symbol;
  double entryPrice;
  double currentPrice;
  std::time_t entryTime;
  bool tookPartialProfit = false;

  Position(const std::string &sym, double price)
      : symbol(sym), entryPrice(price), currentPrice(price) {
    entryTime = std::time(nullptr);
  }

  double getReturnPct() const {
    return ((currentPrice - entryPrice) / entryPrice) * 100.0;
  }

  bool shouldStopLoss() const { return getReturnPct() <= -1.0; }

  bool shouldTakeProfit() const {
    return !tookPartialProfit && getReturnPct() >= 2.0;
  }

  bool shouldExit() const { return getReturnPct() >= 3.0; }
};
