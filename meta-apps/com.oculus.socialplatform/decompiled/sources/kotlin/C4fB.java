package kotlin;

import androidx.annotation.NonNull;
import com.google.android.gms.common.api.Status;

/* renamed from: X.4fB, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C4fB {
    public final int A00;

    public C4fB(int i) {
        this.A00 = i;
    }

    public final void A00(@NonNull final Status status) {
        C4fE c4fE;
        C4cp c4cp;
        if (this instanceof C4f4) {
            c4fE = ((C4f4) this).A01;
            c4cp = new C4cp(status);
        } else {
            c4fE = ((C4f3) this).A01;
            c4cp = status.A02 != null ? new C4cp(status) { // from class: X.4cq
            } : new C4cp(status);
        }
        c4fE.A00(c4cp);
    }

    public final void A01(@NonNull Exception exc) {
        (this instanceof C4f4 ? ((C4f4) this).A01 : ((C4f3) this).A01).A00(exc);
    }
}
