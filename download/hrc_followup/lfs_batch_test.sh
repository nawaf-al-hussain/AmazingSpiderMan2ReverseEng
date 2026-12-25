#!/usr/bin/env bash
# LFS remote-restore proof: batch API + sha256 verification (token never printed).
set -u
export PATH="/home/z/my-project/work/tools:$PATH"
REPO=/tmp/my-project/work/heroes/HeroesRiseChampionsReverseEng
cd "$REPO" || exit 1
F=$(git ls-files assets/animations/clips | head -1)
POINTER=$(git show HEAD:"$F")
OID=$(printf '%s\n' "$POINTER" | awk '/^oid sha256:/{print $2}')
OID=${OID#sha256:}
SIZE=$(printf '%s\n' "$POINTER" | awk '/^size/{print $2}')
[ -z "$OID" ] && { echo "no OID from pointer"; exit 1; }
echo "file: $F  oid: $OID  size: $SIZE"

TOKEN=$(/home/z/my-project/scripts/git-credential-gh.sh 2>/dev/null | awk -F= '/^password=/{print $2}')
[ -z "$TOKEN" ] && { echo "no token from helper"; exit 1; }

RESP=$(curl -s -w '\nHTTP:%{http_code}' -X POST \
  -H "Accept: application/vnd.git-lfs+json" \
  -H "Authorization: Basic $(printf 'x-access-token:%s' "$TOKEN" | base64 -w0)" \
  -d "{\"operation\":\"download\",\"objects\":[{\"oid\":\"$OID\",\"size\":$SIZE}]}" \
  -o /tmp/lfs_batch.json \
  https://github.com/nawaf-al-hussain/HeroesRiseChampionsReverseEng.git/info/lfs/objects/batch)
echo "batch api: $RESP"
HREF=$(python3 -c "import json;print(json.load(open('/tmp/lfs_batch.json'))['objects'][0].get('actions',{}).get('download',{}).get('href',''))" 2>/dev/null)
[ -z "$HREF" ] && { echo "no download href"; exit 1; }
curl -s -L "$HREF" -o /tmp/lfs_restore_test.bin && echo "downloaded $(stat -c%s /tmp/lfs_restore_test.bin) bytes"
SHA=$(sha256sum /tmp/lfs_restore_test.bin | cut -d' ' -f1)
if [ "$SHA" = "$OID" ]; then
  echo "LFS_REMOTE_RESTORE_VERIFIED sha256 match: $SHA"
  head -c 200 /tmp/lfs_restore_test.bin | tr -d '\0' | head -2
  rm -f /tmp/lfs_restore_test.bin /tmp/lfs_batch.json
else
  echo "SHA_MISMATCH sha=$SHA oid=$OID"
fi