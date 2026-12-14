package X;

import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0K6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0K6 {
    public C0K8 A00;
    public C05S A01;
    public C05S A02;
    public C04170aB A03;
    public Map A04;
    public Set A05;
    public C0ZS A06;
    public final C0LR A07;
    public final C0LL A08;
    public final C0K9 A09;
    public final List A0A;
    public final C0KZ A0B;

    public final C05260cY A03() {
        C05260cY A03;
        C0LR c0lr = this.A07;
        if (c0lr == null || (A03 = c0lr.A03(this.A09)) == null) {
            return null;
        }
        return A03;
    }

    public static C0K6 A00(C04160aA c04160aA) {
        C05S c05s;
        C0K6 c0k6 = new C0K6(c04160aA);
        LinkedList linkedList = c04160aA.A03;
        if (linkedList == null) {
            c05s = null;
        } else {
            if (linkedList.size() > 1) {
                StringBuilder A0h = AnonymousClass000.A0h("Multiple 'any-setters' defined (");
                A0h.append(linkedList.get(0));
                A0h.append(" vs ");
                A0h.append(c04160aA.A03.get(1));
                C04160aA.A05(c04160aA, AnonymousClass000.A0P(")", A0h));
                throw null;
            }
            c05s = (C05S) linkedList.getFirst();
        }
        c0k6.A01 = c05s;
        c0k6.A05 = c04160aA.A00;
        c0k6.A04 = c04160aA.A01;
        c0k6.A02 = c04160aA.A06();
        return c0k6;
    }

    public static final void A01(C0K6 c0k6, Object obj) {
        String str;
        String A0K;
        String str2;
        if (obj != null) {
            if (obj instanceof Class) {
                Class cls = (Class) obj;
                if (cls == C0J8.class || cls == C04690b3.class) {
                    return;
                }
                if (C0ZH.class.isAssignableFrom(cls)) {
                    C0ZI.A01(cls, c0k6.A0B.A09(C0L8.CAN_OVERRIDE_ACCESS_MODIFIERS));
                    return;
                } else {
                    str = "AnnotationIntrospector returned Class ";
                    A0K = cls.getName();
                    str2 = "; expected Class<Converter>";
                }
            } else {
                str = "AnnotationIntrospector returned Converter definition of type ";
                A0K = AnonymousClass000.A0K(obj);
                str2 = "; expected type Converter or Class<Converter> instead";
            }
            throw AnonymousClass000.A0G(C000200j.A0H(str, A0K, str2));
        }
    }

    public static final boolean A02(C05S c05s, C0K6 c0k6) {
        Method method = c05s.A00;
        return c0k6.A08._class.isAssignableFrom(method.getReturnType()) && (c0k6.A07.A0p(c05s) || "valueOf".equals(method.getName()));
    }

    public final C0ZS A04() {
        C0ZS c0zs = this.A06;
        if (c0zs != null) {
            return c0zs;
        }
        C0ZR c0zr = this.A0B._base._typeFactory;
        C0LL c0ll = this.A08;
        C0ZS c0zs2 = new C0ZS(c0ll, null, c0zr, c0ll._class);
        this.A06 = c0zs2;
        return c0zs2;
    }

    public final C0ZN A05() {
        C0K9 c0k9 = this.A09;
        if (c0k9.A02 == null) {
            C0K9.A03(c0k9);
        }
        return c0k9.A02;
    }

    public final List A06() {
        C0K9 c0k9 = this.A09;
        if (!c0k9.A06) {
            C0K9.A04(c0k9);
        }
        List<C05S> list = c0k9.A04;
        if (list.isEmpty()) {
            return list;
        }
        ArrayList A0i = AnonymousClass000.A0i();
        for (C05S c05s : list) {
            if (A02(c05s, this)) {
                A0i.add(c05s);
            }
        }
        return A0i;
    }

    public C0K6(C0LL c0ll, C0KZ c0kz, C0K9 c0k9, List list) {
        this.A08 = c0ll;
        this.A0B = c0kz;
        this.A07 = c0kz == null ? null : c0kz.A06();
        this.A09 = c0k9;
        this.A0A = list;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0K6(X.C04160aA r6) {
        /*
            r5 = this;
            X.0KZ r4 = r6.A08
            X.0LL r3 = r6.A07
            X.0K9 r2 = r6.A09
            java.util.LinkedHashMap r0 = r6.A0C
            java.util.Collection r1 = r0.values()
            java.util.ArrayList r0 = new java.util.ArrayList
            r0.<init>(r1)
            r5.<init>(r3, r4, r2, r0)
            X.0LR r1 = r6.A06
            if (r1 != 0) goto L1c
            r0 = 0
        L19:
            r5.A03 = r0
            return
        L1c:
            X.0aB r0 = r1.A0B(r2)
            if (r0 == 0) goto L19
            X.0aB r0 = r1.A0C(r2, r0)
            goto L19
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0K6.<init>(X.0aA):void");
    }
}
