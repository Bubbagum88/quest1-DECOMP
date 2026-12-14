package X;

import java.lang.reflect.Modifier;
import java.util.Collections;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0ZS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZS {
    public Map A00;
    public HashSet A01;
    public final C0LL A02;
    public final C0ZS A03;
    public final C0ZR A04;
    public final Class A05;
    public static final C0LL[] A07 = new C0LL[0];
    public static final C0LL A06 = new C04J(Object.class);

    public static final void A00(C0ZS c0zs) {
        int A03;
        c0zs.A01(c0zs.A05);
        C0LL c0ll = c0zs.A02;
        if (c0ll != null && (A03 = c0ll.A03()) > 0) {
            int i = 0;
            do {
                c0zs.A03(c0ll.A06(i), c0ll.A0G(i));
                i++;
            } while (i < A03);
        }
        if (c0zs.A00 == null) {
            c0zs.A00 = Collections.emptyMap();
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
        throw new UnsupportedOperationException("Method not decompiled: X.C0ZS.A01(java.lang.reflect.Type):void");
    }

    public final C0LL A02(String str) {
        String obj;
        if (this.A00 == null) {
            A00(this);
        }
        C0LL c0ll = (C0LL) this.A00.get(str);
        if (c0ll != null) {
            return c0ll;
        }
        HashSet hashSet = this.A01;
        if (hashSet == null || !hashSet.contains(str)) {
            C0ZS c0zs = this.A03;
            if (c0zs != null) {
                return c0zs.A02(str);
            }
            Class cls = this.A05;
            if (cls == null) {
                C0LL c0ll2 = this.A02;
                obj = c0ll2 != null ? c0ll2.toString() : "UNKNOWN";
            } else if (cls.getEnclosingClass() == null || Modifier.isStatic(cls.getModifiers())) {
                obj = cls.getName();
            }
            throw AnonymousClass000.A0E(C000200j.A0K("Type variable '", str, "' can not be resolved (with context of class ", obj, ")"));
        }
        return A06;
    }

    public final void A03(C0LL c0ll, String str) {
        Map map = this.A00;
        if (map == null || map.size() == 0) {
            this.A00 = new LinkedHashMap();
        }
        this.A00.put(str, c0ll);
    }

    public final void A04(String str) {
        HashSet hashSet = this.A01;
        if (hashSet == null) {
            hashSet = AnonymousClass001.A0R();
            this.A01 = hashSet;
        }
        hashSet.add(str);
    }

    public final String toString() {
        if (this.A00 == null) {
            A00(this);
        }
        StringBuilder A0h = AnonymousClass000.A0h("[TypeBindings for ");
        C0LL c0ll = this.A02;
        A0h.append(c0ll != null ? c0ll.toString() : this.A05.getName());
        A0h.append(": ");
        A0h.append(this.A00);
        return AnonymousClass000.A0P("]", A0h);
    }

    public C0ZS(C0LL c0ll, C0ZS c0zs, C0ZR c0zr, Class cls) {
        this.A04 = c0zr;
        this.A03 = c0zs;
        this.A05 = cls;
        this.A02 = c0ll;
    }
}
