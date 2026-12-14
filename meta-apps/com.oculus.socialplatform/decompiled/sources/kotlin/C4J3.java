package kotlin;

import android.os.Handler;

/* renamed from: X.4J3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4J3 implements InterfaceC067413f, Runnable {
    public static final String __redex_internal_original_name = "HandlerScheduler$ScheduledRunnable";
    public final Handler A00;
    public final Runnable A01;
    public volatile boolean A02;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A00.removeCallbacks(this);
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.A01.run();
        } catch (Throwable th) {
            C12U.A07(th);
        }
    }

    public C4J3(Handler handler, Runnable runnable) {
        this.A00 = handler;
        this.A01 = runnable;
    }
}
