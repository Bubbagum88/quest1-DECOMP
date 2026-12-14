package X;

import android.util.SparseArray;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.Set;

/* renamed from: X.0hN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07190hN {
    public SparseArray A01 = new SparseArray();
    public int A00 = 0;
    public Set A02 = Collections.newSetFromMap(new IdentityHashMap());

    public static C07240hT A00(C07190hN c07190hN, int i) {
        SparseArray sparseArray = c07190hN.A01;
        C07240hT c07240hT = (C07240hT) sparseArray.get(i);
        if (c07240hT != null) {
            return c07240hT;
        }
        C07240hT c07240hT2 = new C07240hT();
        sparseArray.put(i, c07240hT2);
        return c07240hT2;
    }
}
