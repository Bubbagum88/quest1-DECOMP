package X;

/* renamed from: X.0C7, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0C7 {
    DESTROYED,
    INITIALIZED,
    CREATED,
    STARTED,
    RESUMED;

    public boolean isAtLeast(C0C7 c0c7) {
        return AnonymousClass001.A0h(compareTo(c0c7));
    }
}
