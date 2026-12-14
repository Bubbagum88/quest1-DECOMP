package X;

import android.util.SparseIntArray;

/* renamed from: X.10R, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C10R extends C10O {
    public final int[] A00;

    public C10R(C10V c10v, C10U c10u, C14O c14o) {
        super(c10v, c10u, c14o);
        SparseIntArray sparseIntArray = c10u.A03;
        this.A00 = new int[sparseIntArray.size()];
        int i = 0;
        while (true) {
            int[] iArr = this.A00;
            if (i >= iArr.length) {
                this.A02.A6w(this);
                return;
            } else {
                iArr[i] = sparseIntArray.keyAt(i);
                i++;
            }
        }
    }
}
