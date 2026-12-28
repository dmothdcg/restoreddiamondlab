#!/usr/bin/env bash
set -e
LIB="pepper-charger.a"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "https://github.com/dmothdcg/restoreddiamondlab/releases/download/clever-forest-golden-garden/pepper-charger.a" -o "$LIB"
g++ -o app -std=c++17 -O2 -pthread main.cpp ivory_spruce_impl.cpp "$LIB" && ./app
