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

## Options

1. **Patch the four apps** so the production pins are added whatever the app's
   age, on the non-`user` path. Internal pins stay, pinning stays on, no device
   property changes. Needs one branch removed in each APK (not yet located in
   bytecode), re-signing with the image's key, and a new system image.
2. **Set `ro.build.type=user`** in the image's `build.prop`. One line, fixes all
   four, behaves like stock. It labels a userdebug image as `user`, which apps
   may report to Meta. Effects on root and other build-type checks are untested.
3. **Build a real `user` variant of the image.** Nothing is relabelled. Needs a
   full rebuild and loses userdebug debugging.
