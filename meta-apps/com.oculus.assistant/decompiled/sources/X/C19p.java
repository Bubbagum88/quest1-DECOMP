package X;

import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.LinkedList;

/* renamed from: X.19p, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19p {
    public HashSet A00;
    public LinkedHashMap A01;
    public final C19w A06;
    public final C1AR A07;
    public final C1B8 A08;
    public final C19o A09;
    public final InterfaceC138117x A0A;
    public final String A0B;
    public final boolean A0D;
    public final LinkedHashMap A0C = new LinkedHashMap();
    public LinkedList A04 = null;
    public LinkedList A02 = null;
    public LinkedList A03 = null;
    public LinkedList A05 = null;

    public static final C19v A00(C19p c19p, String str) {
        LinkedHashMap linkedHashMap = c19p.A0C;
        C19v c19v = (C19v) linkedHashMap.get(str);
        if (c19v != null) {
            return c19v;
        }
        C19v c19v2 = new C19v(c19p.A06, str, c19p.A0D);
        linkedHashMap.put(str, c19v2);
        return c19v2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003b, code lost:
    
        if (r1.startsWith(r0) == false) goto L27;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A01(X.C1AC r3, java.lang.String r4) {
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
        throw new UnsupportedOperationException("Method not decompiled: X.C19p.A01(X.1AC, java.lang.String):java.lang.String");
    }

    public static final void A04(C1CX c1cx, C19p c19p, Object obj) {
        if (obj != null) {
            LinkedHashMap linkedHashMap = c19p.A01;
            if (linkedHashMap == null) {
                linkedHashMap = new LinkedHashMap();
                c19p.A01 = linkedHashMap;
            }
            if (linkedHashMap.put(obj, c1cx) != null) {
                throw AnonymousClass000.A09(AnonymousClass002.A09("Duplicate injectable value with id '", String.valueOf(obj), "' (of type ", AnonymousClass000.A0C(obj), ")"));
            }
        }
    }

    public static final void A05(C19p c19p, String str) {
        StringBuilder A0O = AnonymousClass000.A0O("Problem with definition of ");
        A0O.append(c19p.A09);
        A0O.append(": ");
        throw AnonymousClass000.A09(AnonymousClass000.A0G(str, A0O));
    }

    public final C1AC A06() {
        LinkedList linkedList = this.A05;
        if (linkedList == null) {
            return null;
        }
        if (linkedList.size() <= 1) {
            return (C1AC) linkedList.get(0);
        }
        StringBuilder A0O = AnonymousClass000.A0O("Multiple value properties defined (");
        A0O.append(linkedList.get(0));
        A0O.append(" vs ");
        A0O.append(this.A05.get(1));
        A05(this, AnonymousClass000.A0G(")", A0O));
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:135:0x012b, code lost:
    
        if (r6 != null) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x004c, code lost:
    
        if (r8 != null) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x006e, code lost:
    
        if (r1.A0K(r13) == false) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0016, code lost:
    
        if (r16.A08.A06(X.C1BW.ALLOW_FINAL_FIELDS_AS_MUTATORS) != false) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:529:0x066c, code lost:
    
        if (java.lang.Boolean.valueOf(r7) == null) goto L402;
     */
    /* JADX WARN: Code restructure failed: missing block: B:531:0x0681, code lost:
    
        if ((r1 instanceof X.C13961As) == false) goto L404;
     */
    /* JADX WARN: Code restructure failed: missing block: B:532:0x0676, code lost:
    
        if (r7 != false) goto L414;
     */
    /* JADX WARN: Code restructure failed: missing block: B:534:0x067a, code lost:
    
        if (r16.A04 != null) goto L414;
     */
    /* JADX WARN: Code restructure failed: missing block: B:535:0x067c, code lost:
    
        if (r3 != null) goto L414;
     */
    /* JADX WARN: Code restructure failed: missing block: B:536:0x067e, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:537:0x0692, code lost:
    
        r6 = r4.size();
     */
    /* JADX WARN: Code restructure failed: missing block: B:538:0x0696, code lost:
    
        if (r7 == false) goto L421;
     */
    /* JADX WARN: Code restructure failed: missing block: B:539:0x0698, code lost:
    
        r8 = new java.util.TreeMap();
     */
    /* JADX WARN: Code restructure failed: missing block: B:540:0x069d, code lost:
    
        r5 = r4.values().iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:542:0x06a9, code lost:
    
        if (r5.hasNext() == false) goto L576;
     */
    /* JADX WARN: Code restructure failed: missing block: B:543:0x06ab, code lost:
    
        r2 = (X.C19v) r5.next();
        r8.put(r2.A06, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:545:0x06bf, code lost:
    
        r7 = new java.util.LinkedHashMap(r6 + r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:546:0x06c5, code lost:
    
        if (r3 == null) goto L436;
     */
    /* JADX WARN: Code restructure failed: missing block: B:547:0x06c7, code lost:
    
        r10 = r3.length;
        r9 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:548:0x06c9, code lost:
    
        if (r9 >= r10) goto L577;
     */
    /* JADX WARN: Code restructure failed: missing block: B:549:0x06cb, code lost:
    
        r1 = r3[r9];
        r5 = r8.get(r1);
        r5 = r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:550:0x06d1, code lost:
    
        if (r5 != null) goto L434;
     */
    /* JADX WARN: Code restructure failed: missing block: B:551:0x06d3, code lost:
    
        r6 = r4.values().iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:553:0x06df, code lost:
    
        if (r6.hasNext() == false) goto L579;
     */
    /* JADX WARN: Code restructure failed: missing block: B:554:0x06e1, code lost:
    
        r5 = (X.C19v) r6.next();
     */
    /* JADX WARN: Code restructure failed: missing block: B:555:0x06ed, code lost:
    
        if (r1.equals(r5.A05) == false) goto L581;
     */
    /* JADX WARN: Code restructure failed: missing block: B:557:0x06ef, code lost:
    
        r1 = r5.A06;
        r5 = r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:560:0x06f4, code lost:
    
        r9 = r9 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:561:0x06f1, code lost:
    
        r7.put(r1, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:564:0x06f7, code lost:
    
        r0 = r16.A04;
     */
    /* JADX WARN: Code restructure failed: missing block: B:565:0x06f9, code lost:
    
        if (r0 == null) goto L442;
     */
    /* JADX WARN: Code restructure failed: missing block: B:566:0x06fb, code lost:
    
        r2 = r0.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:568:0x0703, code lost:
    
        if (r2.hasNext() == false) goto L582;
     */
    /* JADX WARN: Code restructure failed: missing block: B:569:0x0705, code lost:
    
        r1 = (X.C19v) r2.next();
        r7.put(r1.A06, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:571:0x0711, code lost:
    
        r7.putAll(r8);
        r4.clear();
        r4.putAll(r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:572:0x071a, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:573:0x06b7, code lost:
    
        r8 = new java.util.LinkedHashMap(r6 + r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:574:0x0683, code lost:
    
        r1 = (com.fasterxml.jackson.annotation.JsonPropertyOrder) r2.A0G(com.fasterxml.jackson.annotation.JsonPropertyOrder.class);
     */
    /* JADX WARN: Code restructure failed: missing block: B:575:0x068b, code lost:
    
        if (r1 == null) goto L404;
     */
    /* JADX WARN: Code restructure failed: missing block: B:576:0x068d, code lost:
    
        r3 = r1.value();
     */
    /* JADX WARN: Code restructure failed: missing block: B:578:0x0674, code lost:
    
        if (r1 == null) goto L404;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A07() {
        /*
            Method dump skipped, instructions count: 1836
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19p.A07():void");
    }

    public C19p(C1AR c1ar, C1B8 c1b8, C19o c19o, String str, boolean z) {
        this.A08 = c1b8;
        this.A0D = z;
        this.A07 = c1ar;
        this.A09 = c19o;
        this.A0B = str == null ? "set" : str;
        C19w A03 = c1b8.A06(C1BW.USE_ANNOTATIONS) ? c1b8.A03() : null;
        this.A06 = A03;
        InterfaceC138117x A05 = c1b8.A05();
        this.A0A = A03 != null ? A03.A0A(c19o, A05) : A05;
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
                sb = AnonymousClass000.A0O(str);
            }
            sb.setCharAt(i, lowerCase);
        }
        return sb != null ? sb.toString() : str;
    }

    public static void A03(C19w c19w, C1AM c1am, C19p c19p, int i) {
        String str;
        C13901Ae A0N = c1am.A0N(i);
        C1CI A07 = c19w.A07(A0N);
        if (A07 == null || (str = A07._simpleName) == null) {
            return;
        }
        C19v A00 = A00(c19p, str);
        A00.A00 = new C1BN(A00.A00, A0N, str, true, false);
        c19p.A04.add(A00);
    }
}
