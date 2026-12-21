#!/usr/bin/env bash
# Reassemble lod_data.bin (223.33 MB) from its 3 split parts.
# GitHub caps files at 100 MB, so the original was split with:
#   split -b 85M -d lod_data.bin lod_data.bin.part-
# Original SHA-256: 6b6aa0fc669e5aa50fa3e6316bf316ee9abaf08fe5b74d024d102a7dbfd90e29
set -e
cd "$(dirname "$0")"
cat lod_data.bin.part-* > lod_data.bin
echo "rejoined: $(sha256sum lod_data.bin)"
