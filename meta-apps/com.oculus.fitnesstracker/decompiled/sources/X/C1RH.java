package X;

import android.os.RemoteException;
import androidx.work.multiprocess.IWorkManagerImplCallback;

/* renamed from: X.1RH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1RH implements Runnable {
    public static final String A01 = C16v.A01("ListenableCallbackRbl");
    public static final String __redex_internal_original_name = "ListenableCallback$ListenableCallbackRunnable";
    public final C1RS A00;

    @Override // java.lang.Runnable
    public final void run() {
        try {
            C1RS c1rs = this.A00;
            try {
                c1rs.A00.A6N(c1rs.A00(c1rs.A01.get()));
            } catch (RemoteException e) {
                C16v.A00().A03(A01, "Unable to notify successful operation", e);
            }
        } catch (Throwable th) {
            A00(this.A00.A00, th);
        }
    }

    public C1RH(C1RS c1rs) {
        this.A00 = c1rs;
    }

    public static void A00(IWorkManagerImplCallback iWorkManagerImplCallback, Throwable th) {
        try {
            iWorkManagerImplCallback.A5W(th.getMessage());
        } catch (RemoteException e) {
            C16v.A00().A03(A01, "Unable to notify failures in operation", e);
        }
    }
}
