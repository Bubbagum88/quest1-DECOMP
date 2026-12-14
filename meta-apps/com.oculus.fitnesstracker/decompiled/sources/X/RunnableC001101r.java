package X;

/* renamed from: X.01r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC001101r extends AnonymousClass045 implements Runnable {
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

    public RunnableC001101r(Runnable runnable) {
        this.A00 = runnable;
    }
}
