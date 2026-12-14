package X;

import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.1Jr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15321Jr extends AbstractC15341Jt {
    public int A00;
    public ArrayList A01;

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("ChainRun ");
        A0O.append(super.A01 == 0 ? "horizontal : " : "vertical : ");
        Iterator it = this.A01.iterator();
        while (it.hasNext()) {
            Object next = it.next();
            A0O.append("<");
            A0O.append(next);
            A0O.append("> ");
        }
        return A0O.toString();
    }

    public C15321Jr(C15281Jm c15281Jm, int i) {
        super(c15281Jm);
        ArrayList A0R = AnonymousClass000.A0R();
        this.A01 = A0R;
        super.A01 = i;
        C15281Jm c15281Jm2 = this.A03;
        while (true) {
            C15391Jy c15391Jy = i == 0 ? c15281Jm2.A0e : c15281Jm2.A0g;
            C15391Jy c15391Jy2 = c15391Jy.A04;
            if (c15391Jy2 == null || c15391Jy2.A04 != c15391Jy) {
                break;
            } else {
                c15281Jm2 = c15391Jy2.A08;
            }
        }
        this.A03 = c15281Jm2;
        A0R.add(i == 0 ? c15281Jm2.A0k : c15281Jm2.A0l);
        C15391Jy c15391Jy3 = i == 0 ? c15281Jm2.A0f : c15281Jm2.A0a;
        while (true) {
            C15391Jy c15391Jy4 = c15391Jy3.A04;
            if (c15391Jy4 == null || c15391Jy4.A04 != c15391Jy3) {
                break;
            }
            C15281Jm c15281Jm3 = c15391Jy4.A08;
            A0R.add(i == 0 ? c15281Jm3.A0k : c15281Jm3.A0l);
            c15391Jy3 = i == 0 ? c15281Jm3.A0f : c15281Jm3.A0a;
        }
        Iterator it = A0R.iterator();
        while (it.hasNext()) {
            AbstractC15341Jt abstractC15341Jt = (AbstractC15341Jt) it.next();
            int i2 = super.A01;
            if (i2 == 0) {
                abstractC15341Jt.A03.A0i = this;
            } else if (i2 == 1) {
                abstractC15341Jt.A03.A0j = this;
            }
        }
        int i3 = super.A01;
        if (i3 == 0 && ((C15291Jn) this.A03.A0h).A0H && A0R.size() > 1) {
            this.A03 = A00(A0R, A0R.size() - 1);
        }
        C15281Jm c15281Jm4 = this.A03;
        this.A00 = i3 == 0 ? c15281Jm4.A0C : c15281Jm4.A0P;
    }

    public static C15281Jm A00(ArrayList arrayList, int i) {
        return ((AbstractC15341Jt) arrayList.get(i)).A03;
    }
}
