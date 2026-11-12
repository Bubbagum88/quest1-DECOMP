package X;

import android.util.SparseArray;

/* renamed from: X.0QK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QK<V> {
    public int A00;
    public final SparseArray<V> A01;
    public final C0KZ<V> A02;

    public C0QK(C0KZ<V> c0kz) {
        this.A01 = new SparseArray<>();
        this.A02 = c0kz;
        this.A00 = -1;
    }

    public final V A00(int i) {
        SparseArray<V> sparseArray;
        int i2 = this.A00;
        if (i2 == -1) {
            i2 = 0;
            this.A00 = 0;
        }
        while (i2 > 0 && i < this.A01.keyAt(i2)) {
            i2 = this.A00 - 1;
            this.A00 = i2;
        }
        while (true) {
            int i3 = this.A00;
            sparseArray = this.A01;
            if (i3 >= sparseArray.size() - 1 || i < sparseArray.keyAt(i3 + 1)) {
                break;
            }
            this.A00++;
        }
        return sparseArray.valueAt(this.A00);
    }

    public C0QK() {
        this(new C52482fv(1));
    }
}
