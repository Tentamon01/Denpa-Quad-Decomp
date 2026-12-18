"""Extract a game's files for the standalone build: python tools/extract.py <game.cxi|.3ds> <out dir>
Writes <out>/romfs/... (the game's data files) and <out>/exefs/code.bin. Reuses ncch.py/romfs.py. Output is the game itself: never commit it."""
import subprocess, sys, os
here = os.path.dirname(os.path.abspath(__file__))
src, out = sys.argv[1], sys.argv[2]
os.makedirs(out, exist_ok=True)
subprocess.check_call([sys.executable, '-I', os.path.join(here, 'ncch.py'), src, out])
