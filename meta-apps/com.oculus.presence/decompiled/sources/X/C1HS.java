package X;

import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1HS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HS extends AbstractC01770wN {
    public C02751He A00;
    public C02751He A01;
    public C1HF A02;
    public Map A03;
    public Set A04;
    public C1HY A05;
    public final C0eM A06;
    public final AbstractC02811Hl A07;
    public final C1HU A08;
    public final List A09;

    public static C1HS A00(C1HT c1ht) {
        C1HF A0A;
        C02751He c02751He;
        C02751He c02751He2;
        int i;
        StringBuilder A0o;
        LinkedList linkedList;
        AbstractC02811Hl abstractC02811Hl = c1ht.A08;
        C0eJ c0eJ = c1ht.A07;
        C1HU c1hu = c1ht.A09;
        C1HS c1hs = new C1HS(c0eJ, abstractC02811Hl, c1hu, new ArrayList(c1ht.A0C.values()));
        C0eM c0eM = c1ht.A06;
        if (c0eM == null) {
            A0A = null;
        } else {
            A0A = c0eM.A0A(c1hu);
            if (A0A != null) {
                A0A = c0eM.A0B(c1hu, A0A);
            }
        }
        c1hs.A02 = A0A;
        LinkedList linkedList2 = c1ht.A03;
        if (linkedList2 != null) {
            i = 1;
            if (linkedList2.size() > 1) {
                A0o = AnonymousClass000.A0o("Multiple 'any-setters' defined (");
                A0o.append(linkedList2.get(0));
                A0o.append(" vs ");
                linkedList = c1ht.A03;
                A0o.append(linkedList.get(i));
                String A0k = AnonymousClass000.A0k(")", A0o);
                StringBuilder A0m = AnonymousClass000.A0m(c1hu, "Problem with definition of ");
                A0m.append(": ");
                throw AnonymousClass000.A0X(AnonymousClass000.A0k(A0k, A0m));
            }
            c02751He = (C02751He) linkedList2.getFirst();
        } else {
            c02751He = null;
        }
        c1hs.A00 = c02751He;
        c1hs.A04 = c1ht.A00;
        c1hs.A03 = c1ht.A01;
        LinkedList linkedList3 = c1ht.A05;
        if (linkedList3 != null) {
            i = 1;
            if (linkedList3.size() > 1) {
                A0o = AnonymousClass000.A0o("Multiple value properties defined (");
                A0o.append(linkedList3.get(0));
                A0o.append(" vs ");
                linkedList = c1ht.A05;
                A0o.append(linkedList.get(i));
                String A0k2 = AnonymousClass000.A0k(")", A0o);
                StringBuilder A0m2 = AnonymousClass000.A0m(c1hu, "Problem with definition of ");
                A0m2.append(": ");
                throw AnonymousClass000.A0X(AnonymousClass000.A0k(A0k2, A0m2));
            }
            c02751He2 = (C02751He) linkedList3.get(0);
        } else {
            c02751He2 = null;
        }
        c1hs.A01 = c02751He2;
        return c1hs;
    }

    public static final boolean A01(C02751He c02751He, C1HS c1hs) {
        Method method = c02751He.A00;
        return ((AbstractC01770wN) c1hs).A00._class.isAssignableFrom(method.getReturnType()) && (c1hs.A06.A0e(c02751He) || "valueOf".equals(method.getName()));
    }

    @Override // X.AbstractC01770wN
    public final C1HY A02() {
        C1HY c1hy = this.A05;
        if (c1hy != null) {
            return c1hy;
        }
        C1HZ c1hz = this.A07._base._typeFactory;
        C0eJ c0eJ = super.A00;
        C1HY c1hy2 = new C1HY(c0eJ, null, c1hz, c0eJ._class);
        this.A05 = c1hy2;
        return c1hy2;
    }

    @Override // X.AbstractC01770wN
    public final List A03() {
        C1HU c1hu = this.A08;
        if (!c1hu.A06) {
            C1HU.A05(c1hu);
        }
        List<C02751He> list = c1hu.A04;
        if (list.isEmpty()) {
            return list;
        }
        ArrayList A0v = AnonymousClass000.A0v();
        for (C02751He c02751He : list) {
            if (A01(c02751He, this)) {
                A0v.add(c02751He);
            }
        }
        return A0v;
    }

    public C1HS(C0eJ c0eJ, AbstractC02811Hl abstractC02811Hl, C1HU c1hu, List list) {
        super(c0eJ);
        this.A07 = abstractC02811Hl;
        this.A06 = abstractC02811Hl == null ? null : abstractC02811Hl.A02();
        this.A08 = c1hu;
        this.A09 = list;
    }
}
