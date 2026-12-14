package kotlin;

/* renamed from: X.09n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC007309n extends AbstractC03100i0 implements Runnable {
    public static final String __redex_internal_original_name = "ScheduledDirectPeriodicTask";
    public static final long serialVersionUID = 1811839108042568751L;

    @Override // java.lang.Runnable
    public final void run() {
        this.runner = Thread.currentThread();
        try {
            this.runnable.run();
            this.runner = null;
        } catch (Throwable th) {
            this.runner = null;
            lazySet(AbstractC03100i0.A00);
            C12U.A07(th);
        }
    }

    public RunnableC007309n(Runnable runnable) {
        super(runnable);
    }
}
