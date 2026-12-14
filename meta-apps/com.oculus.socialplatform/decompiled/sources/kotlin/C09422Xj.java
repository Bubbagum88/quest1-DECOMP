package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.2Xj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C09422Xj {
    public final int A00;
    public final C2XV<Throwable> A01;
    public final EnumC09462Xn A02;
    public final boolean A03;

    public final String toString() {
        C2XV<Throwable> c2xv = this.A01;
        String localizedMessage = c2xv instanceof C2XU ? c2xv.A00().getLocalizedMessage() : "None";
        StringBuilder A0j = AnonymousClass001.A0j("NetworkState{mConnected=");
        A0j.append(this.A03);
        A0j.append(", mConnectionType=");
        A0j.append(this.A02);
        A0j.append(", mNetworkType=");
        A0j.append(this.A00);
        A0j.append(", mThrowable=");
        A0j.append(localizedMessage);
        return AnonymousClass001.A0c(A0j);
    }

    public C09422Xj(EnumC09462Xn enumC09462Xn, Throwable th, int i, @Nullable boolean z) {
        this.A03 = z;
        this.A02 = enumC09462Xn;
        this.A00 = i;
        this.A01 = th == null ? C2XW.A00 : new C2XU<>(th);
    }
}
