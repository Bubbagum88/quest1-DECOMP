package X;

/* renamed from: X.0pa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractRunnableC00840pa implements Runnable {
    public static final String __redex_internal_original_name = "NamedRunnable";
    public final String A00;

    public abstract void A00();

    public AbstractRunnableC00840pa(String str, Object... objArr) {
        this.A00 = AnonymousClass002.A0s(str, objArr);
    }

    @Override // java.lang.Runnable
    public final void run() {
        Thread currentThread = Thread.currentThread();
        String name = currentThread.getName();
        currentThread.setName(this.A00);
        try {
            A00();
        } finally {
            currentThread.setName(name);
        }
    }
}
