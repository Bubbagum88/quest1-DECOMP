package kotlin;

import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;

/* renamed from: X.2Vc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Vc {
    public HashSet<String> A00;
    public LinkedHashMap<Object, AbstractC11742Xm> A01;
    public final C2Vl A06;
    public final C2WC A07;
    public final C2WK<?> A08;
    public final C2Vf A09;
    public final C2ZU<?> A0A;
    public final String A0B;
    public final LinkedHashMap<String, C2Vh> A0C = C08540qd.A0r();
    public LinkedList<C2Vh> A04 = null;
    public LinkedList<AbstractC11742Xm> A02 = null;
    public LinkedList<C2WA> A03 = null;
    public LinkedList<C2WA> A05 = null;

    public static final C2Vh A00(C2Vc c2Vc, String str) {
        LinkedHashMap<String, C2Vh> linkedHashMap = c2Vc.A0C;
        C2Vh c2Vh = linkedHashMap.get(str);
        if (c2Vh != null) {
            return c2Vh;
        }
        C2Vh c2Vh2 = new C2Vh(c2Vc.A06, str);
        linkedHashMap.put(str, c2Vh2);
        return c2Vh2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x003b, code lost:
    
        if (r1.startsWith(r0) == false) goto L27;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A01(kotlin.C2WA r3, java.lang.String r4) {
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Vc.A01(X.2WA, java.lang.String):java.lang.String");
    }

    public static final void A04(AbstractC11742Xm abstractC11742Xm, C2Vc c2Vc, Object obj) {
        if (obj != null) {
            LinkedHashMap<Object, AbstractC11742Xm> linkedHashMapA0r = c2Vc.A01;
            if (linkedHashMapA0r == null) {
                linkedHashMapA0r = C08540qd.A0r();
                c2Vc.A01 = linkedHashMapA0r;
            }
            if (linkedHashMapA0r.put(obj, abstractC11742Xm) != null) {
                throw AnonymousClass000.A0H(C003303x.A0D("Duplicate injectable value with id '", String.valueOf(obj), "' (of type ", AnonymousClass000.A0Q(obj), ")"));
            }
        }
    }

    public final List<AbstractC11682Wt> A05() {
        return C08540qd.A0p(this.A0C.values());
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:106:0x01ae  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:383:0x062d  */
    /* JADX WARN: Removed duplicated region for block: B:390:0x063e A[PHI: r6
      0x063e: PHI (r6v4 boolean) = (r6v1 boolean), (r6v5 boolean) binds: [B:384:0x0633, B:382:0x062b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:444:0x01a2 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:446:0x00f7 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00f1  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0123 A[PHI: r5 r12 r13
      0x0123: PHI (r5v83 java.lang.String) = (r5v79 java.lang.String), (r5v89 java.lang.String) binds: [B:105:0x01ac, B:76:0x0122] A[DONT_GENERATE, DONT_INLINE]
      0x0123: PHI (r12v3 java.lang.String) = (r12v1 java.lang.String), (r12v5 java.lang.String) binds: [B:105:0x01ac, B:76:0x0122] A[DONT_GENERATE, DONT_INLINE]
      0x0123: PHI (r13v2 boolean) = (r13v0 boolean), (r13v3 boolean) binds: [B:105:0x01ac, B:76:0x0122] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0142  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x016a A[PHI: r12
      0x016a: PHI (r12v1 java.lang.String) = 
      (r12v0 java.lang.String)
      (r12v0 java.lang.String)
      (r12v0 java.lang.String)
      (r12v4 java.lang.String)
      (r12v0 java.lang.String)
     binds: [B:52:0x00d5, B:54:0x00d9, B:89:0x0165, B:63:0x00f5, B:58:0x00e9] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0176  */
    /* JADX WARN: Type inference failed for: r2v3, types: [java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A06() {
        /*
            Method dump skipped, instructions count: 1771
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Vc.A06():void");
    }

    public C2Vc(C2WC c2wc, C2WK c2wk, C2Vf c2Vf, String str) {
        this.A08 = c2wk;
        this.A07 = c2wc;
        this.A09 = c2Vf;
        this.A0B = str == null ? "set" : str;
        C2Vl c2VlA02 = c2wk.A05(EnumC11702Wz.USE_ANNOTATIONS) ? c2wk.A02() : null;
        this.A06 = c2VlA02;
        C2ZU<?> c2zuA04 = c2wk.A04();
        this.A0A = c2VlA02 != null ? c2VlA02.A08(c2Vf, c2zuA04) : c2zuA04;
    }

    public static String A02(String str) {
        int length = str.length();
        StringBuilder sbA0f = null;
        if (length == 0) {
            return null;
        }
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            char lowerCase = Character.toLowerCase(cCharAt);
            if (cCharAt == lowerCase) {
                break;
            }
            if (sbA0f == null) {
                sbA0f = AnonymousClass000.A0f(str);
            }
            sbA0f.setCharAt(i, lowerCase);
        }
        return sbA0f != null ? sbA0f.toString() : str;
    }

    public static void A03(C2Vl c2Vl, AbstractC11592Wf abstractC11592Wf, C2Vc c2Vc, int i) {
        String str;
        C2WO c2woA0K = abstractC11592Wf.A0K(i);
        C11782Xx c11782XxA05 = c2Vl.A05(c2woA0K);
        if (c11782XxA05 == null || (str = c11782XxA05._simpleName) == null) {
            return;
        }
        C2Vh c2VhA00 = A00(c2Vc, str);
        c2VhA00.A00 = new C2WU<>(c2VhA00.A00, c2woA0K, str, true, false);
        c2Vc.A04.add(c2VhA00);
    }
}
