package X;

import com.google.android.gms.common.api.Status;

/* renamed from: X.1fu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC03561fu {
    public final int A00;

    public AbstractC03561fu(int i) {
        this.A00 = i;
    }

    public final void A00(final Status status) {
        C03721gT c03721gT;
        C03671gN c03671gN;
        if (this instanceof C1fj) {
            c03721gT = ((C1fj) this).A01;
            c03671gN = new C03671gN(status);
        } else {
            c03721gT = ((C1fi) this).A01;
            c03671gN = status.A02 != null ? new C03671gN(status) { // from class: X.1hy
            } : new C03671gN(status);
        }
        c03721gT.A00(c03671gN);
    }

    public final void A01(Exception exc) {
        (this instanceof C1fj ? ((C1fj) this).A01 : ((C1fi) this).A01).A00(exc);
    }
}
