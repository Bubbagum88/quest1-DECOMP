package X;

import java.lang.reflect.Modifier;
import java.util.Collections;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.19g, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19g {
    public Map A00;
    public HashSet A01;
    public final C1AR A02;
    public final C19g A03;
    public final C19h A04;
    public final Class A05;
    public static final C1AR[] A07 = new C1AR[0];
    public static final C1AR A06 = new C1B7(Object.class);

    public static final void A00(C19g c19g) {
        int A02;
        String str;
        String[] strArr;
        c19g.A01(c19g.A05);
        C1AR c1ar = c19g.A02;
        if (c1ar != null && (A02 = c1ar.A02()) > 0) {
            int i = 0;
            do {
                if (c1ar instanceof C1B7) {
                    C1B7 c1b7 = (C1B7) c1ar;
                    if (i >= 0 && (strArr = c1b7._typeNames) != null && i < strArr.length) {
                        str = strArr[i];
                        c19g.A03(c1ar.A05(i), str);
                        i++;
                    }
                    str = null;
                    c19g.A03(c1ar.A05(i), str);
                    i++;
                } else if (c1ar instanceof C1B1) {
                    if (i == 0) {
                        str = "K";
                    } else {
                        if (i == 1) {
                            str = "V";
                        }
                        str = null;
                    }
                    c19g.A03(c1ar.A05(i), str);
                    i++;
                } else {
                    if (((c1ar instanceof C1B4) || (c1ar instanceof C13911Ag)) && i == 0) {
                        str = "E";
                        c19g.A03(c1ar.A05(i), str);
                        i++;
                    }
                    str = null;
                    c19g.A03(c1ar.A05(i), str);
                    i++;
                }
            } while (i < A02);
        }
        if (c19g.A00 == null) {
            c19g.A00 = Collections.emptyMap();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x004a, code lost:
    
        if (r0.containsKey(r3) != false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00dc, code lost:
    
        if (r0.containsKey(r3) != false) goto L50;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A01(java.lang.reflect.Type r10) {
        /*
            Method dump skipped, instructions count: 252
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19g.A01(java.lang.reflect.Type):void");
    }

    public final C1AR A02(String str) {
        String c1ar;
        if (this.A00 == null) {
            A00(this);
        }
        C1AR c1ar2 = (C1AR) this.A00.get(str);
        if (c1ar2 != null) {
            return c1ar2;
        }
        HashSet hashSet = this.A01;
        if (hashSet == null || !hashSet.contains(str)) {
            C19g c19g = this.A03;
            if (c19g != null) {
                return c19g.A02(str);
            }
            Class cls = this.A05;
            if (cls == null) {
                C1AR c1ar3 = this.A02;
                c1ar = c1ar3 != null ? c1ar3.toString() : "UNKNOWN";
            } else if (cls.getEnclosingClass() == null || Modifier.isStatic(cls.getModifiers())) {
                c1ar = cls.getName();
            }
            throw AnonymousClass000.A09(AnonymousClass002.A09("Type variable '", str, "' can not be resolved (with context of class ", c1ar, ")"));
        }
        return A06;
    }

    public final void A03(C1AR c1ar, String str) {
        Map map = this.A00;
        if (map == null || map.size() == 0) {
            this.A00 = new LinkedHashMap();
        }
        this.A00.put(str, c1ar);
    }

    public final void A04(String str) {
        HashSet hashSet = this.A01;
        if (hashSet == null) {
            hashSet = C0S9.A0n();
            this.A01 = hashSet;
        }
        hashSet.add(str);
    }

    public final String toString() {
        if (this.A00 == null) {
            A00(this);
        }
        StringBuilder A0O = AnonymousClass000.A0O("[TypeBindings for ");
        C1AR c1ar = this.A02;
        A0O.append(c1ar != null ? c1ar.toString() : this.A05.getName());
        A0O.append(": ");
        A0O.append(this.A00);
        return AnonymousClass000.A0G("]", A0O);
    }

    public C19g(C1AR c1ar, C19g c19g, C19h c19h, Class cls) {
        this.A04 = c19h;
        this.A03 = c19g;
        this.A05 = cls;
        this.A02 = c1ar;
    }
}
