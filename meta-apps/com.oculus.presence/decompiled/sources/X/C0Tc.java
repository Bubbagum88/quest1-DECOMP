package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0Tc, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Tc extends C0WN {
    public int A00;
    public final C0eT[] A01;

    public C0Tc(C0eT[] c0eTArr) {
        super(c0eTArr[0]);
        this.A01 = c0eTArr;
        this.A00 = 1;
    }

    public static C0Tc A00(C0eT c0eT, C0eT c0eT2) {
        C0eT[] c0eTArr;
        boolean z = c0eT instanceof C0Tc;
        if (z || (c0eT2 instanceof C0Tc)) {
            ArrayList A0v = AnonymousClass000.A0v();
            if (z) {
                ((C0Tc) c0eT).A01(A0v);
            } else {
                A0v.add(c0eT);
            }
            if (c0eT2 instanceof C0Tc) {
                ((C0Tc) c0eT2).A01(A0v);
            } else {
                A0v.add(c0eT2);
            }
            c0eTArr = (C0eT[]) A0v.toArray(new C0eT[A0v.size()]);
        } else {
            c0eTArr = new C0eT[]{c0eT, c0eT2};
        }
        return new C0Tc(c0eTArr);
    }

    private final void A01(List list) {
        C0eT[] c0eTArr = this.A01;
        int length = c0eTArr.length;
        for (int i = this.A00 - 1; i < length; i++) {
            C0eT c0eT = c0eTArr[i];
            if (c0eT instanceof C0Tc) {
                ((C0Tc) c0eT).A01(list);
            } else {
                list.add(c0eT);
            }
        }
    }

    @Override // X.C0eT
    public final C0va A0a() {
        while (true) {
            C0va A0a = ((C0WN) this).A00.A0a();
            if (A0a != null) {
                return A0a;
            }
            int i = this.A00;
            C0eT[] c0eTArr = this.A01;
            if (i >= c0eTArr.length) {
                return null;
            }
            this.A00 = i + 1;
            ((C0WN) this).A00 = c0eTArr[i];
        }
    }

    @Override // X.C0eT, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        while (true) {
            ((C0WN) this).A00.close();
            int i = this.A00;
            C0eT[] c0eTArr = this.A01;
            if (i >= c0eTArr.length) {
                return;
            }
            this.A00 = i + 1;
            ((C0WN) this).A00 = c0eTArr[i];
        }
    }
}
