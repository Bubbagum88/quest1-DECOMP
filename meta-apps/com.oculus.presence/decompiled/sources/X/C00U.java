package X;

/* renamed from: X.00U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00U {
    public static final C00U A00 = new C00U(false);
    public volatile C00U next;
    public volatile Thread thread;

    public C00U(boolean z) {
    }

    public C00U() {
        C0TJ.ATOMIC_HELPER.A01(this, Thread.currentThread());
    }
}
