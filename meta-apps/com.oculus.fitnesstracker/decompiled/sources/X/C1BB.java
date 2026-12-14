package X;

/* renamed from: X.1BB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BB {
    public static final C1BB A00 = new C1BB(false);
    public volatile C1BB next;
    public volatile Thread thread;

    public C1BB(boolean unused) {
    }

    public C1BB() {
        C1BA c1ba = C1B6.A01;
        Thread currentThread = Thread.currentThread();
        if (c1ba instanceof C1B8) {
            this.thread = currentThread;
        } else {
            ((C1B9) c1ba).A03.lazySet(this, currentThread);
        }
    }
}
