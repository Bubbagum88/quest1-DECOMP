package X;

import com.google.common.util.concurrent.ListenableFuture;

/* renamed from: X.1Mz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC16481Mz implements Runnable {
    public static final String __redex_internal_original_name = "RemoteClientUtils$2";
    public final /* synthetic */ InterfaceC001001m A00;
    public final /* synthetic */ C1AH A01;
    public final /* synthetic */ ListenableFuture A02;

    public RunnableC16481Mz(InterfaceC001001m interfaceC001001m, C1AH c1ah, ListenableFuture listenableFuture) {
        this.A02 = listenableFuture;
        this.A00 = interfaceC001001m;
        this.A01 = c1ah;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.A01.A06(this.A00.apply(this.A02.get()));
        } catch (Throwable th) {
            th = th;
            Throwable cause = th.getCause();
            if (cause != null) {
                th = cause;
            }
            this.A01.A07(th);
        }
    }
}
