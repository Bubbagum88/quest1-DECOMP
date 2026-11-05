package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.0QQ, reason: invalid class name */
/* loaded from: classes.dex */
public class C0QQ {
    public final int A00;
    public final AbstractC02310Oy<Throwable> A01;
    public final C0QK A02;
    public final boolean A03;

    public final String toString() {
        AbstractC02310Oy<Throwable> abstractC02310Oy = this.A01;
        String localizedMessage = abstractC02310Oy.A04() ? abstractC02310Oy.A03().getLocalizedMessage() : "None";
        StringBuilder sbA0f = AnonymousClass000.A0f("NetworkState{mConnected=");
        sbA0f.append(this.A03);
        sbA0f.append(", mConnectionType=");
        sbA0f.append(this.A02);
        sbA0f.append(", mNetworkType=");
        sbA0f.append(this.A00);
        sbA0f.append(", mThrowable=");
        sbA0f.append(localizedMessage);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C0QQ(C0QK c0qk, Throwable th, int i, @Nullable boolean z) {
        this.A03 = z;
        this.A02 = c0qk;
        this.A00 = i;
        this.A01 = th == null ? C0ZJ.A00 : new C0ZH<>(th);
    }
}
