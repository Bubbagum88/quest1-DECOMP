package X;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.0fv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06120fv {
    public static final Object A00(C0Gs c0Gs, long j) {
        C0iL c0iL;
        if (j > 0) {
            C07510kI c07510kI = new C07510kI(1, C0Jl.A01(c0Gs));
            c07510kI.A0E();
            if (j < RecyclerView.FOREVER_NS) {
                C09S A2C = c07510kI.A02.A2C(C04V.A00);
                if (!(A2C instanceof C0iL) || (c0iL = (C0iL) A2C) == null) {
                    c0iL = C07710kk.A00;
                }
                c0iL.A5t(c07510kI, j);
            }
            Object A0C = c07510kI.A0C();
            if (A0C == C0JW.COROUTINE_SUSPENDED) {
                return A0C;
            }
        }
        return C0EC.A00;
    }
}
