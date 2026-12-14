package X;

import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.19q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19q {
    public C1CX A00;
    public C1AC A01;
    public C1AC A02;
    public C1CH A03;
    public Map A04;
    public Set A05;
    public C19g A06;
    public final C19w A07;
    public final C1AR A08;
    public final C19o A09;
    public final List A0A;
    public final C1B8 A0B;

    public final C18L A03() {
        C18L A03;
        C19w c19w = this.A07;
        if (c19w == null || (A03 = c19w.A03(this.A09)) == null) {
            return null;
        }
        return A03;
    }

    public static C19q A00(C19p c19p) {
        C1AC c1ac;
        C19q c19q = new C19q(c19p);
        LinkedList linkedList = c19p.A03;
        if (linkedList == null) {
            c1ac = null;
        } else {
            if (linkedList.size() > 1) {
                StringBuilder A0O = AnonymousClass000.A0O("Multiple 'any-setters' defined (");
                A0O.append(linkedList.get(0));
                A0O.append(" vs ");
                A0O.append(c19p.A03.get(1));
                C19p.A05(c19p, AnonymousClass000.A0G(")", A0O));
                throw null;
            }
            c1ac = (C1AC) linkedList.getFirst();
        }
        c19q.A01 = c1ac;
        c19q.A05 = c19p.A00;
        c19q.A04 = c19p.A01;
        c19q.A02 = c19p.A06();
        return c19q;
    }

    public static final void A01(C19q c19q, Object obj) {
        String str;
        String A0C;
        String str2;
        if (obj != null) {
            if (obj instanceof Class) {
                Class cls = (Class) obj;
                if (cls == C1ER.class || cls == AnonymousClass194.class) {
                    return;
                }
                if (C1EX.class.isAssignableFrom(cls)) {
                    C131612a.A02(cls, c19q.A0B.A06(C1BW.CAN_OVERRIDE_ACCESS_MODIFIERS));
                    return;
                } else {
                    str = "AnnotationIntrospector returned Class ";
                    A0C = cls.getName();
                    str2 = "; expected Class<Converter>";
                }
            } else {
                str = "AnnotationIntrospector returned Converter definition of type ";
                A0C = AnonymousClass000.A0C(obj);
                str2 = "; expected type Converter or Class<Converter> instead";
            }
            throw AnonymousClass000.A0A(AnonymousClass002.A07(str, A0C, str2));
        }
    }

    public static final boolean A02(C1AC c1ac, C19q c19q) {
        Method method = c1ac.A00;
        return c19q.A08._class.isAssignableFrom(method.getReturnType()) && (c19q.A07.A0J(c1ac) || "valueOf".equals(method.getName()));
    }

    public final C19g A04() {
        C19g c19g = this.A06;
        if (c19g != null) {
            return c19g;
        }
        C19h c19h = this.A0B._base._typeFactory;
        C1AR c1ar = this.A08;
        C19g c19g2 = new C19g(c1ar, null, c19h, c1ar._class);
        this.A06 = c19g2;
        return c19g2;
    }

    public final C1EY A05() {
        C19o c19o = this.A09;
        if (c19o.A02 == null) {
            C19o.A03(c19o);
        }
        return c19o.A02;
    }

    public final List A06() {
        C19o c19o = this.A09;
        if (!c19o.A06) {
            C19o.A04(c19o);
        }
        List<C1AC> list = c19o.A04;
        if (list.isEmpty()) {
            return list;
        }
        ArrayList A0R = AnonymousClass000.A0R();
        for (C1AC c1ac : list) {
            if (A02(c1ac, this)) {
                A0R.add(c1ac);
            }
        }
        return A0R;
    }

    public C19q(C1AR c1ar, C1B8 c1b8, C19o c19o, List list) {
        this.A08 = c1ar;
        this.A0B = c1b8;
        this.A07 = c1b8 == null ? null : c1b8.A03();
        this.A09 = c19o;
        this.A0A = list;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C19q(X.C19p r6) {
        /*
            r5 = this;
            X.1B8 r4 = r6.A08
            X.1AR r3 = r6.A07
            X.19o r2 = r6.A09
            java.util.LinkedHashMap r0 = r6.A0C
            java.util.Collection r1 = r0.values()
            java.util.ArrayList r0 = new java.util.ArrayList
            r0.<init>(r1)
            r5.<init>(r3, r4, r2, r0)
            X.19w r1 = r6.A06
            if (r1 != 0) goto L1c
            r0 = 0
        L19:
            r5.A03 = r0
            return
        L1c:
            X.1CH r0 = r1.A08(r2)
            if (r0 == 0) goto L19
            X.1CH r0 = r1.A09(r2, r0)
            goto L19
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19q.<init>(X.19p):void");
    }
}
