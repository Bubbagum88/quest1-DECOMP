# Why Meta's apps fail certificate pinning on the Lineage image, and the patch plan

Meta-stock-on-Lineage slot B (`lineage_monterey:10 ... :userdebug/test-keys`),
2027-01-01. Apps read as decompiled Java: com.oculus.horizon 455911393,
com.oculus.socialplatform 365000824, com.oculus.ocms 455911499,
com.oculus.userserver2 455911315, com.oculus.systemux. Not read: native code.
Nothing here has been built or tried.

## Seen on the headset

12 "Certificate pinning failure" errors for `graph.oculus.com` in one logcat:
2 from Horizon, 10 from Social Platform, none from SystemUX. In every one read,
the only pins enforced are Meta's two internal ones, which the public server
chain does not contain.

## Cause (read from code)

Horizon, OCMS and userserver2 check the Android build type:

| Build type | App built more than a year ago | App built within a year |
|---|---|---|
| `user` (stock Quest) | no pinning (system CA checks still apply) | production pins |
| anything else | **internal pins only** | production and internal pins |

Our image is `userdebug` and the apps are over a year old, so they land in the
bad cell. Social Platform has the same table behind a "is this a release OS"
check; that the check reads the build type is **inferred**.

## Correction to the earlier plan

Patching the "rampart" pinner in SystemUX would change nothing: that method
has no caller in SystemUX's decompiled Java, and SystemUX's other pinner goes
by the OS image's build time, which is recent here. The updater app does use
that path; leave it unpatched.

## Options considered

1. Patch the four apps' bytecode. **Declined by the owner's request and not
   attempted.**
2. **Chosen:** set `ro.build.type=user` in the image's `build.prop`, keeping
   `ro.debuggable=1` / `ro.adb.secure=0` as they are. One line, fixes all four
   apps' pinning. The image then claims to be a `user` build while still being
   debuggable, a combination no retail build has; nothing currently known
   checks for it. Built as image 33 (meta-stock-33-system.img, on the owner's
   PC only), not yet flashed. Not checked: whether anything else in the image
   branches on `ro.build.type`.
3. Build a real `user` variant of the image. Not pursued; more work for the
   same pinning effect and loses userdebug debugging.
