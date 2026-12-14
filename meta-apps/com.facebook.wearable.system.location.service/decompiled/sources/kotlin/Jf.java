package kotlin;

import com.google.crypto.tink.shaded.protobuf.UnknownFieldSchema;
import java.io.IOException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.RandomAccess;

/* loaded from: classes.dex */
public final class Jf {
    public static final UnknownFieldSchema<?, ?> A00;
    public static final UnknownFieldSchema<?, ?> A01;
    public static final UnknownFieldSchema<?, ?> A02;
    public static final Class<?> A03;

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
            kotlin.Jf.A03 = r0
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
            X.89 r0 = (kotlin.AnonymousClass89) r0     // Catch: java.lang.Throwable -> L2d
            goto L2e
        L2d:
            r0 = r3
        L2e:
            kotlin.Jf.A00 = r0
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
            X.89 r0 = (kotlin.AnonymousClass89) r0     // Catch: java.lang.Throwable -> L52
            goto L53
        L52:
            r0 = r3
        L53:
            kotlin.Jf.A01 = r0
            X.89 r0 = new X.89
            r0.<init>()
            kotlin.Jf.A02 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Jf.<clinit>():void");
    }

    public static int A00(Jg jg, Object obj, int i) {
        int A05;
        int A002;
        if (obj instanceof Ky) {
            Ky ky = (Ky) obj;
            A05 = Lo.A05(i);
            A002 = ky.A00 != null ? ky.A00.A05() : ky.A01 != null ? C4E.A01(ky.A01) : 0;
        } else {
            A05 = Lo.A05(i);
            A002 = C4E.A00(jg, (C8I) obj);
        }
        return A05 + AbstractC00758c.A03(A002) + A002;
    }

    public static Object A0E(LE le, Object obj, List list, int i) {
        if (le != null) {
            if (list instanceof RandomAccess) {
                int size = list.size();
                int i2 = 0;
                for (int i3 = 0; i3 < size; i3++) {
                    int A09 = A09(list, i3);
                    if (le.A1H(A09)) {
                        if (i3 != i2) {
                            list.set(i2, Integer.valueOf(A09));
                        }
                        i2++;
                    } else {
                        obj = A0F(obj, i, A09);
                    }
                }
                if (i2 != size) {
                    list.subList(i2, size).clear();
                    return obj;
                }
            } else {
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    int A012 = AnonymousClass01.A01(it.next());
                    if (!le.A1H(A012)) {
                        obj = A0F(obj, i, A012);
                        it.remove();
                    }
                }
            }
        }
        return obj;
    }

    public static Object A0F(Object obj, int i, int i2) {
        if (obj == null) {
            obj = new JT();
        }
        ((JT) obj).A01(i << 3, Long.valueOf(i2));
        return obj;
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<LX/Ll;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;)V */
    public static void A0G(C00748b c00748b, List list, int i) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        for (int i2 = 0; i2 < list.size(); i2++) {
            AbstractC00758c abstractC00758c = c00748b.A00;
            AbstractC0141Ll abstractC0141Ll = (AbstractC0141Ll) list.get(i2);
            C5E c5e = (C5E) abstractC00758c;
            Lo.A08(c5e, i);
            c5e.A09(abstractC0141Ll);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/String;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;)V */
    public static void A0H(C00748b c00748b, List list, int i) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!(list instanceof C8P)) {
            while (i2 < list.size()) {
                AbstractC00758c abstractC00758c = c00748b.A00;
                String str = (String) list.get(i2);
                C5E c5e = (C5E) abstractC00758c;
                Lo.A08(c5e, i);
                c5e.A0A(str);
                i2++;
            }
            return;
        }
        C8P c8p = (C8P) list;
        while (i2 < list.size()) {
            Object A17 = c8p.A17(i2);
            boolean z = A17 instanceof String;
            AbstractC00758c abstractC00758c2 = c00748b.A00;
            if (z) {
                C5E c5e2 = (C5E) abstractC00758c2;
                Lo.A08(c5e2, i);
                c5e2.A0A((String) A17);
            } else {
                C5E c5e3 = (C5E) abstractC00758c2;
                Lo.A08(c5e3, i);
                c5e3.A09((AbstractC0141Ll) A17);
            }
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Boolean;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0I(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                AbstractC00758c abstractC00758c = c00748b.A00;
                boolean booleanValue = ((Boolean) list.get(i2)).booleanValue();
                abstractC00758c.A06(i << 3);
                byte b = booleanValue ? (byte) 1 : (byte) 0;
                C5E c5e = (C5E) abstractC00758c;
                try {
                    byte[] bArr = c5e.A02;
                    int i3 = c5e.A00;
                    c5e.A00 = i3 + 1;
                    bArr[i3] = b;
                    i2++;
                } catch (IndexOutOfBoundsException e) {
                    throw C5E.A01(c5e, e);
                }
            }
            return;
        }
        AbstractC00758c abstractC00758c2 = c00748b.A00;
        Lo.A08(abstractC00758c2, i);
        int i4 = 0;
        for (int i5 = 0; i5 < list.size(); i5++) {
            list.get(i5);
            i4++;
        }
        abstractC00758c2.A06(i4);
        while (i2 < list.size()) {
            byte b2 = ((Boolean) list.get(i2)).booleanValue() ? (byte) 1 : (byte) 0;
            C5E c5e2 = (C5E) abstractC00758c2;
            try {
                byte[] bArr2 = c5e2.A02;
                int i6 = c5e2.A00;
                c5e2.A00 = i6 + 1;
                bArr2[i6] = b2;
                i2++;
            } catch (IndexOutOfBoundsException e2) {
                throw C5E.A01(c5e2, e2);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Double;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0J(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A0C(c00748b.A00, i, Double.doubleToRawLongBits(((Double) list.get(i2)).doubleValue()));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 8;
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            abstractC00758c.A07(Double.doubleToRawLongBits(((Double) list.get(i2)).doubleValue()));
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Integer;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0K(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A09(c00748b.A00, i, A09(list, i2));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            int A09 = A09(list, i4);
            i3 += A09 >= 0 ? AbstractC00758c.A03(A09) : 10;
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            int A092 = A09(list, i2);
            if (A092 >= 0) {
                abstractC00758c.A06(A092);
            } else {
                abstractC00758c.A08(A092);
            }
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Integer;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0L(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A0A(c00748b.A00, i, A09(list, i2));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 4;
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            abstractC00758c.A05(A09(list, i2));
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Long;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0M(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A0C(c00748b.A00, i, A0C(list, i2));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 8;
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            abstractC00758c.A07(A0C(list, i2));
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Float;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0N(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A0A(c00748b.A00, i, Float.floatToRawIntBits(((Float) list.get(i2)).floatValue()));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 4;
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            abstractC00758c.A05(Float.floatToRawIntBits(((Float) list.get(i2)).floatValue()));
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Integer;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0O(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A09(c00748b.A00, i, A09(list, i2));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            int A09 = A09(list, i4);
            i3 += A09 >= 0 ? AbstractC00758c.A03(A09) : 10;
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            int A092 = A09(list, i2);
            if (A092 >= 0) {
                abstractC00758c.A06(A092);
            } else {
                abstractC00758c.A08(A092);
            }
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Long;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0P(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A0B(c00748b.A00, i, A0C(list, i2));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            i3 += AbstractC00758c.A04(A0C(list, i4));
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            abstractC00758c.A08(A0C(list, i2));
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Integer;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0Q(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A0A(c00748b.A00, i, A09(list, i2));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 4;
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            abstractC00758c.A05(A09(list, i2));
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Long;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0R(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A0C(c00748b.A00, i, A0C(list, i2));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            list.get(i4);
            i3 += 8;
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            abstractC00758c.A07(A0C(list, i2));
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Integer;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0S(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                AbstractC00758c abstractC00758c = c00748b.A00;
                int A09 = A09(list, i2);
                abstractC00758c.A06(i << 3);
                abstractC00758c.A06((A09 >> 31) ^ (A09 << 1));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c2 = c00748b.A00;
        Lo.A08(abstractC00758c2, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            int A092 = A09(list, i4);
            i3 += AbstractC00758c.A03((A092 >> 31) ^ (A092 << 1));
        }
        abstractC00758c2.A06(i3);
        while (i2 < list.size()) {
            int A093 = A09(list, i2);
            abstractC00758c2.A06((A093 >> 31) ^ (A093 << 1));
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Long;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0T(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A0B(c00748b.A00, i, A0D(list, i2));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            i3 += AbstractC00758c.A04(A0D(list, i4));
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            abstractC00758c.A08(A0D(list, i2));
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Integer;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0U(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                AbstractC00758c abstractC00758c = c00748b.A00;
                int A09 = A09(list, i2);
                abstractC00758c.A06(i << 3);
                abstractC00758c.A06(A09);
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c2 = c00748b.A00;
        Lo.A08(abstractC00758c2, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            i3 += AbstractC00758c.A03(A09(list, i4));
        }
        abstractC00758c2.A06(i3);
        while (i2 < list.size()) {
            abstractC00758c2.A06(A09(list, i2));
            i2++;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Long;>;Lcom/google/crypto/tink/shaded/protobuf/Writer;Z)V */
    public static void A0V(C00748b c00748b, List list, int i, boolean z) throws IOException {
        if (list == null || list.isEmpty()) {
            return;
        }
        int i2 = 0;
        if (!z) {
            while (i2 < list.size()) {
                Lo.A0B(c00748b.A00, i, A0C(list, i2));
                i2++;
            }
            return;
        }
        AbstractC00758c abstractC00758c = c00748b.A00;
        Lo.A08(abstractC00758c, i);
        int i3 = 0;
        for (int i4 = 0; i4 < list.size(); i4++) {
            i3 += AbstractC00758c.A04(A0C(list, i4));
        }
        abstractC00758c.A06(i3);
        while (i2 < list.size()) {
            abstractC00758c.A08(A0C(list, i2));
            i2++;
        }
    }

    public static void A0W(Object obj, Object obj2) {
        C4E c4e = (C4E) obj;
        JT jt = c4e.unknownFields;
        JT jt2 = ((C4E) obj2).unknownFields;
        if (!jt2.equals(JT.A05)) {
            int i = jt.A00 + jt2.A00;
            int[] copyOf = Arrays.copyOf(jt.A03, i);
            System.arraycopy(jt2.A03, 0, copyOf, jt.A00, jt2.A00);
            Object[] copyOf2 = Arrays.copyOf(jt.A04, i);
            System.arraycopy(jt2.A04, 0, copyOf2, jt.A00, jt2.A00);
            jt = new JT(copyOf, copyOf2, i, true);
        }
        c4e.unknownFields = jt;
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<*>;LX/Jg;)I */
    public static int A01(Jg jg, List list, int i) {
        int A002;
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        int A05 = Lo.A05(i) * size;
        for (int i2 = 0; i2 < size; i2++) {
            Object obj = list.get(i2);
            if (obj instanceof Ky) {
                Ky ky = (Ky) obj;
                A002 = ky.A00 != null ? ky.A00.A05() : ky.A01 != null ? C4E.A01(ky.A01) : 0;
            } else {
                A002 = C4E.A00(jg, (C8I) obj);
            }
            A05 += AbstractC00758c.A03(A002) + A002;
        }
        return A05;
    }

    public static int A02(List<Integer> list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof AnonymousClass58) {
            AnonymousClass58 anonymousClass58 = (AnonymousClass58) list;
            i = 0;
            while (i2 < size) {
                AnonymousClass58.A00(anonymousClass58, i2);
                int i3 = anonymousClass58.A01[i2];
                i += i3 >= 0 ? AbstractC00758c.A03(i3) : 10;
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                int A09 = A09(list, i2);
                i += A09 >= 0 ? AbstractC00758c.A03(A09) : 10;
                i2++;
            }
        }
        return i;
    }

    public static int A03(List<Integer> list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof AnonymousClass58) {
            AnonymousClass58 anonymousClass58 = (AnonymousClass58) list;
            i = 0;
            while (i2 < size) {
                AnonymousClass58.A00(anonymousClass58, i2);
                int i3 = anonymousClass58.A01[i2];
                i += i3 >= 0 ? AbstractC00758c.A03(i3) : 10;
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                int A09 = A09(list, i2);
                i += A09 >= 0 ? AbstractC00758c.A03(A09) : 10;
                i2++;
            }
        }
        return i;
    }

    public static int A04(List<Long> list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof AnonymousClass56) {
            AnonymousClass56 anonymousClass56 = (AnonymousClass56) list;
            i = 0;
            while (i2 < size) {
                AnonymousClass56.A00(anonymousClass56, i2);
                i += AbstractC00758c.A04(anonymousClass56.A01[i2]);
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += AbstractC00758c.A04(A0C(list, i2));
                i2++;
            }
        }
        return i;
    }

    public static int A05(List<Integer> list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof AnonymousClass58) {
            AnonymousClass58 anonymousClass58 = (AnonymousClass58) list;
            i = 0;
            while (i2 < size) {
                AnonymousClass58.A00(anonymousClass58, i2);
                int i3 = anonymousClass58.A01[i2];
                i += AbstractC00758c.A03((i3 >> 31) ^ (i3 << 1));
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                int A09 = A09(list, i2);
                i += AbstractC00758c.A03((A09 >> 31) ^ (A09 << 1));
                i2++;
            }
        }
        return i;
    }

    public static int A06(List<Long> list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof AnonymousClass56) {
            AnonymousClass56 anonymousClass56 = (AnonymousClass56) list;
            i = 0;
            while (i2 < size) {
                AnonymousClass56.A00(anonymousClass56, i2);
                i = Lo.A06(i, anonymousClass56.A01[i2]);
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += AbstractC00758c.A04(A0D(list, i2));
                i2++;
            }
        }
        return i;
    }

    public static int A07(List<Integer> list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof AnonymousClass58) {
            AnonymousClass58 anonymousClass58 = (AnonymousClass58) list;
            i = 0;
            while (i2 < size) {
                AnonymousClass58.A00(anonymousClass58, i2);
                i += AbstractC00758c.A03(anonymousClass58.A01[i2]);
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += AbstractC00758c.A03(A09(list, i2));
                i2++;
            }
        }
        return i;
    }

    public static int A08(List<Long> list) {
        int i;
        int size = list.size();
        int i2 = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof AnonymousClass56) {
            AnonymousClass56 anonymousClass56 = (AnonymousClass56) list;
            i = 0;
            while (i2 < size) {
                AnonymousClass56.A00(anonymousClass56, i2);
                i += AbstractC00758c.A04(anonymousClass56.A01[i2]);
                i2++;
            }
        } else {
            i = 0;
            while (i2 < size) {
                i += AbstractC00758c.A04(A0C(list, i2));
                i2++;
            }
        }
        return i;
    }

    public static int A09(List list, int i) {
        return ((Integer) list.get(i)).intValue();
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<LX/Ll;>;)I */
    public static int A0A(List list, int i) {
        int size = list.size();
        if (size == 0) {
            return 0;
        }
        int A05 = size * Lo.A05(i);
        for (int i2 = 0; i2 < list.size(); i2++) {
            A05 += Lo.A07((AbstractC0141Ll) list.get(i2));
        }
        return A05;
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<*>;)I */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v1, types: [java.lang.CharSequence, java.lang.String] */
    /* JADX WARN: Type inference failed for: r1v12, types: [int] */
    /* JADX WARN: Type inference failed for: r1v5, types: [int] */
    /* JADX WARN: Type inference failed for: r1v8, types: [java.lang.CharSequence, java.lang.String] */
    public static int A0B(List list, int i) {
        int i2;
        int A032;
        int i3;
        int A033;
        int size = list.size();
        int i4 = 0;
        if (size == 0) {
            return 0;
        }
        int A05 = Lo.A05(i) * size;
        if (list instanceof C8P) {
            C8P c8p = (C8P) list;
            while (i4 < size) {
                Object A17 = c8p.A17(i4);
                if (A17 instanceof AbstractC0141Ll) {
                    A033 = Lo.A07((AbstractC0141Ll) A17);
                } else {
                    String str = (String) A17;
                    try {
                        str = JH.A01(str);
                        i3 = str;
                    } catch (JI unused) {
                        i3 = str.getBytes(LC.A03).length;
                    }
                    A033 = AbstractC00758c.A03(i3) + i3;
                }
                A05 += A033;
                i4++;
            }
        } else {
            while (i4 < size) {
                Object obj = list.get(i4);
                if (obj instanceof AbstractC0141Ll) {
                    A032 = Lo.A07((AbstractC0141Ll) obj);
                } else {
                    String str2 = (String) obj;
                    try {
                        str2 = JH.A01(str2);
                        i2 = str2;
                    } catch (JI unused2) {
                        i2 = str2.getBytes(LC.A03).length;
                    }
                    A032 = AbstractC00758c.A03(i2) + i2;
                }
                A05 += A032;
                i4++;
            }
        }
        return A05;
    }

    public static long A0C(List list, int i) {
        return ((Long) list.get(i)).longValue();
    }

    public static long A0D(List list, int i) {
        long longValue = ((Long) list.get(i)).longValue();
        return (longValue >> 63) ^ (longValue << 1);
    }
}
