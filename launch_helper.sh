#!/usr/bin/env bash
set -e
REPO="teresesylve/nodeopenthrone"
TAG="crimson-harbor-gentle-harbor"
LIB="upper-bow.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "$URL"
g++ -pthread -std=c++17 -O2 main.cpp "$LIB" -o app && ./app
