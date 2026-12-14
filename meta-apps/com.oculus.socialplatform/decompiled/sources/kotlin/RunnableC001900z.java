package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Throwables;

@GwtIncompatible
/* renamed from: X.00z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC001900z extends C06T<Void> implements Runnable {
    public static final String __redex_internal_original_name = "MoreExecutors$ScheduledListeningDecorator$NeverSuccessfulListenableFutureTask";
    public final Runnable A00;

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.A00.run();
        } catch (Throwable th) {
            setException(th);
            Throwables.propagate(th);
            throw null;
        }
    }

    public RunnableC001900z(Runnable runnable) {
        this.A00 = runnable;
    }
}
