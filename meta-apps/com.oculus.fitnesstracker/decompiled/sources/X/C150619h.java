package X;

import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.19h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C150619h {
    public static int A05;
    public int A00;
    public int A01;
    public ArrayList A03 = AnonymousClass000.A0i();
    public ArrayList A02 = null;
    public int A04 = -1;

    public final int A00(C151119m c151119m, int i) {
        int A00;
        C150519g c150519g;
        ArrayList arrayList = this.A03;
        if (arrayList.size() == 0) {
            return 0;
        }
        C19U c19u = (C19U) C06910gm.A0P(arrayList, 0).A0h;
        c151119m.A0B();
        c19u.A0O(c151119m, false);
        for (int i2 = 0; i2 < arrayList.size(); i2++) {
            C06910gm.A0P(arrayList, i2).A0O(c151119m, false);
        }
        if (i == 0) {
            if (c19u.A00 > 0) {
                C150119c.A00(c151119m, c19u, arrayList, 0);
            }
        } else if (c19u.A04 > 0) {
            C150119c.A00(c151119m, c19u, arrayList, 1);
        }
        try {
            c151119m.A0A();
        } catch (Exception e) {
            e.printStackTrace();
        }
        this.A02 = AnonymousClass000.A0i();
        for (int i3 = 0; i3 < arrayList.size(); i3++) {
            final C19V A0P = C06910gm.A0P(arrayList, i3);
            this.A02.add(new Object(A0P, this) { // from class: X.1A0
                public WeakReference A00;
                public final /* synthetic */ C150619h A01;

                {
                    this.A01 = this;
                    this.A00 = new WeakReference(A0P);
                }
            });
        }
        if (i == 0) {
            A00 = C151119m.A00(c19u.A0e);
            c150519g = c19u.A0f;
        } else {
            A00 = C151119m.A00(c19u.A0g);
            c150519g = c19u.A0a;
        }
        int A002 = C151119m.A00(c150519g);
        c151119m.A0B();
        return A002 - A00;
    }

    public final void A01(C150619h c150619h, int i) {
        Iterator it = this.A03.iterator();
        while (it.hasNext()) {
            C19V c19v = (C19V) it.next();
            ArrayList arrayList = c150619h.A03;
            if (!arrayList.contains(c19v)) {
                arrayList.add(c19v);
            }
            int i2 = c150619h.A00;
            if (i == 0) {
                c19v.A07 = i2;
            } else {
                c19v.A0X = i2;
            }
        }
        this.A04 = c150619h.A00;
    }

    public final void A02(ArrayList arrayList) {
        int size = this.A03.size();
        if (this.A04 == -1 || size <= 0) {
            if (size == 0) {
                arrayList.remove(this);
            }
        } else {
            for (int i = 0; i < arrayList.size(); i++) {
                C150619h c150619h = (C150619h) arrayList.get(i);
                if (this.A04 == c150619h.A00) {
                    A01(c150619h, this.A01);
                }
            }
        }
    }

    public C150619h(int i) {
        this.A00 = -1;
        this.A01 = 0;
        int i2 = A05;
        A05 = i2 + 1;
        this.A00 = i2;
        this.A01 = i;
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        int i = this.A01;
        A0e.append(i == 0 ? "Horizontal" : i == 1 ? "Vertical" : "Both");
        A0e.append(" [");
        A0e.append(this.A00);
        String A0P = AnonymousClass000.A0P("] <", A0e);
        Iterator it = this.A03.iterator();
        while (it.hasNext()) {
            A0P = C000200j.A0H(A0P, " ", ((C19V) it.next()).A0n);
        }
        return C000200j.A0E(A0P, " >");
    }
}
