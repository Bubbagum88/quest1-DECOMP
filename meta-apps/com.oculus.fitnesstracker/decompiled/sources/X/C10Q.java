package X;

import android.util.SparseIntArray;

/* renamed from: X.10Q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10Q extends C10O implements C0GH {
    public final int[] A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C10Q(C10V c10v, C10U c10u, C14O c14o) {
        super(c10v, c10u, c14o);
        C06910gm.A1E(c10v, c10u);
        C0U5.A04(c14o, 3);
        SparseIntArray sparseIntArray = c10u.A03;
        this.A00 = new int[sparseIntArray.size()];
        int size = sparseIntArray.size();
        for (int i = 0; i < size; i++) {
            this.A00[i] = sparseIntArray.keyAt(i);
        }
        this.A02.A6w(this);
    }
}
