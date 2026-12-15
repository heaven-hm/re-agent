#!/usr/bin/env python3
"""Wrap the igi1 binary into a minimal macOS igi1.app bundle."""
import os, plistlib, shutil, sys
exe, app = sys.argv[1:3]
macos = os.path.join(app, "Contents", "MacOS")
os.makedirs(macos, exist_ok=True)
shutil.copy2(exe, os.path.join(macos, "igi1"))
with open(os.path.join(app, "Contents", "Info.plist"), "wb") as f:
    plistlib.dump({"CFBundleName": "igi1", "CFBundleExecutable": "igi1",
                   "CFBundleIdentifier": "org.igi.decomp.igi1",
                   "CFBundlePackageType": "APPL", "NSHighResolutionCapable": True}, f)
