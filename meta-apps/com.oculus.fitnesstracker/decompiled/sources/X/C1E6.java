package X;

import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.RandomAccess;

/* renamed from: X.1E6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1E6 {
    public static final C1ED A00;
    public static final C1ED A01;
    public static final C1ED A02;
    public static final Class A03;

    /* JADX WARN: Can't wrap try/catch for region: R(13:0|(2:1|2)|3|(2:4|5)|(8:7|8|9|10|(3:12|13|14)|17|13|14)|20|8|9|10|(0)|17|13|14) */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0039 A[Catch: all -> 0x0052, TRY_LEAVE, TryCatch #0 {all -> 0x0052, blocks: (B:10:0x0031, B:12:0x0039), top: B:9:0x0031 }] */
    static {
        /*
            java.lang.String r0 = "com.google.crypto.tink.shaded.protobuf.GeneratedMessageV3"
            java.lang.Class r0 = java.lang.Class.forName(r0)     // Catch: java.lang.Throwable -> L7
            goto L8
        L7:
            r0 = 0
        L8:
            X.C1E6.A03 = r0
            r2 = 0
            r3 = 0
            java.lang.String r0 = "com.google.crypto.tink.shaded.protobuf.UnknownFieldSetSchema"
            java.lang.Class r1 = java.lang.Class.forName(r0)     // Catch: java.lang.Throwable -> L2d
            if (r1 == 0) goto L2d
            java.lang.Class r0 = java.lang.Boolean.TYPE     // Catch: java.lang.Throwable -> L2d
            java.lang.Class[] r0 = new java.lang.Class[]{r0}     // Catch: java.lang.Throwable -> L2d
            java.lang.reflect.Constructor r1 = r1.getConstructor(r0)     // Catch: java.lang.Throwable -> L2d
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r2)     // Catch: java.lang.Throwable -> L2d
            java.lang.Object[] r0 = new java.lang.Object[]{r0}     // Catch: java.lang.Throwable -> L2d
            java.lang.Object r0 = r1.newInstance(r0)     // Catch: java.lang.Throwable -> L2d
            X.1ED r0 = (X.C1ED) r0     // Catch: java.lang.Throwable -> L2d
            goto L2e
        L2d:
            r0 = r3
        L2e:
            X.C1E6.A00 = r0
            r2 = 1
            java.lang.String r0 = "com.google.crypto.tink.shaded.protobuf.UnknownFieldSetSchema"
            java.lang.Class r1 = java.lang.Class.forName(r0)     // Catch: java.lang.Throwable -> L52
            if (r1 == 0) goto L52
            java.lang.Class r0 = java.lang.Boolean.TYPE     // Catch: java.lang.Throwable -> L52
            java.lang.Class[] r0 = new java.lang.Class[]{r0}     // Catch: java.lang.Throwable -> L52
            java.lang.reflect.Constructor r1 = r1.getConstructor(r0)     // Catch: java.lang.Throwable -> L52
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r2)     // Catch: java.lang.Throwable -> L52
            java.lang.Object[] r0 = new java.lang.Object[]{r0}     // Catch: java.lang.Throwable -> L52
            java.lang.Object r0 = r1.newInstance(r0)     // Catch: java.lang.Throwable -> L52
            X.1ED r0 = (X.C1ED) r0     // Catch: java.lang.Throwable -> L52
            goto L53
        L52:
            r0 = r3
        L53:
            X.C1E6.A01 = r0
            X.1ED r0 = new X.1ED
            r0.<init>()
            X.C1E6.A02 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E6.<clinit>():void");
    }

    public static int A00(C1EE c1ee, Object obj, int i) {
        int A04;
        int A002;
        if (obj instanceof C1EH) {
            C1EH c1eh = (C1EH) obj;
            A04 = C1ET.A04(i);
            A002 = c1eh.A00 != null ? c1eh.A00.A03() : c1eh.A01 != null ? C1E1.A01(c1eh.A01) : 0;
        } else {
            A04 = C1ET.A04(i);
            A002 = C1E1.A00(c1ee, (C1EM) obj);
        }
        return A04 + C1E4.A00(A002) + A002;
    }

    public static Object A0D(C1EU c1eu, Object obj, List list, int i) {
        if (c1eu != null) {
            if (list instanceof RandomAccess) {
                int size = list.size();
                int i2 = 0;
                for (int i3 = 0; i3 < size; i3++) {
                    int A0D = C06910gm.A0D(list, i3);
                    if (c1eu.A4g(A0D)) {
                        if (i3 != i2) {
                            list.set(i2, Integer.valueOf(A0D));
                        }
                        i2++;
                    } else {
                        obj = A0E(obj, i, A0D);
                    }
                }
                if (i2 != size) {
                    list.subList(i2, size).clear();
                    return obj;
                }
            } else {
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    int A06 = AnonymousClass000.A06(it.next());
                    if (!c1eu.A4g(A06)) {
                        obj = A0E(obj, i, A06);
                        it.remove();
                    }
                }
            }
        }
        return obj;
    }

    public static Object A0E(Object obj, int i, int i2) {
        if (obj == null) {
            obj = new C1E8();
        }
        ((C1E8) obj).A01(i << 3, Long.valueOf(i2));
        return obj;
    }

    public static void A0F(C1EB c1eb, C1EE c1ee, List list, int i) {
        if (list == null || list.isEmpty()) {
            return;
        }
        for (int i2 = 0; i2 < list.size(); i2++) {
            Object obj = list.get(i2);
            C1E4 c1e4 = c1eb.A00;
            int i3 = i << 3;
            c1e4.A07(i3 | 3);
            c1ee.A8c(c1e4.A01, obj);
            c1e4.A07(i3 | 4);
        }
    }

    public static void A0G(C1EB c1eb, List list, int i) {
        if (list == null || list.isEmpty()) {
            return;
        }
        for (int i2 = 0; i2 < list.size(); i2++) {
            C1E4 c1e4 = c1eb.A00;
            AbstractC15371Au abstractC15371Au = (AbstractC15371Au) list.get(i2);
            c1e4.A07((i << 3) | 2);
            c1e4.A0A(abstractC15371Au);
        }
    }

    public static void A0H(C1EB c1eb, List list, int i) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!(list instanceof InterfaceC13130yk)) {
            while (i2 < list.size()) {
                C1E4 c1e4 = c1eb.A00;
                String A0q = C06910gm.A0q(list, i2);
                c1e4.A07((i << 3) | 2);
                c1e4.A0B(A0q);
                i2++;
            }
            return;
        }
        InterfaceC13130yk interfaceC13130yk = (InterfaceC13130yk) list;
        while (i2 < list.size()) {
            Object A3W = interfaceC13130yk.A3W(i2);
            boolean z = A3W instanceof String;
            C1E4 c1e42 = c1eb.A00;
            if (z) {
                c1e42.A07((i << 3) | 2);
                c1e42.A0B((String) A3W);
            } else {
                c1e42.A07((i << 3) | 2);
                c1e42.A0A((AbstractC15371Au) A3W);
            }
            i2++;
        }
    }

    public static void A0I(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1E4 c1e4 = c1eb.A00;
                boolean A1V = AnonymousClass000.A1V(list.get(i2));
                c1e4.A07(i << 3);
                c1e4.A04(A1V ? (byte) 1 : (byte) 0);
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3++;
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A04(AnonymousClass000.A1V(list.get(i2)) ? (byte) 1 : (byte) 0);
            i2++;
        }
    }

    public static void A0J(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1ET.A08(c1eb.A00, i, Double.doubleToRawLongBits(AnonymousClass001.A00(list.get(i2))));
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 8;
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A08(Double.doubleToRawLongBits(AnonymousClass001.A00(list.get(i2))));
            i2++;
        }
    }

    public static void A0K(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1E4 c1e4 = c1eb.A00;
                int A0D = C06910gm.A0D(list, i2);
                c1e4.A07(i << 3);
                c1e4.A06(A0D);
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            int A0D2 = C06910gm.A0D(list, i4);
            i3 += A0D2 >= 0 ? C1E4.A00(A0D2) : 10;
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A06(C06910gm.A0D(list, i2));
            i2++;
        }
    }

    public static void A0L(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1ET.A07(c1eb.A00, i, C06910gm.A0D(list, i2));
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 4;
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A05(C06910gm.A0D(list, i2));
            i2++;
        }
    }

    public static void A0M(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1ET.A08(c1eb.A00, i, A0C(list, i2));
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 8;
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A08(A0C(list, i2));
            i2++;
        }
    }

    public static void A0N(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1ET.A07(c1eb.A00, i, Float.floatToRawIntBits(C06920gn.A01(list.get(i2))));
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 4;
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A05(Float.floatToRawIntBits(C06920gn.A01(list.get(i2))));
            i2++;
        }
    }

    public static void A0O(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1E4 c1e4 = c1eb.A00;
                int A0D = C06910gm.A0D(list, i2);
                c1e4.A07(i << 3);
                c1e4.A06(A0D);
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            int A0D2 = C06910gm.A0D(list, i4);
            i3 += A0D2 >= 0 ? C1E4.A00(A0D2) : 10;
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A06(C06910gm.A0D(list, i2));
            i2++;
        }
    }

    public static void A0P(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1ET.A09(c1eb.A00, i, A0C(list, i2));
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            i3 += C1E4.A01(A0C(list, i4));
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A09(A0C(list, i2));
            i2++;
        }
    }

    public static void A0Q(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1ET.A07(c1eb.A00, i, C06910gm.A0D(list, i2));
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 4;
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A05(C06910gm.A0D(list, i2));
            i2++;
        }
    }

    public static void A0R(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1ET.A08(c1eb.A00, i, A0C(list, i2));
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 8;
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A08(A0C(list, i2));
            i2++;
        }
    }

    public static void A0S(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1E4 c1e4 = c1eb.A00;
                int A0D = C06910gm.A0D(list, i2);
                c1e4.A07(i << 3);
                c1e4.A07((A0D >> 31) ^ (A0D << 1));
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            int A0D2 = C06910gm.A0D(list, i4);
            i3 += C1E4.A00((A0D2 >> 31) ^ (A0D2 << 1));
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            int A0D3 = C06910gm.A0D(list, i2);
            A002.A07((A0D3 >> 31) ^ (A0D3 << 1));
            i2++;
        }
    }

    public static void A0T(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1ET.A09(c1eb.A00, i, A0B(list, i2));
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            i3 += C1E4.A01(A0B(list, i4));
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A09(A0B(list, i2));
            i2++;
        }
    }

    public static void A0U(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1E4 c1e4 = c1eb.A00;
                int A0D = C06910gm.A0D(list, i2);
                c1e4.A07(i << 3);
                c1e4.A07(A0D);
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            i3 += C1E4.A00(C06910gm.A0D(list, i4));
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A07(C06910gm.A0D(list, i2));
            i2++;
        }
    }

    public static void A0V(C1EB c1eb, List list, int i, boolean z) {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                C1ET.A09(c1eb.A00, i, A0C(list, i2));
                i2++;
            }
            return;
        }
        C1E4 A002 = C1EB.A00(c1eb, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            i3 += C1E4.A01(A0C(list, i4));
        }
        A002.A07(i3);
        while (i2 < list.size()) {
            A002.A09(A0C(list, i2));
            i2++;
        }
    }

    public static void A0W(Object obj, Object obj2) {
        C1E1 c1e1 = (C1E1) obj;
        C1E8 c1e8 = c1e1.unknownFields;
        C1E8 c1e82 = ((C1E1) obj2).unknownFields;
        if (!c1e82.equals(C1E8.A05)) {
            int i = c1e8.A00 + c1e82.A00;
            int[] copyOf = Arrays.copyOf(c1e8.A03, i);
            System.arraycopy(c1e82.A03, 0, copyOf, c1e8.A00, c1e82.A00);
            Object[] copyOf2 = Arrays.copyOf(c1e8.A04, i);
            System.arraycopy(c1e82.A04, 0, copyOf2, c1e8.A00, c1e82.A00);
            c1e8 = new C1E8(copyOf, copyOf2, i, true);
        }
        c1e1.unknownFields = c1e8;
    }

    public static int A01(C1EE c1ee, List list, int i) {
        int A002;
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        int A04 = C1ET.A04(i) * size;
        for (int i2 = 0; i2 < size; i2++) {
            Object obj = list.get(i2);
            if (obj instanceof C1EH) {
                C1EH c1eh = (C1EH) obj;
                A002 = c1eh.A00 != null ? c1eh.A00.A03() : c1eh.A01 != null ? C1E1.A01(c1eh.A01) : 0;
            } else {
                A002 = C1E1.A00(c1ee, (C1EM) obj);
            }
            A04 += C1E4.A00(A002) + A002;
        }
        return A04;
    }

    public static int A02(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C15271Ac) {
            C15271Ac c15271Ac = (C15271Ac) list;
            i = 0;
            while (i2 < size) {
                C15271Ac.A01(c15271Ac, i2);
                int i3 = c15271Ac.A01[i2];
                i += i3 >= 0 ? C1E4.A00(i3) : 10;
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                int A0D = C06910gm.A0D(list, i2);
                i += A0D >= 0 ? C1E4.A00(A0D) : 10;
                i2++;
            }
        }
        return i;
    }

    public static int A03(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C15271Ac) {
            C15271Ac c15271Ac = (C15271Ac) list;
            i = 0;
            while (i2 < size) {
                C15271Ac.A01(c15271Ac, i2);
                int i3 = c15271Ac.A01[i2];
                i += i3 >= 0 ? C1E4.A00(i3) : 10;
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                int A0D = C06910gm.A0D(list, i2);
                i += A0D >= 0 ? C1E4.A00(A0D) : 10;
                i2++;
            }
        }
        return i;
    }

    public static int A04(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C15291Ae) {
            C15291Ae c15291Ae = (C15291Ae) list;
            i = 0;
            while (i2 < size) {
                C15291Ae.A01(c15291Ae, i2);
                i += C1E4.A01(c15291Ae.A01[i2]);
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += C1E4.A01(A0C(list, i2));
                i2++;
            }
        }
        return i;
    }

    public static int A05(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C15271Ac) {
            C15271Ac c15271Ac = (C15271Ac) list;
            i = 0;
            while (i2 < size) {
                C15271Ac.A01(c15271Ac, i2);
                int i3 = c15271Ac.A01[i2];
                i += C1E4.A00((i3 >> 31) ^ (i3 << 1));
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                int A0D = C06910gm.A0D(list, i2);
                i += C1E4.A00((A0D >> 31) ^ (A0D << 1));
                i2++;
            }
        }
        return i;
    }

    public static int A06(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C15291Ae) {
            C15291Ae c15291Ae = (C15291Ae) list;
            i = 0;
            while (i2 < size) {
                C15291Ae.A01(c15291Ae, i2);
                i = C1ET.A05(i, c15291Ae.A01[i2]);
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += C1E4.A01(A0B(list, i2));
                i2++;
            }
        }
        return i;
    }

    public static int A07(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C15271Ac) {
            C15271Ac c15271Ac = (C15271Ac) list;
            i = 0;
            while (i2 < size) {
                C15271Ac.A01(c15271Ac, i2);
                i += C1E4.A00(c15271Ac.A01[i2]);
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += C1E4.A00(C06910gm.A0D(list, i2));
                i2++;
            }
        }
        return i;
    }

    public static int A08(List list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C15291Ae) {
            C15291Ae c15291Ae = (C15291Ae) list;
            i = 0;
            while (i2 < size) {
                C15291Ae.A01(c15291Ae, i2);
                i += C1E4.A01(c15291Ae.A01[i2]);
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += C1E4.A01(A0C(list, i2));
                i2++;
            }
        }
        return i;
    }

    public static int A09(List list, int i) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        int A04 = size * C1ET.A04(i);
        for (int i2 = 0; i2 < list.size(); i2++) {
            A04 += C1ET.A06((AbstractC15371Au) list.get(i2));
        }
        return A04;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v1, types: [java.lang.CharSequence, java.lang.String] */
    /* JADX WARN: Type inference failed for: r1v12, types: [int] */
    /* JADX WARN: Type inference failed for: r1v5, types: [int] */
    /* JADX WARN: Type inference failed for: r1v8, types: [java.lang.CharSequence, java.lang.String] */
    public static int A0A(List list, int i) {
        int i2;
        int A002;
        int i3;
        int A003;
        int size = list.size();
        int i4 = 0;
        if (size == 0) {
            return 0;
        }
        int A04 = C1ET.A04(i) * size;
        if (list instanceof InterfaceC13130yk) {
            InterfaceC13130yk interfaceC13130yk = (InterfaceC13130yk) list;
            while (i4 < size) {
                Object A3W = interfaceC13130yk.A3W(i4);
                if (A3W instanceof AbstractC15371Au) {
                    A003 = C1ET.A06((AbstractC15371Au) A3W);
                } else {
                    String str = (String) A3W;
                    try {
                        str = C1C2.A01(str);
                        i3 = str;
                    } catch (C1C3 unused) {
                        i3 = str.getBytes(C1Dy.A03).length;
                    }
                    A003 = C1E4.A00(i3) + i3;
                }
                A04 += A003;
                i4++;
            }
        } else {
            while (i4 < size) {
                Object obj = list.get(i4);
                if (obj instanceof AbstractC15371Au) {
                    A002 = C1ET.A06((AbstractC15371Au) obj);
                } else {
                    String str2 = (String) obj;
                    try {
                        str2 = C1C2.A01(str2);
                        i2 = str2;
                    } catch (C1C3 unused2) {
                        i2 = str2.getBytes(C1Dy.A03).length;
                    }
                    A002 = C1E4.A00(i2) + i2;
                }
                A04 += A002;
                i4++;
            }
        }
        return A04;
    }

    public static long A0B(List list, int i) {
        long longValue = ((Number) list.get(i)).longValue();
        return (longValue >> 63) ^ (longValue << 1);
    }

    public static long A0C(List list, int i) {
        return ((Number) list.get(i)).longValue();
    }
}
