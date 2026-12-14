package kotlin;

import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.4hw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes3.dex */
public final class C17854hw extends AbstractC17864hx {
    public int A00;
    public ArrayList<AbstractC17864hx> A01;

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ChainRun ");
        A0j.append(super.A01 == 0 ? "horizontal : " : "vertical : ");
        Iterator<AbstractC17864hx> it = this.A01.iterator();
        while (it.hasNext()) {
            AbstractC17864hx next = it.next();
            A0j.append("<");
            A0j.append(next);
            A0j.append("> ");
        }
        return A0j.toString();
    }

    public C17854hw(C4hi c4hi, int i) {
        super(c4hi);
        ArrayList<AbstractC17864hx> A0m = AnonymousClass001.A0m();
        this.A01 = A0m;
        super.A01 = i;
        C4hi c4hi2 = this.A03;
        while (true) {
            C4hZ c4hZ = i == 0 ? c4hi2.A0e : c4hi2.A0g;
            C4hZ c4hZ2 = c4hZ.A04;
            if (c4hZ2 == null || c4hZ2.A04 != c4hZ) {
                break;
            } else {
                c4hi2 = c4hZ2.A08;
            }
        }
        this.A03 = c4hi2;
        A0m.add(i == 0 ? c4hi2.A0k : c4hi2.A0l);
        C4hZ c4hZ3 = i == 0 ? c4hi2.A0f : c4hi2.A0a;
        while (true) {
            C4hZ c4hZ4 = c4hZ3.A04;
            if (c4hZ4 == null || c4hZ4.A04 != c4hZ3) {
                break;
            }
            C4hi c4hi3 = c4hZ4.A08;
            A0m.add(i == 0 ? c4hi3.A0k : c4hi3.A0l);
            c4hZ3 = i == 0 ? c4hi3.A0f : c4hi3.A0a;
        }
        Iterator<AbstractC17864hx> it = A0m.iterator();
        while (it.hasNext()) {
            AbstractC17864hx next = it.next();
            int i2 = super.A01;
            if (i2 == 0) {
                next.A03.A0i = this;
            } else if (i2 == 1) {
                next.A03.A0j = this;
            }
        }
        int i3 = super.A01;
        if (i3 == 0 && ((C4hh) this.A03.A0h).A0I && A0m.size() > 1) {
            this.A03 = A00(A0m, A0m.size() - 1);
        }
        C4hi c4hi4 = this.A03;
        this.A00 = i3 == 0 ? c4hi4.A0C : c4hi4.A0P;
    }

    public static C4hi A00(ArrayList arrayList, int i) {
        return ((AbstractC17864hx) arrayList.get(i)).A03;
    }
}
