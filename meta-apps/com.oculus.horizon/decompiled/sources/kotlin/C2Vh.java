package kotlin;

import java.lang.annotation.Annotation;
import java.util.HashMap;

/* renamed from: X.2Vh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Vh extends AbstractC11682Wt implements Comparable<C2Vh> {
    public C2WU<C2WO> A00;
    public C2WU<C2WG> A01;
    public C2WU<C2WA> A02;
    public C2WU<C2WA> A03;
    public final C2Vl A04;
    public final String A05;
    public final String A06;
    public final boolean A07;

    /* JADX WARN: Multi-variable type inference failed */
    public static C2X8 A00(C2Vh c2Vh, C2WU[] c2wuArr, int i) {
        HashMap<Class<? extends Annotation>, Annotation> map;
        HashMap<Class<? extends Annotation>, Annotation> map2;
        C2X8 c2x8 = ((AbstractC11742Xm) c2wuArr[i].A01).A00;
        do {
            i++;
            if (i >= c2wuArr.length) {
                return c2x8;
            }
        } while (c2wuArr[i] == null);
        C2X8 c2x8A00 = A00(c2Vh, c2wuArr, i);
        if (c2x8 == null || (map = c2x8.A00) == null || map.isEmpty()) {
            return c2x8A00;
        }
        if (c2x8A00 == null || (map2 = c2x8A00.A00) == null || map2.isEmpty()) {
            return c2x8;
        }
        HashMap mapA0l = AnonymousClass000.A0l();
        for (Annotation annotation : map2.values()) {
            mapA0l.put(annotation.annotationType(), annotation);
        }
        for (Annotation annotation2 : c2x8.A00.values()) {
            mapA0l.put(annotation2.annotationType(), annotation2);
        }
        return new C2X8(mapA0l);
    }

    public static C2WU A01(C2WU c2wu, C2WU c2wu2, C2Vh c2Vh) {
        while (c2wu != null) {
            String str = c2wu.A02;
            if (str != null && !str.equals(c2Vh.A06)) {
                if (c2wu2 == null) {
                    c2wu2 = c2wu;
                } else {
                    String str2 = c2wu2.A02;
                    if (!str.equals(str2)) {
                        StringBuilder sbA0f = AnonymousClass000.A0f("Conflicting property name definitions: '");
                        sbA0f.append(str2);
                        sbA0f.append("' (for ");
                        sbA0f.append(c2wu2.A01);
                        sbA0f.append(") vs '");
                        sbA0f.append(c2wu.A02);
                        sbA0f.append("' (for ");
                        sbA0f.append(c2wu.A01);
                        throw AnonymousClass000.A0J(AnonymousClass000.A0U(")", sbA0f));
                    }
                }
            }
            c2wu = c2wu.A00;
        }
        return c2wu2;
    }

    public static final Object A02(C2YL c2yl, C2Vh c2Vh) {
        C2WU<C2WA> c2wu;
        Object objA94 = null;
        if (c2Vh.A04 == null) {
            return null;
        }
        if (c2Vh.A07) {
            c2wu = c2Vh.A02;
        } else {
            C2WU<C2WO> c2wu2 = c2Vh.A00;
            if (c2wu2 != null && (objA94 = c2yl.A94(c2wu2.A01)) != null) {
                return objA94;
            }
            c2wu = c2Vh.A03;
        }
        if (c2wu != null && (objA94 = c2yl.A94(c2wu.A01)) != null) {
            return objA94;
        }
        C2WU<C2WG> c2wu3 = c2Vh.A01;
        return c2wu3 != null ? c2yl.A94(c2wu3.A01) : objA94;
    }

    public static <T> boolean A03(C2WU<T> c2wu) {
        while (c2wu != null) {
            if (c2wu.A02 != null && c2wu.A02.length() > 0) {
                return true;
            }
            c2wu = c2wu.A00;
        }
        return false;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C2Vh c2Vh) {
        C2Vh c2Vh2 = c2Vh;
        C2WU<C2WO> c2wu = this.A00;
        C2WU<C2WO> c2wu2 = c2Vh2.A00;
        if (c2wu != null) {
            if (c2wu2 == null) {
                return -1;
            }
        } else if (c2wu2 != null) {
            return 1;
        }
        return this.A06.compareTo(c2Vh2.A06);
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[Property '");
        sbA0f.append(this.A06);
        sbA0f.append("'; ctors: ");
        sbA0f.append(this.A00);
        sbA0f.append(", field(s): ");
        sbA0f.append(this.A01);
        sbA0f.append(", getter(s): ");
        sbA0f.append(this.A02);
        sbA0f.append(", setter(s): ");
        sbA0f.append(this.A03);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public C2Vh(C2Vh c2Vh, String str) {
        this.A05 = c2Vh.A05;
        this.A06 = str;
        this.A04 = c2Vh.A04;
        this.A01 = c2Vh.A01;
        this.A00 = c2Vh.A00;
        this.A02 = c2Vh.A02;
        this.A03 = c2Vh.A03;
        this.A07 = c2Vh.A07;
    }

    public C2Vh(C2Vl c2Vl, String str) {
        this.A05 = str;
        this.A06 = str;
        this.A04 = c2Vl;
        this.A07 = false;
    }
}
