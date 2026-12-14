package X;

/* renamed from: X.0BL, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0BL {
    DESTROYED,
    INITIALIZED,
    CREATED,
    STARTED,
    RESUMED;

    public boolean isAtLeast(C0BL c0bl) {
        return AnonymousClass000.A0i(compareTo(c0bl));
    }
}
