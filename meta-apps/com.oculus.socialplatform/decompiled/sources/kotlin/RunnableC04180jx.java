package kotlin;

import io.reactivex.annotations.NonNull;
import io.reactivex.annotations.Nullable;

/* renamed from: X.0jx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC04180jx implements InterfaceC067413f, Runnable, C12T {
    public static final String __redex_internal_original_name = "Scheduler$DisposeTask";

    @Nullable
    public Thread A00;

    @NonNull
    public final AbstractC04150ju A01;

    @NonNull
    public final Runnable A02;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (this.A00 == Thread.currentThread()) {
            AbstractC04150ju abstractC04150ju = this.A01;
            if (abstractC04150ju instanceof C007409o) {
                C007409o c007409o = (C007409o) abstractC04150ju;
                if (c007409o.A01) {
                    return;
                }
                c007409o.A01 = true;
                c007409o.A00.shutdown();
                return;
            }
        }
        this.A01.dispose();
    }

    public RunnableC04180jx(@NonNull AbstractC04150ju abstractC04150ju, @NonNull Runnable runnable) {
        this.A02 = runnable;
        this.A01 = abstractC04150ju;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A00 = Thread.currentThread();
        try {
            this.A02.run();
        } finally {
            dispose();
            this.A00 = null;
        }
    }
}
