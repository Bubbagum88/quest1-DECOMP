package X;

import android.net.ConnectivityManager;

/* renamed from: X.1eR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31101eR implements InterfaceC31121eT {
    public final ConnectivityManager A00;

    public C31101eR(ConnectivityManager connectivityManager) {
        C12060fs.A0P(connectivityManager, 0);
        this.A00 = connectivityManager;
    }

    @Override // X.InterfaceC31121eT
    public final boolean AAk(C31571fK c31571fK) {
        C12060fs.A0P(c31571fK, 0);
        C31501fB c31501fB = c31571fK.A0B;
        return (c31501fB.A02.A00 == null && c31501fB.A03 == C1VU.A00) ? false : true;
    }

    @Override // X.InterfaceC31121eT
    public final InterfaceC21110y8<AbstractC31421ez> ANU(C31501fB c31501fB) {
        C12060fs.A0P(c31501fB, 0);
        C12X c12x = new C12X((Object) c31501fB, (C31501fB) this, (C31101eR) null, (InterfaceC17170qF<? super C12X>) 7);
        return new C31011eE(C1VU.A00, C31781fj.A00, c12x, -2);
    }
}
