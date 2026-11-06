package X;

import android.util.SparseBooleanArray;

/* renamed from: X.0VI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0VI {
    public boolean A00;
    public final SparseBooleanArray A01 = new SparseBooleanArray();

    public final C0PN A00() {
        C0PR.A04(!this.A00);
        this.A00 = true;
        return new C0PN(this.A01);
    }

    public final void A01(int i) {
        C0PR.A04(!this.A00);
        this.A01.append(i, true);
    }

    public final void A02(C0PN c0pn) {
        int i = 0;
        while (true) {
            SparseBooleanArray sparseBooleanArray = c0pn.A00;
            if (i >= sparseBooleanArray.size()) {
                return;
            }
            C0PR.A00(i, sparseBooleanArray.size());
            A01(sparseBooleanArray.keyAt(i));
            i++;
        }
    }
}
