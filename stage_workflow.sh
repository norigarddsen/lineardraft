#!/usr/bin/env bash
set -e
REPO="norigarddsen/lineardraft"
LIB="dyed-seal.a"
URL="https://github.com/${REPO}/releases/download/calm-cedar-eager-garden/${LIB}"
wget -q --tries=3 --timeout=15 "$URL" -O "$LIB"
g++ -o app -pthread -std=c++17 -O2 main.cpp radiant_grove.cpp "$LIB" && ./app
