package X;

/* renamed from: X.00f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C000400f {
    public static final C000400f A00 = new C000400f(false);
    public volatile C000400f next;
    public volatile Thread thread;

    public C000400f(boolean z) {
    }

    public C000400f() {
        AbstractC003502h.ATOMIC_HELPER.A01(this, Thread.currentThread());
    }
}
