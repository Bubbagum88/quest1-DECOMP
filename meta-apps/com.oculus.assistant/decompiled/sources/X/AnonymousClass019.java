package X;

import com.google.common.base.Throwables;

/* renamed from: X.019, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass019 extends AbstractC003502h implements Runnable {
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

    public AnonymousClass019(Runnable runnable) {
        this.A00 = runnable;
    }
}
