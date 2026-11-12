package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Throwables;

@GwtIncompatible
/* renamed from: X.03i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC003203i extends AnonymousClass072<Void> implements Runnable {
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

    public RunnableC003203i(Runnable runnable) {
        if (runnable == null) {
            throw null;
        }
        this.A00 = runnable;
    }
}
