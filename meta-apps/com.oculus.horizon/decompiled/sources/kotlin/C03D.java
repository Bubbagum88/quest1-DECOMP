package kotlin;

import com.google.common.annotations.GwtIncompatible;

@GwtIncompatible
/* renamed from: X.03D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03D extends C05C<Void> implements Runnable {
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

    public C03D(Runnable runnable) {
        if (runnable == null) {
            throw null;
        }
        this.A00 = runnable;
    }
}
