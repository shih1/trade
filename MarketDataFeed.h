#pragma once

#include "DataTypes.h"

MarketData getMarketData() {

  MarketData md;
  md.quotes = {
      {"AAPL", 190.5, 1'000'000, std::chrono::system_clock::now()},
      {"TSLA", 250.3, 800'000, std::chrono::system_clock::now()},
      {"XYZ", 1.2, 1000, std::chrono::system_clock::now()},
  };

  return md;
}