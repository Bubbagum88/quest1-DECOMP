package X;

import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.LinkedList;

/* renamed from: X.0aA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04160aA {
    public HashSet A00;
    public LinkedHashMap A01;
    public final C0LR A06;
    public final C0LL A07;
    public final C0KZ A08;
    public final C0K9 A09;
    public final InterfaceC04140a7 A0A;
    public final String A0B;
    public final boolean A0D;
    public final LinkedHashMap A0C = new LinkedHashMap();
    public LinkedList A04 = null;
    public LinkedList A02 = null;
    public LinkedList A03 = null;
    public LinkedList A05 = null;

    public static final C007208v A00(C04160aA c04160aA, String str) {
        LinkedHashMap linkedHashMap = c04160aA.A0C;
        C007208v c007208v = (C007208v) linkedHashMap.get(str);
        if (c007208v != null) {
            return c007208v;
        }
        C007208v c007208v2 = new C007208v(c04160aA.A06, str, c04160aA.A0D);
        linkedHashMap.put(str, c007208v2);
        return c007208v2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003b, code lost:
    
        if (r1.startsWith(r0) == false) goto L27;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A01(X.C05S r3, java.lang.String r4) {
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
        throw new UnsupportedOperationException("Method not decompiled: X.C04160aA.A01(X.05S, java.lang.String):java.lang.String");
    }

    public static final void A04(C0K8 c0k8, C04160aA c04160aA, Object obj) {
        if (obj != null) {
            LinkedHashMap linkedHashMap = c04160aA.A01;
            if (linkedHashMap == null) {
                linkedHashMap = new LinkedHashMap();
                c04160aA.A01 = linkedHashMap;
            }
            if (linkedHashMap.put(obj, c0k8) != null) {
                throw AnonymousClass000.A0E(C000200j.A0K("Duplicate injectable value with id '", String.valueOf(obj), "' (of type ", AnonymousClass000.A0K(obj), ")"));
            }
        }
    }

    public static final void A05(C04160aA c04160aA, String str) {
        StringBuilder A0h = AnonymousClass000.A0h("Problem with definition of ");
        A0h.append(c04160aA.A09);
        A0h.append(": ");
        throw AnonymousClass000.A0E(AnonymousClass000.A0P(str, A0h));
    }

    public final C05S A06() {
        LinkedList linkedList = this.A05;
        if (linkedList == null) {
            return null;
        }
        if (linkedList.size() <= 1) {
            return (C05S) linkedList.get(0);
        }
        StringBuilder A0h = AnonymousClass000.A0h("Multiple value properties defined (");
        A0h.append(linkedList.get(0));
        A0h.append(" vs ");
        A0h.append(this.A05.get(1));
        A05(this, AnonymousClass000.A0P(")", A0h));
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x0060, code lost:
    
        if (r1.A0q(r13) == false) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0016, code lost:
    
        if (r17.A08.A09(X.C0L8.ALLOW_FINAL_FIELDS_AS_MUTATORS) != false) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:540:0x05e7, code lost:
    
        if (r1 == null) goto L371;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A07() {
        /*
            Method dump skipped, instructions count: 1669
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04160aA.A07():void");
    }

    public C04160aA(C0LL c0ll, C0KZ c0kz, C0K9 c0k9, String str, boolean z) {
        this.A08 = c0kz;
        this.A0D = z;
        this.A07 = c0ll;
        this.A09 = c0k9;
        this.A0B = str == null ? "set" : str;
        C0LR A06 = c0kz.A09(C0L8.USE_ANNOTATIONS) ? c0kz.A06() : null;
        this.A06 = A06;
        InterfaceC04140a7 A08 = c0kz.A08();
        this.A0A = A06 != null ? A06.A0D(c0k9, A08) : A08;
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
                sb = AnonymousClass000.A0h(str);
            }
            sb.setCharAt(i, lowerCase);
        }
        return sb != null ? sb.toString() : str;
    }

    public static void A03(C0LR c0lr, AbstractC007508y abstractC007508y, C04160aA c04160aA, int i) {
        String str;
        C007608z A0O = abstractC007508y.A0O(i);
        C04730bG A07 = c0lr.A07(A0O);
        if (A07 == null || (str = A07._simpleName) == null) {
            return;
        }
        C007208v A00 = A00(c04160aA, str);
        A00.A00 = new C0a9(A00.A00, A0O, str, true, false);
        c04160aA.A04.add(A00);
    }
}
