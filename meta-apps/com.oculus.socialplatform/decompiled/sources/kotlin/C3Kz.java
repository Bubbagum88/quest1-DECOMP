package kotlin;

import android.util.SparseArray;
import java.util.ArrayList;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.3Kz, reason: invalid class name */
/* loaded from: classes2.dex */
public class C3Kz {
    public SparseArray<C3L0> A01 = new SparseArray<>();
    public int A00 = 0;
    public Set<C4Jy<?>> A02 = Collections.newSetFromMap(new IdentityHashMap());

    public final void A01() {
        int i = 0;
        while (true) {
            SparseArray<C3L0> sparseArray = this.A01;
            if (i >= sparseArray.size()) {
                return;
            }
            ArrayList<C4Y1> arrayList = sparseArray.valueAt(i).A03;
            Iterator<C4Y1> it = arrayList.iterator();
            while (it.hasNext()) {
                C14412xh.A00(it.next().itemView);
            }
            arrayList.clear();
            i++;
        }
    }

    public static C3L0 A00(C3Kz c3Kz, int i) {
        SparseArray<C3L0> sparseArray = c3Kz.A01;
        C3L0 c3l0 = sparseArray.get(i);
        if (c3l0 != null) {
            return c3l0;
        }
        C3L0 c3l02 = new C3L0();
        sparseArray.put(i, c3l02);
        return c3l02;
    }

    public final void A02(int i, int i2) {
        C3L0 A00 = A00(this, i);
        A00.A00 = i2;
        ArrayList<C4Y1> arrayList = A00.A03;
        while (arrayList.size() > i2) {
            arrayList.remove(arrayList.size() - 1);
        }
    }
}
