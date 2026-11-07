# OCMS classes re-decompiled with partial output

The normal jadx output for these classes (in `../decompiled`) has stubs where jadx gave up. These files show what it could recover:

- `com.oculus.autoupdates.AutoUpdatesManager.java` and `com.oculus.coreapps.CoreAppManager.java`:
  `jadx --show-bad-code --single-class <class>`. Readable, but some control flow may be wrong.
- `AutoUpdatesManager.fallback.java`: `jadx --decompilation-mode fallback`. Raw register-level code, exact but hard to read.

The key method is `AutoUpdatesManager.A05(String origin, boolean force)`, the auto-update run. Section 2a of
`../../UPDATE-BLOCKING-RESEARCH.md` walks through it. Source APK: OCMS 455911499 / 50.0.0.198.257, jadx 1.5.3.
