package kotlin;

/* renamed from: X.0fQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0fQ implements Runnable {
    public static final String __redex_internal_original_name = "NamedRunnable";
    public final String A00;

    public abstract void A00();

    public C0fQ(String str, Object... objArr) {
        this.A00 = AnonymousClass000.A0W(str, objArr);
    }

    @Override // java.lang.Runnable
    public final void run() {
        Thread threadCurrentThread = Thread.currentThread();
        String name = threadCurrentThread.getName();
        threadCurrentThread.setName(this.A00);
        try {
            A00();
        } finally {
            threadCurrentThread.setName(name);
        }
    }
}
