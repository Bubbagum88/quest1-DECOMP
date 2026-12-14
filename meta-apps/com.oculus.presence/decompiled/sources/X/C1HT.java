package X;

import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.LinkedList;

/* renamed from: X.1HT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HT {
    public HashSet A00;
    public LinkedHashMap A01;
    public final C0eM A06;
    public final C0eJ A07;
    public final AbstractC02811Hl A08;
    public final C1HU A09;
    public final C1JY A0A;
    public final String A0B;
    public final LinkedHashMap A0C = new LinkedHashMap();
    public LinkedList A04 = null;
    public LinkedList A02 = null;
    public LinkedList A03 = null;
    public LinkedList A05 = null;

    public static final C1HV A00(C1HT c1ht, String str) {
        LinkedHashMap linkedHashMap = c1ht.A0C;
        C1HV c1hv = (C1HV) linkedHashMap.get(str);
        if (c1hv != null) {
            return c1hv;
        }
        C1HV c1hv2 = new C1HV(c1ht.A06, str);
        linkedHashMap.put(str, c1hv2);
        return c1hv2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003b, code lost:
    
        if (r1.startsWith(r0) == false) goto L27;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A01(X.C02751He r3, java.lang.String r4) {
        /*
            java.lang.String r0 = "get"
            boolean r0 = r4.startsWith(r0)
            r2 = 0
            if (r0 == 0) goto L3d
            java.lang.String r0 = "getCallbacks"
            boolean r0 = r0.equals(r4)
            if (r0 == 0) goto L3e
            java.lang.reflect.Method r0 = r3.A00
            java.lang.Class r1 = r0.getReturnType()
            if (r1 == 0) goto L61
            boolean r0 = r1.isArray()
            if (r0 == 0) goto L61
            java.lang.Class r0 = r1.getComponentType()
            java.lang.Package r0 = r0.getPackage()
            if (r0 == 0) goto L61
            java.lang.String r1 = r0.getName()
            java.lang.String r0 = "net.sf.cglib"
            boolean r0 = r1.startsWith(r0)
            if (r0 != 0) goto L3d
            java.lang.String r0 = "org.hibernate.repackage.cglib"
        L37:
            boolean r0 = r1.startsWith(r0)
            if (r0 == 0) goto L61
        L3d:
            return r2
        L3e:
            java.lang.String r0 = "getMetaClass"
            boolean r0 = r0.equals(r4)
            if (r0 == 0) goto L61
            java.lang.reflect.Method r0 = r3.A00
            java.lang.Class r1 = r0.getReturnType()
            if (r1 == 0) goto L61
            boolean r0 = r1.isArray()
            if (r0 != 0) goto L61
            java.lang.Package r0 = r1.getPackage()
            if (r0 == 0) goto L61
            java.lang.String r1 = r0.getName()
            java.lang.String r0 = "groovy.lang"
            goto L37
        L61:
            r0 = 3
            java.lang.String r0 = r4.substring(r0)
            java.lang.String r2 = A02(r0)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HT.A01(X.1He, java.lang.String):java.lang.String");
    }

    public static final void A04(AbstractC02981Ih abstractC02981Ih, C1HT c1ht, Object obj) {
        if (obj != null) {
            LinkedHashMap linkedHashMap = c1ht.A01;
            if (linkedHashMap == null) {
                linkedHashMap = new LinkedHashMap();
                c1ht.A01 = linkedHashMap;
            }
            if (linkedHashMap.put(obj, abstractC02981Ih) != null) {
                throw AnonymousClass000.A0X(C00170Hu.A0E("Duplicate injectable value with id '", String.valueOf(obj), "' (of type ", AnonymousClass000.A0i(obj), ")"));
            }
        }
    }

    public C1HT(C0eJ c0eJ, AbstractC02811Hl abstractC02811Hl, C1HU c1hu, String str) {
        this.A08 = abstractC02811Hl;
        this.A07 = c0eJ;
        this.A09 = c1hu;
        this.A0B = str == null ? "set" : str;
        C0eM A02 = abstractC02811Hl.A08(EnumC01840wZ.A0B) ? abstractC02811Hl.A02() : null;
        this.A06 = A02;
        C1JY A04 = this.A08.A04();
        this.A0A = A02 != null ? A02.A0C(c1hu, A04) : A04;
    }

    public static String A02(String str) {
        int length = str.length();
        StringBuilder sb = null;
        if (length == 0) {
            return null;
        }
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            char lowerCase = Character.toLowerCase(charAt);
            if (charAt == lowerCase) {
                break;
            }
            if (sb == null) {
                sb = AnonymousClass000.A0o(str);
            }
            sb.setCharAt(i, lowerCase);
        }
        return sb != null ? sb.toString() : str;
    }

    public static void A03(C0eM c0eM, AbstractC02891Ht abstractC02891Ht, C1HT c1ht, int i) {
        String str;
        C02851Hp A0L = abstractC02891Ht.A0L(i);
        C01850wf A06 = c0eM.A06(A0L);
        if (A06 == null || (str = A06._simpleName) == null) {
            return;
        }
        C1HV A00 = A00(c1ht, str);
        A00.A00 = new C1I1(A00.A00, A0L, str, true, false);
        c1ht.A04.add(A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x004d, code lost:
    
        if (r0.A0f(r11) == false) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:235:0x0340, code lost:
    
        r6 = r6.A03();
     */
    /* JADX WARN: Code restructure failed: missing block: B:519:0x05a8, code lost:
    
        if (r0 == null) goto L355;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05() {
        /*
            Method dump skipped, instructions count: 1606
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HT.A05():void");
    }
}
