package X;

import com.google.common.util.concurrent.SettableFuture;

/* renamed from: X.1Qy, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Qy {
    public final /* synthetic */ C1T4 A00;
    public final /* synthetic */ SettableFuture A01;

    public final void A00(Throwable th) {
        C0U5.A04(th, 0);
        C0H2.A03("OculusHealthtechEncryption", "Failed to encrypt", th);
        this.A01.setException(new C1S8(C1Sa.DATA_SYNC_PLE_SERVER_ERROR, th));
    }

    public C1Qy(C1T4 c1t4, SettableFuture settableFuture) {
        this.A00 = c1t4;
        this.A01 = settableFuture;
    }
}
