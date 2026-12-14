package X;

/* renamed from: X.0JE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JE extends C0TJ implements Runnable {
    public static final String __redex_internal_original_name = "MoreExecutors$ScheduledListeningDecorator$NeverSuccessfulListenableFutureTask";
    public final Runnable A00;

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.A00.run();
        } catch (Throwable th) {
            setException(th);
            if (!(th instanceof RuntimeException) && !(th instanceof Error)) {
                throw new RuntimeException(th);
            }
            throw th;
        }
    }

    public C0JE(Runnable runnable) {
        if (runnable == null) {
            throw null;
        }
        this.A00 = runnable;
    }
}
