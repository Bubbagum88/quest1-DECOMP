package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.16z, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16z extends C16p {
    public int A00;
    public final C16n[] A01;

    public C16z(C16n[] c16nArr) {
        super(c16nArr[0]);
        this.A01 = c16nArr;
        this.A00 = 1;
    }

    public static C16z A00(C16n c16n, C16n c16n2) {
        C16n[] c16nArr;
        boolean z = c16n instanceof C16z;
        if (z || (c16n2 instanceof C16z)) {
            ArrayList A0R = AnonymousClass000.A0R();
            if (z) {
                ((C16z) c16n).A01(A0R);
            } else {
                A0R.add(c16n);
            }
            if (c16n2 instanceof C16z) {
                ((C16z) c16n2).A01(A0R);
            } else {
                A0R.add(c16n2);
            }
            c16nArr = (C16n[]) A0R.toArray(new C16n[A0R.size()]);
        } else {
            c16nArr = new C16n[]{c16n, c16n2};
        }
        return new C16z(c16nArr);
    }

    private final void A01(List list) {
        C16n[] c16nArr = this.A01;
        int length = c16nArr.length;
        for (int i = this.A00 - 1; i < length; i++) {
            C16n c16n = c16nArr[i];
            if (c16n instanceof C16z) {
                ((C16z) c16n).A01(list);
            } else {
                list.add(c16n);
            }
        }
    }
}
