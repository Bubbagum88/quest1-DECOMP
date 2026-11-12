package kotlin;

import java.util.ArrayList;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;

/* renamed from: X.0aE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03200aE {
    public HashSet<String> A00;
    public LinkedHashMap<Object, C0TH> A01;
    public final AbstractC02480To A06;
    public final AbstractC02450Tk A07;
    public final C0TX<?> A08;
    public final C0TI A09;
    public final InterfaceC04110ii<?> A0A;
    public final String A0B;
    public final LinkedHashMap<String, C0CE> A0C = new LinkedHashMap<>();
    public LinkedList<C0CE> A04 = null;
    public LinkedList<C0TH> A02 = null;
    public LinkedList<C08B> A03 = null;
    public LinkedList<C08B> A05 = null;

    public static final C0CE A00(C03200aE c03200aE, String str) {
        LinkedHashMap<String, C0CE> linkedHashMap = c03200aE.A0C;
        C0CE c0ce = linkedHashMap.get(str);
        if (c0ce != null) {
            return c0ce;
        }
        C0CE c0ce2 = new C0CE(c03200aE.A06, str);
        linkedHashMap.put(str, c0ce2);
        return c0ce2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x003b, code lost:
    
        if (r1.startsWith(r0) == false) goto L27;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A01(kotlin.C08B r3, java.lang.String r4) {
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03200aE.A01(X.08B, java.lang.String):java.lang.String");
    }

    public static final void A04(C0TH c0th, C03200aE c03200aE, Object obj) {
        if (obj != null) {
            LinkedHashMap<Object, C0TH> linkedHashMap = c03200aE.A01;
            if (linkedHashMap == null) {
                linkedHashMap = new LinkedHashMap<>();
                c03200aE.A01 = linkedHashMap;
            }
            if (linkedHashMap.put(obj, c0th) != null) {
                throw AnonymousClass000.A0G(AnonymousClass008.A0F("Duplicate injectable value with id '", String.valueOf(obj), "' (of type ", AnonymousClass000.A0M(obj), ")"));
            }
        }
    }

    public final List<C0TD> A05() {
        return new ArrayList(this.A0C.values());
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:371:0x05ec  */
    /* JADX WARN: Removed duplicated region for block: B:375:0x05ff A[LOOP:23: B:373:0x05f9->B:375:0x05ff, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:376:0x060b  */
    /* JADX WARN: Removed duplicated region for block: B:379:0x061b  */
    /* JADX WARN: Removed duplicated region for block: B:393:0x064f  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0128 A[PHI: r12
  0x0128: PHI (r12v1 java.lang.String) = (r12v0 java.lang.String), (r12v0 java.lang.String), (r12v4 java.lang.String) binds: [B:48:0x00c3, B:50:0x00c9, B:55:0x00d5] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Type inference failed for: r2v5, types: [java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A06() {
        /*
            Method dump skipped, instructions count: 1673
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03200aE.A06():void");
    }

    public C03200aE(AbstractC02450Tk abstractC02450Tk, C0TX c0tx, C0TI c0ti, String str) {
        this.A08 = c0tx;
        this.A07 = abstractC02450Tk;
        this.A09 = c0ti;
        this.A0B = str == null ? "set" : str;
        AbstractC02480To abstractC02480ToA03 = c0tx.A06(EnumC02410Te.USE_ANNOTATIONS) ? c0tx.A03() : null;
        this.A06 = abstractC02480ToA03;
        InterfaceC04110ii<?> interfaceC04110iiA05 = c0tx.A05();
        this.A0A = abstractC02480ToA03 != null ? abstractC02480ToA03.A09(c0ti, interfaceC04110iiA05) : interfaceC04110iiA05;
    }

    public static String A02(String str) {
        int length = str.length();
        StringBuilder sbA0Y = null;
        if (length == 0) {
            return null;
        }
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            char lowerCase = Character.toLowerCase(cCharAt);
            if (cCharAt == lowerCase) {
                break;
            }
            if (sbA0Y == null) {
                sbA0Y = AnonymousClass000.A0Y(str);
            }
            sbA0Y.setCharAt(i, lowerCase);
        }
        return sbA0Y != null ? sbA0Y.toString() : str;
    }

    public static void A03(AbstractC02480To abstractC02480To, C0CT c0ct, C03200aE c03200aE, int i) {
        String str;
        C0CU c0cuA0L = c0ct.A0L(i);
        C07S c07sA05 = abstractC02480To.A05(c0cuA0L);
        if (c07sA05 == null || (str = c07sA05._simpleName) == null) {
            return;
        }
        C0CE c0ceA00 = A00(c03200aE, str);
        c0ceA00.A00 = new C03340an<>(c0ceA00.A00, c0cuA0L, str, true, false);
        c03200aE.A04.add(c0ceA00);
    }
}
