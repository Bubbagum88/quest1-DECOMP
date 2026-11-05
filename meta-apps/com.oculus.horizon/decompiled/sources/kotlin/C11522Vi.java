package kotlin;

import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.2Vi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11522Vi {
    public C2WA A00;
    public C2WA A01;
    public C2X5 A02;
    public Map<Object, AbstractC11742Xm> A03;
    public Set<String> A04;
    public C2VX A05;
    public final C2Vl A06;
    public final C2WC A07;
    public final C2WK<?> A08;
    public final C2Vf A09;
    public final List<AbstractC11682Wt> A0A;

    public static C11522Vi A00(C2Vc c2Vc) {
        C2X5 c2x5A06;
        C2WA first;
        C2WA c2wa;
        int i;
        StringBuilder sbA0f;
        LinkedList<C2WA> linkedList;
        C2WK<?> c2wk = c2Vc.A08;
        C2WC c2wc = c2Vc.A07;
        C2Vf c2Vf = c2Vc.A09;
        C11522Vi c11522Vi = new C11522Vi(c2wc, c2wk, c2Vf, c2Vc.A05());
        C2Vl c2Vl = c2Vc.A06;
        if (c2Vl == null) {
            c2x5A06 = null;
        } else {
            c2x5A06 = c2Vl.A06(c2Vf);
            if (c2x5A06 != null) {
                c2x5A06 = c2Vl.A07(c2Vf, c2x5A06);
            }
        }
        c11522Vi.A02 = c2x5A06;
        LinkedList<C2WA> linkedList2 = c2Vc.A03;
        if (linkedList2 != null) {
            i = 1;
            if (linkedList2.size() > 1) {
                sbA0f = AnonymousClass000.A0f("Multiple 'any-setters' defined (");
                sbA0f.append(linkedList2.get(0));
                sbA0f.append(" vs ");
                linkedList = c2Vc.A03;
                sbA0f.append(linkedList.get(i));
                String strA0U = AnonymousClass000.A0U(")", sbA0f);
                StringBuilder sbA0d = AnonymousClass000.A0d(c2Vf, "Problem with definition of ");
                sbA0d.append(": ");
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(strA0U, sbA0d));
            }
            first = linkedList2.getFirst();
        } else {
            first = null;
        }
        c11522Vi.A00 = first;
        c11522Vi.A04 = c2Vc.A00;
        c11522Vi.A03 = c2Vc.A01;
        LinkedList<C2WA> linkedList3 = c2Vc.A05;
        if (linkedList3 != null) {
            i = 1;
            if (linkedList3.size() > 1) {
                sbA0f = AnonymousClass000.A0f("Multiple value properties defined (");
                sbA0f.append(linkedList3.get(0));
                sbA0f.append(" vs ");
                linkedList = c2Vc.A05;
                sbA0f.append(linkedList.get(i));
                String strA0U2 = AnonymousClass000.A0U(")", sbA0f);
                StringBuilder sbA0d2 = AnonymousClass000.A0d(c2Vf, "Problem with definition of ");
                sbA0d2.append(": ");
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(strA0U2, sbA0d2));
            }
            c2wa = linkedList3.get(0);
        } else {
            c2wa = null;
        }
        c11522Vi.A01 = c2wa;
        return c11522Vi;
    }

    public static final boolean A01(C2WA c2wa, C11522Vi c11522Vi) {
        Method method = c2wa.A00;
        return c11522Vi.A07._class.isAssignableFrom(method.getReturnType()) && (c11522Vi.A06.A0D(c2wa) || "valueOf".equals(method.getName()));
    }

    public final C2VX A02() {
        C2VX c2vx = this.A05;
        if (c2vx != null) {
            return c2vx;
        }
        C2VY c2vy = this.A08._base._typeFactory;
        C2WC c2wc = this.A07;
        C2VX c2vx2 = new C2VX(c2wc, null, c2vy, c2wc._class);
        this.A05 = c2vx2;
        return c2vx2;
    }

    public final InterfaceC12082ad A03() {
        C2Vf c2Vf = this.A09;
        if (c2Vf.A02 == null) {
            C2Vf.A03(c2Vf);
        }
        return c2Vf.A02;
    }

    public final List<C2WA> A04() throws SecurityException {
        C2Vf c2Vf = this.A09;
        if (!c2Vf.A06) {
            C2Vf.A04(c2Vf);
        }
        List<C2WA> list = c2Vf.A04;
        if (list.isEmpty()) {
            return list;
        }
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (C2WA c2wa : list) {
            if (A01(c2wa, this)) {
                arrayListA0j.add(c2wa);
            }
        }
        return arrayListA0j;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WK<*>;LX/2WC;LX/2Vf;Ljava/util/List<LX/2Wt;>;)V */
    public C11522Vi(C2WC c2wc, C2WK c2wk, C2Vf c2Vf, List list) {
        this.A07 = c2wc;
        this.A08 = c2wk;
        this.A06 = c2wk == null ? null : c2wk.A02();
        this.A09 = c2Vf;
        this.A0A = list;
    }
}
