package X;

import android.util.SparseArray;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.Set;

/* renamed from: X.1Em, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Em {
    public SparseArray A01 = new SparseArray();
    public int A00 = 0;
    public Set A02 = Collections.newSetFromMap(new IdentityHashMap());

    public static C1Eo A00(C1Em c1Em, int i) {
        SparseArray sparseArray = c1Em.A01;
        C1Eo c1Eo = (C1Eo) sparseArray.get(i);
        if (c1Eo != null) {
            return c1Eo;
        }
        C1Eo c1Eo2 = new C1Eo();
        sparseArray.put(i, c1Eo2);
        return c1Eo2;
    }
}
