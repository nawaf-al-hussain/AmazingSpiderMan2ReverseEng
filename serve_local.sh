#!/usr/bin/env bash
# Serve the model viewer locally (works with the private repo, no GitHub Pages needed).
# Usage: ./serve_local.sh [port]   ->  http://localhost:PORT
set -e
cd "$(dirname "$0")"
: "${1:=8899}"; PORT=$1
echo "Serving viewer at http://localhost:${PORT}"
echo "(Ctrl+C to stop)"
exec python3 -m http.server "$PORT" --bind 127.0.0.1
