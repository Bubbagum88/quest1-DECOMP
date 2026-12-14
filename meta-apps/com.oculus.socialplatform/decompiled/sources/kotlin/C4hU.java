package kotlin;

import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;
import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.4hU, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hU {
    public static int A05;
    public int A00;
    public int A01;
    public ArrayList<C4hi> A03 = AnonymousClass001.A0m();
    public ArrayList<C4hT> A02 = null;
    public int A04 = -1;

    /* JADX WARN: Multi-variable type inference failed */
    public final int A00(C4h4 c4h4, int i) {
        int A00;
        C4hZ c4hZ;
        ArrayList<C4hi> arrayList = this.A03;
        if (arrayList.size() == 0) {
            return 0;
        }
        C4hh c4hh = (C4hh) C17194Xx.A0A(arrayList, 0).A0h;
        c4h4.A0B();
        c4hh.A0Q(c4h4, false);
        for (int i2 = 0; i2 < arrayList.size(); i2++) {
            C17194Xx.A0A(arrayList, i2).A0Q(c4h4, false);
        }
        if (i == 0) {
            if (c4hh.A00 > 0) {
                C4hk.A00(c4h4, c4hh, arrayList, 0);
            }
        } else if (c4hh.A04 > 0) {
            C4hk.A00(c4h4, c4hh, arrayList, 1);
        }
        try {
            c4h4.A0A();
        } catch (Exception e) {
            e.printStackTrace();
        }
        this.A02 = AnonymousClass001.A0m();
        for (int i3 = 0; i3 < arrayList.size(); i3++) {
            final C4hi A0A = C17194Xx.A0A(arrayList, i3);
            this.A02.add(new Object(A0A, this) { // from class: X.4hT
                public WeakReference<C4hi> A00;
                public final /* synthetic */ C4hU A01;

                {
                    this.A01 = this;
                    this.A00 = new WeakReference<>(A0A);
                }
            });
        }
        if (i == 0) {
            A00 = C4h4.A00(c4hh.A0e);
            c4hZ = c4hh.A0f;
        } else {
            A00 = C4h4.A00(c4hh.A0g);
            c4hZ = c4hh.A0a;
        }
        int A002 = C4h4.A00(c4hZ);
        c4h4.A0B();
        return A002 - A00;
    }

    public final void A01(C4hU c4hU, int i) {
        Iterator<C4hi> it = this.A03.iterator();
        while (it.hasNext()) {
            C4hi next = it.next();
            ArrayList<C4hi> arrayList = c4hU.A03;
            if (!arrayList.contains(next)) {
                arrayList.add(next);
            }
            int i2 = c4hU.A00;
            if (i == 0) {
                next.A07 = i2;
            } else {
                next.A0X = i2;
            }
        }
        this.A04 = c4hU.A00;
    }

    public final void A02(ArrayList<C4hU> arrayList) {
        int size = this.A03.size();
        if (this.A04 == -1 || size <= 0) {
            if (size == 0) {
                arrayList.remove(this);
            }
        } else {
            for (int i = 0; i < arrayList.size(); i++) {
                C4hU c4hU = arrayList.get(i);
                if (this.A04 == c4hU.A00) {
                    A01(c4hU, this.A01);
                }
            }
        }
    }

    public C4hU(int i) {
        this.A00 = -1;
        this.A01 = 0;
        int i2 = A05;
        A05 = i2 + 1;
        this.A00 = i2;
        this.A01 = i;
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        int i = this.A01;
        A0g.append(i == 0 ? "Horizontal" : i == 1 ? "Vertical" : "Both");
        A0g.append(" [");
        A0g.append(this.A00);
        String A0Z = AnonymousClass001.A0Z("] <", A0g);
        Iterator<C4hi> it = this.A03.iterator();
        while (it.hasNext()) {
            A0Z = C03K.A0C(A0Z, HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, it.next().A0n);
        }
        return C03K.A05(A0Z, " >");
    }
}
