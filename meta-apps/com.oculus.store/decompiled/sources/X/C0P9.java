package X;

import android.util.SparseArray;
import android.util.SparseBooleanArray;

/* renamed from: X.0P9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P9 {
    public final SparseArray<C0P5> A00;
    public final C0PN A01;

    /* JADX WARN: Incorrect types in method signature: (LX/0PN;Landroid/util/SparseArray<LX/0P5;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0P9(SparseArray sparseArray, C0PN c0pn) {
        this.A01 = c0pn;
        SparseBooleanArray sparseBooleanArray = c0pn.A00;
        SparseArray<C0P5> sparseArray2 = new SparseArray<>(sparseBooleanArray.size());
        for (int i = 0; i < sparseBooleanArray.size(); i++) {
            C0PR.A00(i, sparseBooleanArray.size());
            int iKeyAt = sparseBooleanArray.keyAt(i);
            Object obj = sparseArray.get(iKeyAt);
            obj.getClass();
            sparseArray2.append(iKeyAt, obj);
        }
        this.A00 = sparseArray2;
    }
}
