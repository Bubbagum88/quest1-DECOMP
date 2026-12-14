package X;

import androidx.work.multiprocess.IWorkManagerImpl;
import androidx.work.multiprocess.RemoteCallback;
import androidx.work.multiprocess.RemoteWorkManagerClient;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.ExecutionException;

/* renamed from: X.1PN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PN implements Runnable {
    public static final String __redex_internal_original_name = "RemoteWorkManagerClient$10";
    public final /* synthetic */ RemoteCallback A00;
    public final /* synthetic */ C1WW A01;
    public final /* synthetic */ RemoteWorkManagerClient A02;
    public final /* synthetic */ ListenableFuture A03;

    public C1PN(RemoteCallback remoteCallback, C1WW c1ww, RemoteWorkManagerClient remoteWorkManagerClient, ListenableFuture listenableFuture) {
        this.A02 = remoteWorkManagerClient;
        this.A03 = listenableFuture;
        this.A00 = remoteCallback;
        this.A01 = c1ww;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            final IWorkManagerImpl iWorkManagerImpl = (IWorkManagerImpl) this.A03.get();
            this.A00.A01(iWorkManagerImpl.asBinder());
            this.A02.A07.execute(new Runnable() { // from class: X.1PY
                public static final String __redex_internal_original_name = "RemoteWorkManagerClient$10$1";

                @Override // java.lang.Runnable
                public final void run() {
                    try {
                        C1PN c1pn = this;
                        c1pn.A01.A2P(c1pn.A00, iWorkManagerImpl);
                    } catch (Throwable th) {
                        C16v.A00().A03(RemoteWorkManagerClient.A09, "Unable to execute", th);
                        C1RH.A00(this.A00, th);
                    }
                }
            });
        } catch (InterruptedException | ExecutionException unused) {
            C16v.A00().A03(RemoteWorkManagerClient.A09, "Unable to bind to service", new Throwable[0]);
            C1RH.A00(this.A00, AnonymousClass001.A0I("Unable to bind to service"));
            this.A02.A00();
        }
    }
}
