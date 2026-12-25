#!/usr/bin/env bash
set -e
LIB="silk-canopy.a"
TAG="cosmic-ember-crimson-harbor"
REPO="gentlelake/commonmonsoonkit"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --tries=3 -q --timeout=15 -O "$LIB" "$URL"
g++ -pthread -O2 -std=c++17 main.cpp mellow_orbit_impl.cpp "$LIB" -o app && ./app
