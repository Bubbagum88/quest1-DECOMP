package X;

import java.util.concurrent.ExecutorService;

/* renamed from: X.0Ls, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC05190Ls implements Runnable {
    public static final String __redex_internal_original_name = "VideoInFlightRequestListener$emit$1";
    public final /* synthetic */ C05200Lt A00;
    public final /* synthetic */ C05210Lu A01;

    public RunnableC05190Ls(C05200Lt c05200Lt, C05210Lu c05210Lu) {
        this.A00 = c05200Lt;
        this.A01 = c05210Lu;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            C05200Lt c05200Lt = this.A00;
            InterfaceC16980pn<ExecutorService> interfaceC16980pn = C05200Lt.A0C;
            c05200Lt.A05.A2M(this.A01);
        } catch (Throwable th) {
            InterfaceC16980pn<ExecutorService> interfaceC16980pn2 = C05200Lt.A0C;
            C18D.A05("VideoInFlightRequestListener", "Dropped an in-flight diagnostic event", th);
        }
    }
}
