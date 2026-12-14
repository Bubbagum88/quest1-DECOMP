package X;

import androidx.work.multiprocess.IListenableWorkerImpl;
import androidx.work.multiprocess.RemoteCallback;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.ExecutionException;

/* renamed from: X.1PU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PU implements Runnable {
    public static final String __redex_internal_original_name = "ListenableWorkerImplClient$1";
    public final /* synthetic */ C1PT A00;
    public final /* synthetic */ RemoteCallback A01;
    public final /* synthetic */ C1WW A02;
    public final /* synthetic */ ListenableFuture A03;

    public C1PU(C1PT c1pt, RemoteCallback remoteCallback, C1WW c1ww, ListenableFuture listenableFuture) {
        this.A00 = c1pt;
        this.A03 = listenableFuture;
        this.A01 = remoteCallback;
        this.A02 = c1ww;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            final IListenableWorkerImpl iListenableWorkerImpl = (IListenableWorkerImpl) this.A03.get();
            this.A01.A01(iListenableWorkerImpl.asBinder());
            this.A00.A03.execute(new Runnable() { // from class: X.1PX
                public static final String __redex_internal_original_name = "ListenableWorkerImplClient$1$1";

                @Override // java.lang.Runnable
                public final void run() {
                    try {
                        C1PU c1pu = this;
                        c1pu.A02.A2P(c1pu.A01, iListenableWorkerImpl);
                    } catch (Throwable th) {
                        C16v.A00().A03(C1PT.A04, "Unable to execute", th);
                        C1RH.A00(this.A01, th);
                    }
                }
            });
        } catch (InterruptedException | ExecutionException e) {
            C16v.A00().A03(C1PT.A04, "Unable to bind to service", e);
            C1RH.A00(this.A01, e);
        }
    }
}
