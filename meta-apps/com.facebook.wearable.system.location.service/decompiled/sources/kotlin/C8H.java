package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import com.google.crypto.tink.shaded.protobuf.UnknownFieldSchema;
import java.io.IOException;
import java.lang.reflect.Field;
import java.util.Arrays;
import java.util.List;
import sun.misc.Unsafe;

/* renamed from: X.8H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C8H<T> implements Jg<T> {
    public final int A00;
    public final int A01;
    public final Kv A02;
    public final C8J A03;
    public final C8I A04;
    public final boolean A05;
    public final int[] A06;
    public final int[] A07;
    public final Object[] A08;
    public final int A09;
    public final int A0A;
    public final LT<?> A0B;
    public final C8F A0C;
    public final UnknownFieldSchema<?, ?> A0D;
    public final boolean A0E;
    public static final int[] A0G = new int[0];
    public static final Unsafe A0F = JL.A05();

    public static int A04(M6 m6, Jg jg, byte[] bArr, int i, int i2, int i3) throws IOException {
        C8H c8h = (C8H) jg;
        Object A1U = c8h.A1U();
        int A0X = c8h.A0X(m6, A1U, bArr, i, i2, i3);
        c8h.A1N(A1U);
        m6.A02 = A1U;
        return A0X;
    }

    public static int A0E(C8d c8d) {
        C8d.A06(c8d, 5);
        return C00768e.A01((C00768e) c8d.A03);
    }

    public static long A0H(C8d c8d) {
        C8d.A06(c8d, 1);
        return C00768e.A05((C00768e) c8d.A03);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.Jg
    public final boolean A1I(T t) {
        int i;
        int i2;
        int i3 = -1;
        int i4 = 0;
        for (int i5 = 0; i5 < this.A00; i5++) {
            int i6 = this.A07[i5];
            int[] iArr = this.A06;
            int i7 = iArr[i6];
            int i8 = iArr[i6 + 1];
            boolean z = this.A05;
            if (z) {
                i = 0;
            } else {
                int i9 = iArr[i6 + 2];
                int i10 = 1048575 & i9;
                i = 1 << (i9 >>> 20);
                if (i10 != i3) {
                    i4 = A0F.getInt(t, i10);
                    i3 = i10;
                }
            }
            if ((268435456 & i8) != 0) {
                if (z) {
                    if (!A0V(t, i6)) {
                    }
                } else if ((i4 & i) == 0) {
                }
                return false;
            }
            int A01 = A01(i8);
            if (A01 == 9 || A01 == 17) {
                i2 = z ? A0V(t, i6) : i4 & i;
            } else {
                if (A01 != 27) {
                    if (A01 == 60 || A01 == 68) {
                        i2 = A0W(t, i7, i6);
                    } else if (A01 != 49) {
                        if (A01 == 50 && !((Kr) JM.A01(t, A0G(i8))).isEmpty()) {
                            throw new NullPointerException("getMetadata");
                        }
                    }
                }
                List A0R = A0R(t, i8);
                if (A0R.isEmpty()) {
                    continue;
                } else {
                    Jg A0M = A0M(i6);
                    for (int i11 = 0; i11 < A0R.size(); i11++) {
                        if (!A0M.A1I(A0R.get(i11))) {
                            return false;
                        }
                    }
                }
            }
            if (i2 != 0 && !A0M(i6).A1I(JM.A01(t, A0G(i8)))) {
                return false;
            }
        }
        return true;
    }

    private int A00(int i) {
        if (i < this.A0A || i > this.A09) {
            return -1;
        }
        int i2 = 0;
        int[] iArr = this.A06;
        int length = (iArr.length / 3) - 1;
        while (i2 <= length) {
            int i3 = (length + i2) >>> 1;
            int i4 = i3 * 3;
            int i5 = iArr[i4];
            if (i == i5) {
                return i4;
            }
            if (i < i5) {
                length = i3 - 1;
            } else {
                i2 = i3 + 1;
            }
        }
        return -1;
    }

    public static int A01(int i) {
        return (i & 267386880) >>> 20;
    }

    private int A02(int i, int i2) {
        if (i < this.A0A || i > this.A09) {
            return -1;
        }
        int[] iArr = this.A06;
        int length = (iArr.length / 3) - 1;
        while (i2 <= length) {
            int i3 = (length + i2) >>> 1;
            int i4 = i3 * 3;
            int i5 = iArr[i4];
            if (i == i5) {
                return i4;
            }
            if (i < i5) {
                length = i3 - 1;
            } else {
                i2 = i3 + 1;
            }
        }
        return -1;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000e, code lost:
    
        if (r5 >= 0) goto L6;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A03(kotlin.M6 r6, kotlin.Jg r7, byte[] r8, int r9, int r10) throws java.io.IOException {
        /*
            int r4 = r9 + 1
            r3 = r8
            r5 = r8[r9]
            r1 = r6
            if (r5 >= 0) goto L10
            int r4 = A0D(r6, r8, r5, r4)
            int r5 = r6.A00
            if (r5 < 0) goto L22
        L10:
            int r10 = r10 - r4
            if (r5 > r10) goto L22
            r0 = r7
            java.lang.Object r2 = r7.A1U()
            int r5 = r5 + r4
            r0.A1Q(r1, r2, r3, r4, r5)
            r7.A1N(r2)
            r6.A02 = r2
            return r5
        L22:
            X.LB r0 = kotlin.LB.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C8H.A03(X.M6, X.Jg, byte[], int, int):int");
    }

    public static int A0B(M6 m6, byte[] bArr, int i) {
        int i2 = i + 1;
        byte b = bArr[i];
        if (b < 0) {
            return A0D(m6, bArr, b, i2);
        }
        m6.A00 = b;
        return i2;
    }

    public static int A0C(M6 m6, byte[] bArr, int i) {
        int i2 = i + 1;
        long j = bArr[i];
        if (j >= 0) {
            m6.A01 = j;
            return i2;
        }
        int i3 = i2 + 1;
        byte b = bArr[i2];
        long j2 = (j & 127) | ((b & Byte.MAX_VALUE) << 7);
        int i4 = 7;
        while (b < 0) {
            b = bArr[i3];
            i4 += 7;
            j2 |= (b & Byte.MAX_VALUE) << i4;
            i3++;
        }
        m6.A01 = j2;
        return i3;
    }

    public static int A0D(M6 m6, byte[] bArr, int i, int i2) {
        int i3;
        int i4;
        int i5;
        int i6 = i & 127;
        int i7 = i2 + 1;
        int i8 = bArr[i2];
        if (i8 < 0) {
            int i9 = i6 | ((i8 & 127) << 7);
            int i10 = i7 + 1;
            int i11 = bArr[i7];
            if (i11 >= 0) {
                i4 = i11 << 14;
            } else {
                i6 = i9 | ((i11 & 127) << 14);
                i7 = i10 + 1;
                int i12 = bArr[i10];
                i3 = i12 << 21;
                if (i12 < 0) {
                    i9 = i6 | ((i12 & 127) << 21);
                    i10 = i7 + 1;
                    int i13 = bArr[i7];
                    i4 = i13 << 28;
                    if (i13 < 0) {
                        i5 = i9 | ((i13 & 127) << 28);
                        while (true) {
                            i7 = i10 + 1;
                            if (bArr[i10] >= 0) {
                                break;
                            }
                            i10 = i7;
                        }
                        m6.A00 = i5;
                        return i7;
                    }
                }
            }
            m6.A00 = i9 | i4;
            return i10;
        }
        i3 = i8 << 7;
        i5 = i6 | i3;
        m6.A00 = i5;
        return i7;
    }

    public static long A0J(byte[] bArr, int i) {
        return ((bArr[i + 7] & 255) << 56) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16) | ((bArr[i + 3] & 255) << 24) | ((bArr[i + 4] & 255) << 32) | ((bArr[i + 5] & 255) << 40) | ((bArr[i + 6] & 255) << 48);
    }

    public static LE A0K(C8H c8h, int i) {
        return (LE) c8h.A08[((i / 3) << 1) + 1];
    }

    private Jg A0M(int i) {
        int i2 = (i / 3) << 1;
        Object[] objArr = this.A08;
        Jg jg = (Jg) objArr[i2];
        if (jg != null) {
            return jg;
        }
        Jg<T> A00 = C0133Jl.A02.A00((Class) objArr[i2 + 1]);
        objArr[i2] = A00;
        return A00;
    }

    public static JT A0N(Object obj) {
        C4E c4e = (C4E) obj;
        JT jt = c4e.unknownFields;
        if (jt != JT.A05) {
            return jt;
        }
        JT jt2 = new JT();
        c4e.unknownFields = jt2;
        return jt2;
    }

    private final Object A0O(Object obj, Object obj2, int i) {
        if (JM.A01(obj, A0G(this.A06[i + 1])) == null || this.A08[((i / 3) << 1) + 1] == null) {
            return obj2;
        }
        throw new NullPointerException("getMetadata");
    }

    public static List A0Q(C8H c8h, Object obj, int i) {
        return c8h.A02.A01(obj, i & 1048575);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;I)V */
    private void A0S(int i, Object obj) {
        if (this.A05) {
            return;
        }
        int i2 = this.A06[i + 2];
        int i3 = 1 << (i2 >>> 20);
        long A0G2 = A0G(i2);
        JL.A09(obj, A0G2, JM.A00(obj, A0G2) | i3);
    }

    private void A0T(C8d c8d, Object obj, int i) throws IOException {
        if ((536870912 & i) != 0) {
            JL.A0A(obj, A0G(i), c8d.A0A());
            return;
        }
        boolean z = this.A0E;
        long A0G2 = A0G(i);
        if (z) {
            JL.A0A(obj, A0G2, c8d.A09());
        } else {
            JL.A0A(obj, A0G2, c8d.A08());
        }
    }

    public static void A0U(C00748b c00748b, Object obj, int i) throws IOException {
        if (obj instanceof String) {
            C5E c5e = (C5E) c00748b.A00;
            Lo.A08(c5e, i);
            c5e.A0A((String) obj);
        } else {
            C5E c5e2 = (C5E) c00748b.A00;
            Lo.A08(c5e2, i);
            c5e2.A09((AbstractC0141Ll) obj);
        }
    }

    private boolean A0V(T t, int i) {
        AbstractC0141Ll abstractC0141Ll;
        Object A01;
        boolean equals;
        boolean z = this.A05;
        int[] iArr = this.A06;
        if (z) {
            int i2 = iArr[i + 1];
            long A0G2 = A0G(i2);
            switch (A01(i2)) {
                case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                    if (JL.A02.A03(t, A0G2) == 0.0d) {
                        return false;
                    }
                    break;
                case 1:
                    if (JL.A02.A04(t, A0G2) == 0.0f) {
                        return false;
                    }
                    break;
                case 2:
                case 3:
                case 5:
                case 14:
                case 16:
                    if (JL.A02.A07(t, A0G2) == 0) {
                        return false;
                    }
                    break;
                case 4:
                case 6:
                case 11:
                case 12:
                case 13:
                case 15:
                    if (JM.A00(t, A0G2) == 0) {
                        return false;
                    }
                    break;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    return JL.A02.A0I(t, A0G2);
                case 8:
                    A01 = JM.A01(t, A0G2);
                    if (A01 instanceof String) {
                        equals = ((String) A01).isEmpty();
                        return !equals;
                    }
                    if (!(A01 instanceof AbstractC0141Ll)) {
                        throw new IllegalArgumentException();
                    }
                    abstractC0141Ll = AbstractC0141Ll.A00;
                    equals = abstractC0141Ll.equals(A01);
                    return !equals;
                case 9:
                case 17:
                    if (JM.A01(t, A0G2) == null) {
                        return false;
                    }
                    break;
                case 10:
                    abstractC0141Ll = AbstractC0141Ll.A00;
                    A01 = JM.A01(t, A0G2);
                    equals = abstractC0141Ll.equals(A01);
                    return !equals;
                default:
                    throw new IllegalArgumentException();
            }
        } else {
            int i3 = iArr[i + 2];
            if ((JM.A00(t, A0G(i3)) & (1 << (i3 >>> 20))) == 0) {
                return false;
            }
        }
        return true;
    }

    private boolean A0W(T t, int i, int i2) {
        return JM.A00(t, A0G(this.A06[i2 + 2])) == i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0042 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0016 A[ADDED_TO_REGION, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00db A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0016 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00db A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0016 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:7:0x00db A[SYNTHETIC] */
    @Override // kotlin.Jg
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0o(T r12, T r13) {
        /*
            r11 = this;
            int[] r7 = r11.A06
            int r6 = r7.length
            r10 = 0
            r5 = 0
        L5:
            if (r5 >= r6) goto Lcc
            int r0 = r5 + 1
            r0 = r7[r0]
            long r2 = A0G(r0)
            int r0 = A01(r0)
            switch(r0) {
                case 0: goto Laa;
                case 1: goto L8a;
                case 2: goto L75;
                case 3: goto L75;
                case 4: goto L60;
                case 5: goto L75;
                case 6: goto L60;
                case 7: goto L4b;
                case 8: goto L2c;
                case 9: goto L2c;
                case 10: goto L2c;
                case 11: goto L60;
                case 12: goto L60;
                case 13: goto L60;
                case 14: goto L75;
                case 15: goto L60;
                case 16: goto L75;
                case 17: goto L2c;
                case 18: goto L36;
                case 19: goto L36;
                case 20: goto L36;
                case 21: goto L36;
                case 22: goto L36;
                case 23: goto L36;
                case 24: goto L36;
                case 25: goto L36;
                case 26: goto L36;
                case 27: goto L36;
                case 28: goto L36;
                case 29: goto L36;
                case 30: goto L36;
                case 31: goto L36;
                case 32: goto L36;
                case 33: goto L36;
                case 34: goto L36;
                case 35: goto L36;
                case 36: goto L36;
                case 37: goto L36;
                case 38: goto L36;
                case 39: goto L36;
                case 40: goto L36;
                case 41: goto L36;
                case 42: goto L36;
                case 43: goto L36;
                case 44: goto L36;
                case 45: goto L36;
                case 46: goto L36;
                case 47: goto L36;
                case 48: goto L36;
                case 49: goto L36;
                case 50: goto L36;
                case 51: goto L19;
                case 52: goto L19;
                case 53: goto L19;
                case 54: goto L19;
                case 55: goto L19;
                case 56: goto L19;
                case 57: goto L19;
                case 58: goto L19;
                case 59: goto L19;
                case 60: goto L19;
                case 61: goto L19;
                case 62: goto L19;
                case 63: goto L19;
                case 64: goto L19;
                case 65: goto L19;
                case 66: goto L19;
                case 67: goto L19;
                case 68: goto L19;
                default: goto L16;
            }
        L16:
            int r5 = r5 + 3
            goto L5
        L19:
            int r0 = r5 + 2
            r0 = r7[r0]
            long r0 = A0G(r0)
            X.JM r4 = kotlin.JL.A02
            int r8 = r4.A06(r12, r0)
            int r0 = r4.A06(r13, r0)
            goto L34
        L2c:
            boolean r8 = r11.A0V(r12, r5)
            boolean r0 = r11.A0V(r13, r5)
        L34:
            if (r8 != r0) goto Ldb
        L36:
            X.JM r0 = kotlin.JL.A02
            java.lang.Object r1 = r0.A08(r12, r2)
            java.lang.Object r0 = r0.A08(r13, r2)
            if (r1 == r0) goto L16
            if (r1 == 0) goto Ldb
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Ldb
            goto L16
        L4b:
            boolean r1 = r11.A0V(r12, r5)
            boolean r0 = r11.A0V(r13, r5)
            if (r1 != r0) goto Ldb
            X.JM r0 = kotlin.JL.A02
            boolean r1 = r0.A0I(r12, r2)
            boolean r0 = r0.A0I(r13, r2)
            goto La6
        L60:
            boolean r1 = r11.A0V(r12, r5)
            boolean r0 = r11.A0V(r13, r5)
            if (r1 != r0) goto Ldb
            X.JM r0 = kotlin.JL.A02
            int r1 = r0.A06(r12, r2)
            int r0 = r0.A06(r13, r2)
            goto La6
        L75:
            boolean r1 = r11.A0V(r12, r5)
            boolean r0 = r11.A0V(r13, r5)
            if (r1 != r0) goto Ldb
            X.JM r0 = kotlin.JL.A02
            long r8 = r0.A07(r12, r2)
            long r1 = r0.A07(r13, r2)
            goto Lc6
        L8a:
            boolean r1 = r11.A0V(r12, r5)
            boolean r0 = r11.A0V(r13, r5)
            if (r1 != r0) goto Ldb
            X.JM r4 = kotlin.JL.A02
            float r0 = r4.A04(r12, r2)
            int r1 = java.lang.Float.floatToIntBits(r0)
            float r0 = r4.A04(r13, r2)
            int r0 = java.lang.Float.floatToIntBits(r0)
        La6:
            if (r1 != r0) goto Ldb
            goto L16
        Laa:
            boolean r1 = r11.A0V(r12, r5)
            boolean r0 = r11.A0V(r13, r5)
            if (r1 != r0) goto Ldb
            X.JM r4 = kotlin.JL.A02
            double r0 = r4.A03(r12, r2)
            long r8 = java.lang.Double.doubleToLongBits(r0)
            double r0 = r4.A03(r13, r2)
            long r1 = java.lang.Double.doubleToLongBits(r0)
        Lc6:
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 != 0) goto Ldb
            goto L16
        Lcc:
            X.4E r12 = (kotlin.C4E) r12
            X.JT r1 = r12.unknownFields
            X.4E r13 = (kotlin.C4E) r13
            X.JT r0 = r13.unknownFields
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Ldb
            r10 = 1
        Ldb:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C8H.A0o(java.lang.Object, java.lang.Object):boolean");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:18:0x00b5  */
    @Override // kotlin.Jg
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A1C(T r10) {
        /*
            Method dump skipped, instructions count: 392
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C8H.A1C(java.lang.Object):int");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.Jg
    public final void A1N(T t) {
        int i;
        int i2 = this.A00;
        while (true) {
            i = this.A01;
            if (i2 >= i) {
                break;
            }
            long A0G2 = A0G(this.A06[this.A07[i2] + 1]);
            Object A01 = JM.A01(t, A0G2);
            if (A01 != null) {
                ((Kr) A01).isMutable = false;
                JL.A0A(t, A0G2, A01);
            }
            i2++;
        }
        int length = this.A07.length;
        while (i < length) {
            this.A02.A02(t, r4[i]);
            i++;
        }
        ((C4E) t).unknownFields.A02 = false;
    }

    @Override // kotlin.Jg
    public final void A1O(T t, T t2) {
        Object A08;
        int i;
        if (t2 == null) {
            throw null;
        }
        int i2 = 0;
        while (true) {
            int[] iArr = this.A06;
            if (i2 >= iArr.length) {
                Jf.A0W(t, t2);
                return;
            }
            int i3 = iArr[i2 + 1];
            long A0G2 = A0G(i3);
            int i4 = iArr[i2];
            switch (A01(i3)) {
                case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                    if (!A0V(t2, i2)) {
                        break;
                    } else {
                        JM jm = JL.A02;
                        jm.A0B(t, A0G2, jm.A03(t2, A0G2));
                        A0S(i2, t);
                        break;
                    }
                case 1:
                    if (!A0V(t2, i2)) {
                        break;
                    } else {
                        JM jm2 = JL.A02;
                        jm2.A0C(t, A0G2, jm2.A04(t2, A0G2));
                        A0S(i2, t);
                        break;
                    }
                case 2:
                case 3:
                case 5:
                case 14:
                case 16:
                    if (!A0V(t2, i2)) {
                        break;
                    } else {
                        JM jm3 = JL.A02;
                        jm3.A0E(t, A0G2, jm3.A07(t2, A0G2));
                        A0S(i2, t);
                        break;
                    }
                case 4:
                case 6:
                case 11:
                case 12:
                case 13:
                case 15:
                    if (!A0V(t2, i2)) {
                        break;
                    } else {
                        JL.A09(t, A0G2, JM.A00(t2, A0G2));
                        A0S(i2, t);
                        break;
                    }
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    if (!A0V(t2, i2)) {
                        break;
                    } else {
                        JM jm4 = JL.A02;
                        jm4.A0G(t, A0G2, jm4.A0I(t2, A0G2));
                        A0S(i2, t);
                        break;
                    }
                case 8:
                case 10:
                    if (!A0V(t2, i2)) {
                        break;
                    } else {
                        A08 = JM.A01(t2, A0G2);
                        JL.A0A(t, A0G2, A08);
                        A0S(i2, t);
                        break;
                    }
                case 9:
                case 17:
                    if (!A0V(t2, i2)) {
                        break;
                    } else {
                        JM jm5 = JL.A02;
                        Object A082 = jm5.A08(t, A0G2);
                        A08 = jm5.A08(t2, A0G2);
                        if (A082 == null) {
                            if (A08 == null) {
                                break;
                            }
                            JL.A0A(t, A0G2, A08);
                        } else if (A08 == null) {
                            break;
                        } else {
                            A08 = LC.A00(A082, A08);
                            JL.A0A(t, A0G2, A08);
                        }
                        A0S(i2, t);
                        break;
                    }
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                case 27:
                case 28:
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 45:
                case 46:
                case 47:
                case 48:
                case 49:
                    this.A02.A03(t, A0G2, t2);
                    break;
                case 50:
                    C8J c8j = this.A03;
                    JM jm6 = JL.A02;
                    JL.A0A(t, A0G2, c8j.A01(jm6.A08(t, A0G2), jm6.A08(t2, A0G2)));
                    break;
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 56:
                case 57:
                case 58:
                case 59:
                case 61:
                case 62:
                case 63:
                case 64:
                case 65:
                case 66:
                case 67:
                    if (!A0W(t2, i4, i2)) {
                        break;
                    } else {
                        JL.A0A(t, A0G2, JM.A01(t2, A0G2));
                        i = iArr[i2 + 2] & 1048575;
                        JL.A09(t, i, i4);
                        break;
                    }
                case 60:
                case 68:
                    if (!A0W(t2, i4, i2)) {
                        break;
                    } else {
                        JM jm7 = JL.A02;
                        Object A083 = jm7.A08(t, A0G2);
                        Object A084 = jm7.A08(t2, A0G2);
                        if (A083 == null) {
                            if (A084 == null) {
                                break;
                            }
                            JL.A0A(t, A0G2, A084);
                            i = iArr[i2 + 2] & 1048575;
                        } else if (A084 == null) {
                            break;
                        } else {
                            A084 = LC.A00(A083, A084);
                            JL.A0A(t, A0G2, A084);
                            i = iArr[i2 + 2] & 1048575;
                        }
                        JL.A09(t, i, i4);
                        break;
                    }
            }
            i2 += 3;
        }
    }

    @Override // kotlin.Jg
    public final T A1U() {
        return (T) ((C4E) this.A04).A0B(AnonymousClass02.A0E, (Object) null, (Object) null);
    }

    public static int A08(M6 m6, byte[] bArr, int i) throws LB {
        int A0B = A0B(m6, bArr, i);
        int i2 = m6.A00;
        if (i2 < 0) {
            throw LB.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        if (i2 > bArr.length - A0B) {
            throw LB.A00();
        }
        if (i2 == 0) {
            m6.A02 = AbstractC0141Ll.A00;
            return A0B;
        }
        m6.A02 = AbstractC0141Ll.A02(bArr, A0B, i2);
        return A0B + i2;
    }

    public static int A09(M6 m6, byte[] bArr, int i) throws LB {
        int A0B = A0B(m6, bArr, i);
        int i2 = m6.A00;
        if (i2 < 0) {
            throw LB.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        if (i2 == 0) {
            m6.A02 = "";
            return A0B;
        }
        m6.A02 = new String(bArr, A0B, i2, LC.A03);
        return A0B + i2;
    }

    public static int A0A(M6 m6, byte[] bArr, int i) throws LB {
        int A0B = A0B(m6, bArr, i);
        int i2 = m6.A00;
        if (i2 < 0) {
            throw LB.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        if (i2 == 0) {
            m6.A02 = "";
            return A0B;
        }
        m6.A02 = JH.A00.A02(bArr, A0B, i2);
        return A0B + i2;
    }

    public static int A0F(List list) {
        return list.size();
    }

    public static long A0G(int i) {
        return i & 1048575;
    }

    public static long A0I(C8d c8d, int i) {
        long j = i & 1048575;
        C8d.A06(c8d, 0);
        return j;
    }

    public static Field A0P(Class<?> cls, String str) {
        try {
            return cls.getDeclaredField(str);
        } catch (NoSuchFieldException unused) {
            Field[] declaredFields = cls.getDeclaredFields();
            for (Field field : declaredFields) {
                if (str.equals(field.getName())) {
                    return field;
                }
            }
            StringBuilder A0C = AnonymousClass00.A0C("Field ");
            A0C.append(str);
            A0C.append(" for ");
            A0C.append(cls.getName());
            A0C.append(" not found. Known fields are ");
            throw new RuntimeException(AnonymousClass00.A08(Arrays.toString(declaredFields), A0C));
        }
    }

    public static List A0R(Object obj, int i) {
        return (List) JL.A02.A08(obj, i & 1048575);
    }

    public C8H(LT lt, Kv kv, C8J c8j, C8I c8i, C8F c8f, AnonymousClass89 anonymousClass89, int[] iArr, int[] iArr2, Object[] objArr, int i, int i2, int i3, int i4, boolean z) {
        this.A06 = iArr;
        this.A08 = objArr;
        this.A0A = i;
        this.A09 = i2;
        this.A0E = c8i instanceof C4E;
        this.A05 = z;
        this.A07 = iArr2;
        this.A00 = i3;
        this.A01 = i4;
        this.A0C = c8f;
        this.A02 = kv;
        this.A0D = anonymousClass89;
        this.A0B = lt;
        this.A04 = c8i;
        this.A03 = c8j;
    }

    public static int A05(M6 m6, JT jt, byte[] bArr, int i, int i2, int i3) throws LB {
        String str;
        int i4 = i2;
        if ((i >>> 3) != 0) {
            int i5 = i & 7;
            if (i5 == 0) {
                int A0C = A0C(m6, bArr, i2);
                jt.A01(i, Long.valueOf(m6.A01));
                return A0C;
            }
            if (i5 == 1) {
                jt.A01(i, Long.valueOf(A0J(bArr, i2)));
                return i2 + 8;
            }
            if (i5 == 2) {
                int A0B = A0B(m6, bArr, i2);
                int i6 = m6.A00;
                if (i6 >= 0) {
                    if (i6 <= bArr.length - A0B) {
                        jt.A01(i, i6 == 0 ? AbstractC0141Ll.A00 : AbstractC0141Ll.A02(bArr, A0B, i6));
                        return A0B + i6;
                    }
                    throw LB.A00();
                }
                str = "CodedInputStream encountered an embedded string or message which claimed to have negative size.";
            } else if (i5 == 3) {
                JT jt2 = new JT();
                int i7 = (i & (-8)) | 4;
                int i8 = 0;
                while (i4 < i3) {
                    i4 = A0B(m6, bArr, i4);
                    i8 = m6.A00;
                    if (i8 == i7) {
                        break;
                    }
                    i4 = A05(m6, jt2, bArr, i8, i4, i3);
                }
                if (i4 <= i3 && i8 == i7) {
                    jt.A01(i, jt2);
                    return i4;
                }
                str = "Failed to parse the message.";
            } else if (i5 == 5) {
                jt.A01(i, Integer.valueOf(AnonymousClass00.A01(bArr, i2)));
                return i2 + 4;
            }
            throw LB.A01(str);
        }
        str = "Protocol message contained an invalid tag (zero).";
        throw LB.A01(str);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;[BIIIIIIIJILX/M6;)I */
    private int A06(M6 m6, Object obj, byte[] bArr, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8, long j) throws IOException {
        int A04;
        Object obj2;
        Object object;
        Object object2;
        Unsafe unsafe = A0F;
        long A0G2 = A0G(this.A06[i8 + 2]);
        switch (i7) {
            case 51:
                if (i5 == 1) {
                    unsafe.putObject(obj, j, Double.valueOf(Double.longBitsToDouble(A0J(bArr, i))));
                    int i9 = i + 8;
                    unsafe.putInt(obj, A0G2, i4);
                    return i9;
                }
                return i;
            case 52:
                if (i5 == 5) {
                    unsafe.putObject(obj, j, Float.valueOf(Float.intBitsToFloat(AnonymousClass00.A01(bArr, i))));
                    int i10 = i + 4;
                    unsafe.putInt(obj, A0G2, i4);
                    return i10;
                }
                return i;
            case 53:
            case 54:
                if (i5 == 0) {
                    int A0C = A0C(m6, bArr, i);
                    unsafe.putObject(obj, j, Long.valueOf(m6.A01));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0C;
                }
                return i;
            case 55:
            case 62:
                if (i5 == 0) {
                    int A0B = A0B(m6, bArr, i);
                    unsafe.putObject(obj, j, Integer.valueOf(m6.A00));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0B;
                }
                return i;
            case 56:
            case 65:
                if (i5 == 1) {
                    unsafe.putObject(obj, j, Long.valueOf(A0J(bArr, i)));
                    int i11 = i + 8;
                    unsafe.putInt(obj, A0G2, i4);
                    return i11;
                }
                return i;
            case 57:
            case 64:
                if (i5 == 5) {
                    unsafe.putObject(obj, j, Integer.valueOf(AnonymousClass00.A01(bArr, i)));
                    int i12 = i + 4;
                    unsafe.putInt(obj, A0G2, i4);
                    return i12;
                }
                return i;
            case 58:
                if (i5 == 0) {
                    int A0C2 = A0C(m6, bArr, i);
                    unsafe.putObject(obj, j, Boolean.valueOf(AnonymousClass00.A0J((m6.A01 > 0L ? 1 : (m6.A01 == 0L ? 0 : -1)))));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0C2;
                }
                return i;
            case 59:
                if (i5 == 2) {
                    A04 = A0B(m6, bArr, i);
                    int i13 = m6.A00;
                    if (i13 == 0) {
                        unsafe.putObject(obj, j, "");
                        break;
                    } else {
                        if ((i6 & 536870912) != 0) {
                            if (JH.A00.A01(bArr, 0, A04, A04 + i13) != 0) {
                                throw LB.A01("Protocol message had invalid UTF-8.");
                            }
                        }
                        unsafe.putObject(obj, j, new String(bArr, A04, i13, LC.A03));
                        A04 += i13;
                        break;
                    }
                }
                return i;
            case 60:
                if (i5 == 2) {
                    A04 = A03(m6, A0M(i8), bArr, i, i2);
                    unsafe.putObject(obj, j, (unsafe.getInt(obj, A0G2) != i4 || (object2 = unsafe.getObject(obj, j)) == null) ? m6.A02 : LC.A00(object2, m6.A02));
                    break;
                }
                return i;
            case 61:
                if (i5 == 2) {
                    int A08 = A08(m6, bArr, i);
                    unsafe.putObject(obj, j, m6.A02);
                    unsafe.putInt(obj, A0G2, i4);
                    return A08;
                }
                return i;
            case 63:
                if (i5 == 0) {
                    int A0B2 = A0B(m6, bArr, i);
                    int i14 = m6.A00;
                    LE A0K = A0K(this, i8);
                    if (A0K != null && !A0K.A1H(i14)) {
                        A0N(obj).A01(i3, Long.valueOf(i14));
                        return A0B2;
                    }
                    unsafe.putObject(obj, j, Integer.valueOf(i14));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0B2;
                }
                return i;
            case 66:
                if (i5 == 0) {
                    int A0B3 = A0B(m6, bArr, i);
                    int i15 = m6.A00;
                    unsafe.putObject(obj, j, Integer.valueOf((-(i15 & 1)) ^ (i15 >>> 1)));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0B3;
                }
                return i;
            case 67:
                if (i5 == 0) {
                    int A0C3 = A0C(m6, bArr, i);
                    unsafe.putObject(obj, j, Long.valueOf(AnonymousClass00.A02(m6.A01)));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0C3;
                }
                return i;
            case 68:
                if (i5 == 3) {
                    A04 = A04(m6, A0M(i8), bArr, i, i2, (i3 & (-8)) | 4);
                    if (unsafe.getInt(obj, A0G2) == i4 && (object = unsafe.getObject(obj, j)) != null) {
                        obj2 = LC.A00(object, m6.A02);
                    } else {
                        obj2 = m6.A02;
                    }
                    unsafe.putObject(obj, j, obj2);
                    break;
                }
                return i;
            default:
                return i;
        }
        unsafe.putInt(obj, A0G2, i4);
        return A04;
    }

    /* JADX WARN: Code restructure failed: missing block: B:66:0x00e6, code lost:
    
        if (r4 == r1) goto L55;
     */
    /* JADX WARN: Incorrect types in method signature: (TT;[BIIIIIIJIJLX/M6;)I */
    /* JADX WARN: Removed duplicated region for block: B:158:0x02ce A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0327 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int A07(kotlin.M6 r9, java.lang.Object r10, byte[] r11, int r12, int r13, int r14, int r15, int r16, int r17, int r18, long r19, long r21) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 912
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C8H.A07(X.M6, java.lang.Object, byte[], int, int, int, int, int, int, int, long, long):int");
    }

    /* JADX WARN: Code restructure failed: missing block: B:130:0x018b, code lost:
    
        if ((r11 & 1) == 1) goto L86;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C8H A0L(kotlin.LT r35, kotlin.Kv r36, kotlin.C8J r37, kotlin.C8F r38, kotlin.C8E r39, kotlin.AnonymousClass89 r40) {
        /*
            Method dump skipped, instructions count: 923
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C8H.A0L(X.LT, X.Kv, X.8J, X.8F, X.8E, X.89):X.8H");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;[BIIILX/M6;)I */
    /* JADX WARN: Removed duplicated region for block: B:63:0x010e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A0X(kotlin.M6 r41, java.lang.Object r42, byte[] r43, int r44, int r45, int r46) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 716
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C8H.A0X(X.M6, java.lang.Object, byte[], int, int, int):int");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:118:0x01ef  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0037 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0238  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0037 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:219:0x05a7  */
    /* JADX WARN: Removed duplicated region for block: B:220:0x0366 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0246  */
    /* JADX WARN: Removed duplicated region for block: B:233:0x05da  */
    /* JADX WARN: Removed duplicated region for block: B:234:0x0366 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:237:0x05e8  */
    /* JADX WARN: Removed duplicated region for block: B:238:0x0366 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0037 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:244:0x0600  */
    /* JADX WARN: Removed duplicated region for block: B:253:0x061d  */
    /* JADX WARN: Removed duplicated region for block: B:254:0x0366 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:257:0x0633  */
    /* JADX WARN: Removed duplicated region for block: B:258:0x0366 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:265:0x0646  */
    /* JADX WARN: Removed duplicated region for block: B:274:0x0366 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:277:0x0678  */
    /* JADX WARN: Removed duplicated region for block: B:278:0x0366 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:287:0x0595  */
    /* JADX WARN: Removed duplicated region for block: B:288:0x0366 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x027a  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0284  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0037 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0292  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0037 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x02c5  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x0037 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:65:0x02d8  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0037 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0335  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x0037 A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r1v100, types: [java.lang.CharSequence, java.lang.String] */
    /* JADX WARN: Type inference failed for: r1v104, types: [int] */
    @Override // kotlin.Jg
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A18(T r15) {
        /*
            Method dump skipped, instructions count: 1982
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C8H.A18(java.lang.Object):int");
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/google/crypto/tink/shaded/protobuf/Reader;LX/LX;)V */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0062 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:361:0x0031 A[SYNTHETIC] */
    @Override // kotlin.Jg
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A1P(kotlin.C8d r20, kotlin.LX r21, java.lang.Object r22) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 1822
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C8H.A1P(X.8d, X.LX, java.lang.Object):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Incorrect types in method signature: (TT;[BIILX/M6;)V */
    @Override // kotlin.Jg
    public final void A1Q(M6 m6, Object obj, byte[] bArr, int i, int i2) throws IOException {
        long A02;
        int i3;
        Object A00;
        int i4 = i;
        if (this.A05) {
            Unsafe unsafe = A0F;
            int i5 = -1;
            int i6 = 0;
            while (i4 < i2) {
                int i7 = i4 + 1;
                int i8 = bArr[i4];
                if (i8 < 0) {
                    i7 = A0D(m6, bArr, i8, i7);
                    i8 = m6.A00;
                }
                int i9 = i8 >>> 3;
                int i10 = i8 & 7;
                if (i9 > i5) {
                    i6 = A02(i9, i6 / 3);
                } else {
                    i6 = A00(i9);
                }
                if (i6 == -1) {
                    i6 = 0;
                } else {
                    int i11 = this.A06[i6 + 1];
                    int A01 = A01(i11);
                    long A0G2 = A0G(i11);
                    if (A01 <= 17) {
                        switch (A01) {
                            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                                if (i10 == 1) {
                                    JL.A02.A0B(obj, A0G2, Double.longBitsToDouble(A0J(bArr, i7)));
                                    i4 = i7 + 8;
                                    break;
                                }
                                break;
                            case 1:
                                if (i10 == 5) {
                                    JL.A02.A0C(obj, A0G2, Float.intBitsToFloat(AnonymousClass00.A01(bArr, i7)));
                                    i4 = i7 + 4;
                                    break;
                                }
                                break;
                            case 2:
                            case 3:
                                if (i10 == 0) {
                                    i4 = A0C(m6, bArr, i7);
                                    A02 = m6.A01;
                                    unsafe.putLong(obj, A0G2, A02);
                                    break;
                                }
                                break;
                            case 4:
                            case 11:
                            case 12:
                                if (i10 == 0) {
                                    i4 = A0B(m6, bArr, i7);
                                    i3 = m6.A00;
                                    unsafe.putInt(obj, A0G2, i3);
                                    break;
                                }
                                break;
                            case 5:
                            case 14:
                                if (i10 == 1) {
                                    unsafe.putLong(obj, A0G2, A0J(bArr, i7));
                                    i4 = i7 + 8;
                                    break;
                                }
                                break;
                            case 6:
                            case 13:
                                if (i10 == 5) {
                                    unsafe.putInt(obj, A0G2, AnonymousClass00.A01(bArr, i7));
                                    i4 = i7 + 4;
                                    break;
                                }
                                break;
                            case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                                if (i10 == 0) {
                                    i4 = A0C(m6, bArr, i7);
                                    JL.A02.A0G(obj, A0G2, m6.A01 != 0);
                                    break;
                                }
                                break;
                            case 8:
                                if (i10 == 2) {
                                    if ((536870912 & i11) == 0) {
                                        i4 = A09(m6, bArr, i7);
                                    } else {
                                        i4 = A0A(m6, bArr, i7);
                                    }
                                    A00 = m6.A02;
                                    unsafe.putObject(obj, A0G2, A00);
                                    break;
                                }
                                break;
                            case 9:
                                if (i10 == 2) {
                                    i4 = A03(m6, A0M(i6), bArr, i7, i2);
                                    Object object = unsafe.getObject(obj, A0G2);
                                    if (object != null) {
                                        A00 = LC.A00(object, m6.A02);
                                        unsafe.putObject(obj, A0G2, A00);
                                        break;
                                    }
                                    A00 = m6.A02;
                                    unsafe.putObject(obj, A0G2, A00);
                                }
                                break;
                            case 10:
                                if (i10 == 2) {
                                    i4 = A08(m6, bArr, i7);
                                    A00 = m6.A02;
                                    unsafe.putObject(obj, A0G2, A00);
                                    break;
                                }
                                break;
                            case 15:
                                if (i10 == 0) {
                                    i4 = A0B(m6, bArr, i7);
                                    int i12 = m6.A00;
                                    i3 = (-(i12 & 1)) ^ (i12 >>> 1);
                                    unsafe.putInt(obj, A0G2, i3);
                                    break;
                                }
                                break;
                            case 16:
                                if (i10 == 0) {
                                    i4 = A0C(m6, bArr, i7);
                                    A02 = AnonymousClass00.A02(m6.A01);
                                    unsafe.putLong(obj, A0G2, A02);
                                    break;
                                }
                                break;
                        }
                        i5 = i9;
                    } else if (A01 != 27) {
                        if (A01 <= 49) {
                            i4 = A07(m6, obj, bArr, i7, i2, i8, i9, i10, i6, A01, i11, A0G2);
                        } else if (A01 != 50) {
                            i4 = A06(m6, obj, bArr, i7, i2, i8, i9, i10, i11, A01, i6, A0G2);
                        } else if (i10 == 2) {
                            Object object2 = unsafe.getObject(obj, A0G2);
                            C8J c8j = this.A03;
                            if (!((Kr) object2).isMutable) {
                                Kr kr = Kr.A00;
                                Kr kr2 = kr.isEmpty() ? new Kr() : new Kr(kr);
                                c8j.A01(kr2, object2);
                                unsafe.putObject(obj, A0G2, kr2);
                            }
                            throw new NullPointerException("getMetadata");
                        }
                        if (i4 == i7) {
                            i7 = i4;
                        } else {
                            i5 = i9;
                        }
                    } else if (i10 == 2) {
                        LD ld = (LD) unsafe.getObject(obj, A0G2);
                        if (!((AbstractC00828l) ld).A00) {
                            int size = ld.size();
                            int i13 = size << 1;
                            if (size == 0) {
                                i13 = 10;
                            }
                            ld = ld.A1T(i13);
                            unsafe.putObject(obj, A0G2, ld);
                        }
                        Jg A0M = A0M(i6);
                        do {
                            i4 = A03(m6, A0M, bArr, i7, i2);
                            ld.add(m6.A02);
                            if (i4 < i2) {
                                i7 = A0B(m6, bArr, i4);
                            }
                            i5 = i9;
                        } while (i8 == m6.A00);
                        i5 = i9;
                    }
                }
                i4 = A05(m6, A0N(obj), bArr, i8, i7, i2);
                i5 = i9;
            }
            if (i4 != i2) {
                throw LB.A01("Failed to parse the message.");
            }
            return;
        }
        A0X(m6, obj, bArr, i4, i2, 0);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/google/crypto/tink/shaded/protobuf/Writer;)V */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:276:0x05f6  */
    /* JADX WARN: Removed duplicated region for block: B:278:0x0436 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:281:0x0605  */
    /* JADX WARN: Removed duplicated region for block: B:283:0x0436 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:286:0x0618  */
    /* JADX WARN: Removed duplicated region for block: B:288:0x0436 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:325:0x06bb  */
    /* JADX WARN: Removed duplicated region for block: B:327:0x0436 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0161  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0019 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0174  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0019 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x018b  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0019 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0249  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x0019 A[SYNTHETIC] */
    @Override // kotlin.Jg
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A1m(kotlin.C00748b r14, java.lang.Object r15) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 2176
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C8H.A1m(X.8b, java.lang.Object):void");
    }
}
