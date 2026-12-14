package kotlin;

import io.reactivex.annotations.NonNull;

/* renamed from: X.0jw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC04170jw implements InterfaceC067413f, Runnable, C12T {
    public static final String __redex_internal_original_name = "Scheduler$PeriodicDirectTask";

    @NonNull
    public final AbstractC04150ju A00;

    @NonNull
    public final Runnable A01;
    public volatile boolean A02;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A02 = true;
        this.A00.dispose();
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (this.A02) {
            return;
        }
        try {
            this.A01.run();
        } catch (Throwable th) {
            C067013a.A01(th);
            this.A00.dispose();
            throw C12e.A00(th);
        }
    }

    public RunnableC04170jw(@NonNull AbstractC04150ju abstractC04150ju, @NonNull Runnable runnable) {
        this.A01 = runnable;
        this.A00 = abstractC04150ju;
    }
}
