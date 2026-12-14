package X;

import java.lang.annotation.Annotation;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.1HV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HV extends AbstractC02931Hx implements Comparable {
    public C1I1 A00;
    public C1I1 A01;
    public C1I1 A02;
    public C1I1 A03;
    public final C0eM A04;
    public final String A05;
    public final String A06;
    public final boolean A07;

    public static C1IG A00(C1HV c1hv, C1I1[] c1i1Arr, int i) {
        HashMap hashMap;
        HashMap hashMap2;
        C1IG c1ig = ((AbstractC02981Ih) c1i1Arr[i].A01).A00;
        do {
            i++;
            if (i >= c1i1Arr.length) {
                return c1ig;
            }
        } while (c1i1Arr[i] == null);
        C1IG A00 = A00(c1hv, c1i1Arr, i);
        if (c1ig == null || (hashMap = c1ig.A00) == null || hashMap.isEmpty()) {
            return A00;
        }
        if (A00 == null || (hashMap2 = A00.A00) == null || hashMap2.isEmpty()) {
            return c1ig;
        }
        HashMap A11 = AnonymousClass001.A11();
        Iterator A10 = AnonymousClass002.A10(hashMap2);
        while (A10.hasNext()) {
            Annotation annotation = (Annotation) A10.next();
            A11.put(annotation.annotationType(), annotation);
        }
        Iterator A102 = AnonymousClass002.A10(c1ig.A00);
        while (A102.hasNext()) {
            Annotation annotation2 = (Annotation) A102.next();
            A11.put(annotation2.annotationType(), annotation2);
        }
        return new C1IG(A11);
    }

    public static C1I1 A01(C1I1 c1i1, C1I1 c1i12, C1HV c1hv) {
        while (c1i1 != null) {
            String str = c1i1.A02;
            if (str != null && !str.equals(c1hv.A06)) {
                if (c1i12 == null) {
                    c1i12 = c1i1;
                } else {
                    String str2 = c1i12.A02;
                    if (!str.equals(str2)) {
                        StringBuilder A0o = AnonymousClass000.A0o("Conflicting property name definitions: '");
                        A0o.append(str2);
                        A0o.append("' (for ");
                        A0o.append(c1i12.A01);
                        A0o.append(") vs '");
                        A0o.append(c1i1.A02);
                        A0o.append("' (for ");
                        A0o.append(c1i1.A01);
                        throw AnonymousClass000.A0Z(AnonymousClass000.A0k(")", A0o));
                    }
                }
            }
            c1i1 = c1i1.A00;
        }
        return c1i12;
    }

    public static final Object A02(C1JT c1jt, C1HV c1hv) {
        C1I1 c1i1;
        Object obj = null;
        if (c1hv.A04 == null) {
            return null;
        }
        if (c1hv.A07) {
            c1i1 = c1hv.A02;
        } else {
            C1I1 c1i12 = c1hv.A00;
            if (c1i12 != null && (obj = c1jt.A72((AbstractC02981Ih) c1i12.A01)) != null) {
                return obj;
            }
            c1i1 = c1hv.A03;
        }
        if (c1i1 != null && (obj = c1jt.A72((AbstractC02981Ih) c1i1.A01)) != null) {
            return obj;
        }
        C1I1 c1i13 = c1hv.A01;
        return c1i13 != null ? c1jt.A72((AbstractC02981Ih) c1i13.A01) : obj;
    }

    public static boolean A03(C1I1 c1i1) {
        while (c1i1 != null) {
            if (c1i1.A02 != null && c1i1.A02.length() > 0) {
                return true;
            }
            c1i1 = c1i1.A00;
        }
        return false;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        C1HV c1hv = (C1HV) obj;
        C1I1 c1i1 = this.A00;
        C1I1 c1i12 = c1hv.A00;
        if (c1i1 != null) {
            if (c1i12 == null) {
                return -1;
            }
        } else if (c1i12 != null) {
            return 1;
        }
        return this.A06.compareTo(c1hv.A06);
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[Property '");
        A0o.append(this.A06);
        A0o.append("'; ctors: ");
        A0o.append(this.A00);
        A0o.append(", field(s): ");
        A0o.append(this.A01);
        A0o.append(", getter(s): ");
        A0o.append(this.A02);
        A0o.append(", setter(s): ");
        A0o.append(this.A03);
        return AnonymousClass000.A0k("]", A0o);
    }

    public C1HV(C1HV c1hv, String str) {
        this.A05 = c1hv.A05;
        this.A06 = str;
        this.A04 = c1hv.A04;
        this.A01 = c1hv.A01;
        this.A00 = c1hv.A00;
        this.A02 = c1hv.A02;
        this.A03 = c1hv.A03;
        this.A07 = c1hv.A07;
    }

    public C1HV(C0eM c0eM, String str) {
        this.A05 = str;
        this.A06 = str;
        this.A04 = c0eM;
        this.A07 = false;
    }
}
