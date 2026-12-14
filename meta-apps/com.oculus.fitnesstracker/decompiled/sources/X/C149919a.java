package X;

import java.util.AbstractList;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.19a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C149919a extends AbstractC150019b {
    public int A00;
    public ArrayList A01;

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("ChainRun ");
        A0h.append(super.A01 == 0 ? "horizontal : " : "vertical : ");
        Iterator it = this.A01.iterator();
        while (it.hasNext()) {
            Object next = it.next();
            A0h.append("<");
            A0h.append(next);
            A0h.append("> ");
        }
        return A0h.toString();
    }

    public C149919a(C19V c19v, int i) {
        super(c19v);
        ArrayList A0i = AnonymousClass000.A0i();
        this.A01 = A0i;
        super.A01 = i;
        C19V c19v2 = this.A03;
        while (true) {
            C150519g c150519g = i == 0 ? c19v2.A0e : c19v2.A0g;
            C150519g c150519g2 = c150519g.A04;
            if (c150519g2 == null || c150519g2.A04 != c150519g) {
                break;
            } else {
                c19v2 = c150519g2.A08;
            }
        }
        this.A03 = c19v2;
        A0i.add(i == 0 ? c19v2.A0k : c19v2.A0l);
        C150519g c150519g3 = i == 0 ? c19v2.A0f : c19v2.A0a;
        while (true) {
            C150519g c150519g4 = c150519g3.A04;
            if (c150519g4 == null || c150519g4.A04 != c150519g3) {
                break;
            }
            C19V c19v3 = c150519g4.A08;
            A0i.add(i == 0 ? c19v3.A0k : c19v3.A0l);
            c150519g3 = i == 0 ? c19v3.A0f : c19v3.A0a;
        }
        Iterator it = A0i.iterator();
        while (it.hasNext()) {
            AbstractC150019b abstractC150019b = (AbstractC150019b) it.next();
            int i2 = super.A01;
            if (i2 == 0) {
                abstractC150019b.A03.A0i = this;
            } else if (i2 == 1) {
                abstractC150019b.A03.A0j = this;
            }
        }
        int i3 = super.A01;
        if (i3 == 0 && ((C19U) this.A03.A0h).A0I && A0i.size() > 1) {
            this.A03 = A00(A0i, A0i.size() - 1);
        }
        C19V c19v4 = this.A03;
        this.A00 = i3 == 0 ? c19v4.A0C : c19v4.A0P;
    }

    public static C19V A00(AbstractList abstractList, int i) {
        return ((AbstractC150019b) abstractList.get(i)).A03;
    }
}
