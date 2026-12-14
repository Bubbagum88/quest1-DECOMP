package kotlin;

import java.lang.reflect.Method;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0pj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05210pj {
    public C0pk A00;
    public AnonymousClass078 A01;
    public AnonymousClass078 A02;
    public C1C2 A03;
    public Map<Object, C0pk> A04;
    public Set<String> A05;
    public C1ub A06;
    public final C0qI A07;
    public final C0qE A08;
    public final C0pl A09;
    public final List<AbstractC07291Bx> A0A;
    public final C0q1<?> A0B;

    public final AnonymousClass198 A03() {
        AnonymousClass198 A06;
        C0qI c0qI = this.A07;
        if (c0qI == null || (A06 = c0qI.A06(this.A09)) == null) {
            return null;
        }
        return A06;
    }

    public static C05210pj A00(C1C3 c1c3) {
        AnonymousClass078 anonymousClass078;
        C05210pj c05210pj = new C05210pj(c1c3);
        LinkedList<AnonymousClass078> linkedList = c1c3.A03;
        if (linkedList == null) {
            anonymousClass078 = null;
        } else {
            if (linkedList.size() > 1) {
                StringBuilder A0j = AnonymousClass001.A0j("Multiple 'any-setters' defined (");
                A0j.append(linkedList.get(0));
                A0j.append(" vs ");
                A0j.append(c1c3.A03.get(1));
                C1C3.A05(c1c3, AnonymousClass001.A0Z(")", A0j));
                throw null;
            }
            anonymousClass078 = linkedList.getFirst();
        }
        c05210pj.A01 = anonymousClass078;
        c05210pj.A05 = c1c3.A00;
        c05210pj.A04 = c1c3.A01;
        c05210pj.A02 = c1c3.A06();
        return c05210pj;
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/Object;)LX/1yb<Ljava/lang/Object;Ljava/lang/Object;>; */
    public static final void A01(C05210pj c05210pj, Object obj) {
        String str;
        String A0U;
        String str2;
        if (obj != null) {
            if (obj instanceof Class) {
                Class cls = (Class) obj;
                if (cls == C1ya.class || cls == C1B2.class) {
                    return;
                }
                if (C1yb.class.isAssignableFrom(cls)) {
                    C1tn.A02(cls, c05210pj.A0B.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS));
                    return;
                } else {
                    str = "AnnotationIntrospector returned Class ";
                    A0U = cls.getName();
                    str2 = "; expected Class<Converter>";
                }
            } else {
                str = "AnnotationIntrospector returned Converter definition of type ";
                A0U = AnonymousClass001.A0U(obj);
                str2 = "; expected type Converter or Class<Converter> instead";
            }
            throw AnonymousClass001.A0N(C03K.A0C(str, A0U, str2));
        }
    }

    public static final boolean A02(AnonymousClass078 anonymousClass078, C05210pj c05210pj) {
        Method method = anonymousClass078.A00;
        return c05210pj.A08._class.isAssignableFrom(method.getReturnType()) && (c05210pj.A07.A0s(anonymousClass078) || "valueOf".equals(method.getName()));
    }

    public final C0qE A04(Type type) {
        if (type == null) {
            return null;
        }
        return A05().A03(type);
    }

    public final C1ub A05() {
        C1ub c1ub = this.A06;
        if (c1ub != null) {
            return c1ub;
        }
        C1ub c1ub2 = new C1ub(this.A08, this.A0B.A0A());
        this.A06 = c1ub2;
        return c1ub2;
    }

    public final C1vU A06() {
        return this.A09.A0K();
    }

    public final List<AnonymousClass078> A07() {
        C0pl c0pl = this.A09;
        if (!c0pl.A05) {
            C0pl.A05(c0pl);
        }
        List<AnonymousClass078> list = c0pl.A03;
        if (list.isEmpty()) {
            return list;
        }
        ArrayList A0m = AnonymousClass001.A0m();
        for (AnonymousClass078 anonymousClass078 : list) {
            if (A02(anonymousClass078, this)) {
                A0m.add(anonymousClass078);
            }
        }
        return A0m;
    }

    public final Map<String, C0pk> A08() {
        C07071Aa A09;
        Iterator<AbstractC07291Bx> it = this.A0A.iterator();
        HashMap hashMap = null;
        while (it.hasNext()) {
            C0pk A092 = it.next().A09();
            if (A092 != null && (A09 = this.A07.A09(A092)) != null && A09.A00 == AnonymousClass004.A01) {
                if (hashMap == null) {
                    hashMap = AnonymousClass001.A0p();
                }
                String str = A09.A01;
                if (hashMap.put(str, A092) != null) {
                    throw AnonymousClass001.A0M(C03K.A0C("Multiple back-reference properties with name '", str, "'"));
                }
            }
        }
        return hashMap;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q1<*>;LX/0qE;LX/0pl;Ljava/util/List<LX/1Bx;>;)V */
    public C05210pj(C0qE c0qE, C0q1 c0q1, C0pl c0pl, List list) {
        this.A08 = c0qE;
        this.A0B = c0q1;
        this.A07 = c0q1 == null ? null : c0q1.A02();
        this.A09 = c0pl;
        this.A0A = list;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C05210pj(kotlin.C1C3 r5) {
        /*
            r4 = this;
            X.0q1<?> r3 = r5.A08
            X.0qE r1 = r5.A07
            X.0pl r2 = r5.A09
            java.util.LinkedHashMap<java.lang.String, X.0pd> r0 = r5.A0C
            java.util.Collection r0 = r0.values()
            java.util.ArrayList r0 = kotlin.AnonymousClass002.A07(r0)
            r4.<init>(r1, r3, r2, r0)
            X.0qI r1 = r5.A06
            if (r1 != 0) goto L1b
            r0 = 0
        L18:
            r4.A03 = r0
            return
        L1b:
            X.1C2 r0 = r1.A0E(r2)
            if (r0 == 0) goto L18
            X.1C2 r0 = r1.A0F(r2, r0)
            goto L18
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05210pj.<init>(X.1C3):void");
    }
}
