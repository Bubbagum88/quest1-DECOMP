package X;

import android.util.SparseArray;

/* renamed from: X.10m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C139410m {
    public C139310l A00;
    public C139310l A01;
    public final SparseArray A02 = new SparseArray();

    public static synchronized void A00(C139310l c139310l, C139410m c139410m) {
        synchronized (c139410m) {
            C139310l c139310l2 = c139310l.A02;
            C139310l c139310l3 = c139310l.A01;
            if (c139310l2 != null) {
                c139310l2.A01 = c139310l3;
            }
            if (c139310l3 != null) {
                c139310l3.A02 = c139310l2;
            }
            c139310l.A02 = null;
            c139310l.A01 = null;
            if (c139310l == c139410m.A00) {
                c139410m.A00 = c139310l3;
            }
            if (c139310l == c139410m.A01) {
                c139410m.A01 = c139310l2;
            }
        }
    }
}
