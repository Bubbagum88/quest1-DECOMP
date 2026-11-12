package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.errorreporting.field.ReportFieldString;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.lang.reflect.Field;
import java.nio.charset.Charset;
import java.util.AbstractList;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import sun.misc.Unsafe;

/* renamed from: X.2Uj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48552Uj<T> implements C2V5<T> {
    public final AbstractC14990ln A00;
    public final int[] A01;
    public final Object[] A02;
    public final int A03;
    public final C48862Vp<?> A04;
    public final C48852Vo A05;
    public final InterfaceC41761zP A06;
    public final C48842Vn A07;
    public final C48832Vm<?, ?> A08;
    public final int[] A09;
    public static final int[] A0B = new int[0];
    public static final Unsafe A0A = C2UZ.A03();

    public C48552Uj(C48862Vp c48862Vp, AbstractC14990ln abstractC14990ln, C48852Vo c48852Vo, InterfaceC41761zP interfaceC41761zP, C48842Vn c48842Vn, C48832Vm c48832Vm, int[] iArr, int[] iArr2, Object[] objArr, int i) {
        this.A01 = iArr;
        this.A02 = objArr;
        this.A09 = iArr2;
        this.A03 = i;
        this.A07 = c48842Vn;
        this.A00 = abstractC14990ln;
        this.A08 = c48832Vm;
        this.A04 = c48862Vp;
        this.A06 = interfaceC41761zP;
        this.A05 = c48852Vo;
    }

    public static int A00(List list) {
        C48832Vm<?, ?> c48832Vm = AbstractC48582Um.A01;
        return list.size();
    }

    /* JADX WARN: Removed duplicated region for block: B:117:0x01e8  */
    /* JADX WARN: Removed duplicated region for block: B:120:0x01fd  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x020e  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x0248  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0251  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x015d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C48552Uj A01(X.C48862Vp r30, X.AbstractC14990ln r31, X.C48852Vo r32, X.C48842Vn r33, X.C2V6 r34, X.C48832Vm r35) {
        /*
            Method dump skipped, instructions count: 875
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48552Uj.A01(X.2Vp, X.0ln, X.2Vo, X.2Vn, X.2V6, X.2Vm):X.2Uj");
    }

    private C2V5 A02(int pos) {
        int i = (pos / 3) * 2;
        Object[] objArr = this.A02;
        C2V5 c2v5 = (C2V5) objArr[i];
        if (c2v5 != null) {
            return c2v5;
        }
        C2V5<T> c2v5A00 = C48652Ut.A02.A00((Class) objArr[i + 1]);
        objArr[i] = c2v5A00;
        return c2v5A00;
    }

    public static Field A03(Class<?> messageClass, String fieldName) {
        try {
            return messageClass.getDeclaredField(fieldName);
        } catch (NoSuchFieldException unused) {
            Field[] declaredFields = messageClass.getDeclaredFields();
            for (Field field : declaredFields) {
                if (fieldName.equals(field.getName())) {
                    return field;
                }
            }
            throw new RuntimeException(AbstractC10410d4.A0Z("Field ", fieldName, " for ", messageClass.getName(), " not found. Known fields are ", Arrays.toString(declaredFields)));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TT;I)Z */
    private boolean A04(int message, Object pos) {
        Object objA00;
        AbstractC41591z8 abstractC41591z8;
        boolean zIsEmpty;
        int[] iArr = this.A01;
        int i = iArr[message + 2];
        long j = 1048575 & i;
        if (j == 1048575) {
            int i2 = iArr[message + 1];
            long j2 = i2 & 1048575;
            switch ((i2 & 267386880) >>> 20) {
                case 0:
                    if (Double.doubleToRawLongBits(C2UZ.A01.A02(pos, j2)) != 0) {
                        return true;
                    }
                    break;
                case 1:
                    if (Float.floatToRawIntBits(C2UZ.A01.A03(pos, j2)) != 0) {
                        return true;
                    }
                    break;
                case 2:
                case 3:
                case 5:
                case 14:
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    if (C2UZ.A01.A06(pos, j2) != 0) {
                        return true;
                    }
                    break;
                case 4:
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 11:
                case 12:
                case 13:
                case 15:
                    if (C2UZ.A01.A05(pos, j2) != 0) {
                        return true;
                    }
                    break;
                case 7:
                    return C2UZ.A01.A0J(pos, j2);
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    objA00 = AbstractC48482Uc.A00(pos, j2);
                    if (objA00 instanceof String) {
                        zIsEmpty = ((String) objA00).isEmpty();
                        return !zIsEmpty;
                    }
                    if (!(objA00 instanceof AbstractC41591z8)) {
                        throw AnonymousClass000.A0U();
                    }
                    abstractC41591z8 = AbstractC41591z8.A00;
                    zIsEmpty = abstractC41591z8.equals(objA00);
                    return !zIsEmpty;
                case 9:
                case 17:
                    if (AbstractC48482Uc.A00(pos, j2) != null) {
                        return true;
                    }
                    break;
                case 10:
                    abstractC41591z8 = AbstractC41591z8.A00;
                    objA00 = AbstractC48482Uc.A00(pos, j2);
                    zIsEmpty = abstractC41591z8.equals(objA00);
                    return !zIsEmpty;
                default:
                    throw AnonymousClass000.A0U();
            }
        } else {
            if ((C2UZ.A01.A05(pos, j) & (1 << (i >>> 20))) != 0) {
                return true;
            }
        }
        return false;
    }

    public static boolean A05(Object message) {
        if (message == null) {
            return false;
        }
        if (message instanceof AbstractC48622Uq) {
            return AnonymousClass002.A1I(((AbstractC48622Uq) message).A00 & AbstractC48602Uo.MUTABLE_FLAG_MASK);
        }
        return true;
    }

    private boolean A06(T message, int fieldNumber, int pos) {
        return AnonymousClass002.A1O(C2UZ.A01.A05(message, this.A01[pos + 2] & 1048575), fieldNumber);
    }

    private boolean A07(T message, int pos, int presenceFieldOffset, int presenceField, int presenceMask) {
        return presenceFieldOffset == 1048575 ? A04(pos, message) : AnonymousClass002.A1I(presenceField & presenceMask);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:32:0x00c7 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00e0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00e0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00e0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0018 A[ADDED_TO_REGION, REMOVE, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0018 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0018 A[SYNTHETIC] */
    @Override // X.C2V5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A4d(T r12, T r13) {
        /*
            r11 = this;
            int[] r7 = r11.A01
            int r6 = r7.length
            r10 = 0
            r5 = 0
        L5:
            if (r5 >= r6) goto Ld1
            int r0 = r5 + 1
            r1 = r7[r0]
            r0 = 1048575(0xfffff, float:1.469367E-39)
            r0 = r0 & r1
            long r2 = (long) r0
            r0 = 267386880(0xff00000, float:2.3665827E-29)
            r1 = r1 & r0
            int r0 = r1 >>> 20
            switch(r0) {
                case 0: goto L1b;
                case 1: goto L38;
                case 2: goto L81;
                case 3: goto L81;
                case 4: goto L6a;
                case 5: goto L81;
                case 6: goto L6a;
                case 7: goto L55;
                case 8: goto L9b;
                case 9: goto L9b;
                case 10: goto L9b;
                case 11: goto L6a;
                case 12: goto L6a;
                case 13: goto L6a;
                case 14: goto L81;
                case 15: goto L6a;
                case 16: goto L81;
                case 17: goto L9b;
                case 18: goto Lb9;
                case 19: goto Lb9;
                case 20: goto Lb9;
                case 21: goto Lb9;
                case 22: goto Lb9;
                case 23: goto Lb9;
                case 24: goto Lb9;
                case 25: goto Lb9;
                case 26: goto Lb9;
                case 27: goto Lb9;
                case 28: goto Lb9;
                case 29: goto Lb9;
                case 30: goto Lb9;
                case 31: goto Lb9;
                case 32: goto Lb9;
                case 33: goto Lb9;
                case 34: goto Lb9;
                case 35: goto Lb9;
                case 36: goto Lb9;
                case 37: goto Lb9;
                case 38: goto Lb9;
                case 39: goto Lb9;
                case 40: goto Lb9;
                case 41: goto Lb9;
                case 42: goto Lb9;
                case 43: goto Lb9;
                case 44: goto Lb9;
                case 45: goto Lb9;
                case 46: goto Lb9;
                case 47: goto Lb9;
                case 48: goto Lb9;
                case 49: goto Lb9;
                case 50: goto Lb9;
                case 51: goto La4;
                case 52: goto La4;
                case 53: goto La4;
                case 54: goto La4;
                case 55: goto La4;
                case 56: goto La4;
                case 57: goto La4;
                case 58: goto La4;
                case 59: goto La4;
                case 60: goto La4;
                case 61: goto La4;
                case 62: goto La4;
                case 63: goto La4;
                case 64: goto La4;
                case 65: goto La4;
                case 66: goto La4;
                case 67: goto La4;
                case 68: goto La4;
                default: goto L18;
            }
        L18:
            int r5 = r5 + 3
            goto L5
        L1b:
            boolean r1 = r11.A04(r5, r12)
            boolean r0 = r11.A04(r5, r13)
            if (r1 != r0) goto Le0
            X.2Uc r4 = X.C2UZ.A01
            double r0 = r4.A02(r12, r2)
            long r8 = java.lang.Double.doubleToLongBits(r0)
            double r0 = r4.A02(r13, r2)
            long r1 = java.lang.Double.doubleToLongBits(r0)
            goto L95
        L38:
            boolean r1 = r11.A04(r5, r12)
            boolean r0 = r11.A04(r5, r13)
            if (r1 != r0) goto Le0
            X.2Uc r1 = X.C2UZ.A01
            float r0 = r1.A03(r12, r2)
            int r4 = java.lang.Float.floatToIntBits(r0)
            float r0 = r1.A03(r13, r2)
            int r0 = java.lang.Float.floatToIntBits(r0)
            goto L7e
        L55:
            boolean r1 = r11.A04(r5, r12)
            boolean r0 = r11.A04(r5, r13)
            if (r1 != r0) goto Le0
            X.2Uc r0 = X.C2UZ.A01
            boolean r4 = r0.A0J(r12, r2)
            boolean r0 = r0.A0J(r13, r2)
            goto L7e
        L6a:
            boolean r1 = r11.A04(r5, r12)
            boolean r0 = r11.A04(r5, r13)
            if (r1 != r0) goto Le0
            X.2Uc r0 = X.C2UZ.A01
            int r4 = r0.A05(r12, r2)
            int r0 = r0.A05(r13, r2)
        L7e:
            if (r4 != r0) goto Le0
            goto L18
        L81:
            boolean r1 = r11.A04(r5, r12)
            boolean r0 = r11.A04(r5, r13)
            if (r1 != r0) goto Le0
            X.2Uc r0 = X.C2UZ.A01
            long r8 = r0.A06(r12, r2)
            long r1 = r0.A06(r13, r2)
        L95:
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 != 0) goto Le0
            goto L18
        L9b:
            boolean r4 = r11.A04(r5, r12)
            boolean r0 = r11.A04(r5, r13)
            goto Lb7
        La4:
            int r0 = r5 + 2
            r1 = r7[r0]
            r0 = 1048575(0xfffff, float:1.469367E-39)
            r1 = r1 & r0
            long r0 = (long) r1
            X.2Uc r8 = X.C2UZ.A01
            int r4 = r8.A05(r12, r0)
            int r0 = r8.A05(r13, r0)
        Lb7:
            if (r4 != r0) goto Le0
        Lb9:
            X.2Uc r0 = X.C2UZ.A01
            java.lang.Object r4 = r0.A07(r12, r2)
            java.lang.Object r1 = r0.A07(r13, r2)
            X.2Vm<?, ?> r0 = X.AbstractC48582Um.A01
            if (r4 == r1) goto L18
            if (r4 == 0) goto Le0
            boolean r0 = r4.equals(r1)
            if (r0 == 0) goto Le0
            goto L18
        Ld1:
            X.2Uq r12 = (X.AbstractC48622Uq) r12
            X.2UJ r1 = r12.A01
            X.2Uq r13 = (X.AbstractC48622Uq) r13
            X.2UJ r0 = r13.A01
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Le0
            r10 = 1
        Le0:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48552Uj.A4d(java.lang.Object, java.lang.Object):boolean");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:123:0x02b6  */
    /* JADX WARN: Removed duplicated region for block: B:223:0x04fd  */
    /* JADX WARN: Removed duplicated region for block: B:226:0x0506  */
    /* JADX WARN: Removed duplicated region for block: B:252:0x05af  */
    /* JADX WARN: Removed duplicated region for block: B:275:0x0640 A[PHI: r0 r10
  0x0640: PHI (r0v178 int) = (r0v16 int), (r0v34 int), (r0v35 int), (r0v42 int), (r0v180 int) binds: [B:274:0x063e, B:246:0x0581, B:242:0x0577, B:232:0x053e, B:59:0x014b] A[DONT_GENERATE, DONT_INLINE]
  0x0640: PHI (r10v87 int) = (r10v3 int), (r10v13 int), (r10v14 int), (r10v17 int), (r10v89 int) binds: [B:274:0x063e, B:246:0x0581, B:242:0x0577, B:232:0x053e, B:59:0x014b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:276:0x0645 A[PHI: r10
  0x0645: PHI (r10v88 int) = (r10v3 int), (r10v14 int), (r10v89 int) binds: [B:274:0x063e, B:242:0x0577, B:59:0x014b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:289:0x0682  */
    /* JADX WARN: Removed duplicated region for block: B:330:0x003d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:331:0x003d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:339:0x003d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:348:0x003d A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r1v2, types: [java.lang.CharSequence, java.lang.String] */
    /* JADX WARN: Type inference failed for: r1v6, types: [int] */
    @Override // X.C2V5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A9g(T r19) {
        /*
            Method dump skipped, instructions count: 1848
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48552Uj.A9g(java.lang.Object):int");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C2V5
    public final int AAt(T t) {
        int i;
        double dA02;
        float fA03;
        int iA05;
        long jA06;
        int iA0J;
        int[] iArr = this.A01;
        int length = iArr.length;
        int iHashCode = 0;
        for (int i2 = 0; i2 < length; i2 += 3) {
            int i3 = iArr[i2 + 1];
            int i4 = iArr[i2];
            long j = 1048575 & i3;
            switch ((i3 & 267386880) >>> 20) {
                case 0:
                    i = iHashCode * 53;
                    dA02 = C2UZ.A01.A02(t, j);
                    jA06 = Double.doubleToLongBits(dA02);
                    Charset charset = AbstractC41651zE.A04;
                    iA05 = AnonymousClass001.A04(jA06);
                    iHashCode = i + iA05;
                    break;
                case 1:
                    i = iHashCode * 53;
                    fA03 = C2UZ.A01.A03(t, j);
                    iA05 = Float.floatToIntBits(fA03);
                    iHashCode = i + iA05;
                    break;
                case 2:
                case 3:
                case 5:
                case 14:
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    i = iHashCode * 53;
                    jA06 = C2UZ.A01.A06(t, j);
                    Charset charset2 = AbstractC41651zE.A04;
                    iA05 = AnonymousClass001.A04(jA06);
                    iHashCode = i + iA05;
                    break;
                case 4:
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 11:
                case 12:
                case 13:
                case 15:
                    i = iHashCode * 53;
                    iA05 = C2UZ.A01.A05(t, j);
                    iHashCode = i + iA05;
                    break;
                case 7:
                    i = iHashCode * 53;
                    iA0J = C2UZ.A01.A0J(t, j);
                    Charset charset3 = AbstractC41651zE.A04;
                    iA05 = AnonymousClass002.A01(iA0J);
                    iHashCode = i + iA05;
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    i = iHashCode * 53;
                    iA05 = ((String) AbstractC48482Uc.A00(t, j)).hashCode();
                    iHashCode = i + iA05;
                    break;
                case 9:
                case 17:
                    Object objA00 = AbstractC48482Uc.A00(t, j);
                    iHashCode = (iHashCode * 53) + (objA00 != null ? objA00.hashCode() : 37);
                    break;
                case 10:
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
                case InbandTelemetryBweEstimate.PRIME /* 31 */:
                case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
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
                case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                case 49:
                case 50:
                    i = iHashCode * 53;
                    iA05 = AbstractC48482Uc.A00(t, j).hashCode();
                    iHashCode = i + iA05;
                    break;
                case 51:
                    if (A06(t, i4, i2)) {
                        i = iHashCode * 53;
                        dA02 = AnonymousClass001.A00(AbstractC48482Uc.A00(t, j));
                        jA06 = Double.doubleToLongBits(dA02);
                        Charset charset22 = AbstractC41651zE.A04;
                        iA05 = AnonymousClass001.A04(jA06);
                        iHashCode = i + iA05;
                        break;
                    } else {
                        break;
                    }
                case 52:
                    if (A06(t, i4, i2)) {
                        i = iHashCode * 53;
                        fA03 = AnonymousClass001.A01(AbstractC48482Uc.A00(t, j));
                        iA05 = Float.floatToIntBits(fA03);
                        iHashCode = i + iA05;
                        break;
                    } else {
                        break;
                    }
                case 53:
                case 54:
                case 56:
                case 65:
                case 67:
                    if (A06(t, i4, i2)) {
                        i = iHashCode * 53;
                        jA06 = AnonymousClass001.A0L(AbstractC48482Uc.A00(t, j));
                        Charset charset222 = AbstractC41651zE.A04;
                        iA05 = AnonymousClass001.A04(jA06);
                        iHashCode = i + iA05;
                        break;
                    } else {
                        break;
                    }
                case 55:
                case 57:
                case 62:
                case StringTreeSet.PAYLOAD_MASK /* 63 */:
                case StringTreeSet.FLAG_PAYLOAD_UNIT /* 64 */:
                case 66:
                    if (A06(t, i4, i2)) {
                        i = iHashCode * 53;
                        iA05 = AnonymousClass001.A0B(AbstractC48482Uc.A00(t, j));
                        iHashCode = i + iA05;
                        break;
                    } else {
                        break;
                    }
                case 58:
                    if (A06(t, i4, i2)) {
                        i = iHashCode * 53;
                        iA0J = AnonymousClass000.A1W(AbstractC48482Uc.A00(t, j));
                        Charset charset32 = AbstractC41651zE.A04;
                        iA05 = AnonymousClass002.A01(iA0J);
                        iHashCode = i + iA05;
                        break;
                    } else {
                        break;
                    }
                case 59:
                    if (!A06(t, i4, i2)) {
                        break;
                    }
                    i = iHashCode * 53;
                    iA05 = ((String) AbstractC48482Uc.A00(t, j)).hashCode();
                    iHashCode = i + iA05;
                    break;
                case 60:
                case 61:
                case 68:
                    if (!A06(t, i4, i2)) {
                        break;
                    }
                    i = iHashCode * 53;
                    iA05 = AbstractC48482Uc.A00(t, j).hashCode();
                    iHashCode = i + iA05;
                    break;
            }
        }
        return AnonymousClass000.A06(((AbstractC48622Uq) t).A01, iHashCode * 53);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C2V5
    public final boolean ABd(T message) {
        boolean zA07;
        int i = 0;
        int i2 = 1048575;
        int i3 = 0;
        while (i < this.A03) {
            int i4 = this.A09[i];
            int[] iArr = this.A01;
            int i5 = iArr[i4];
            int i6 = iArr[i4 + 1];
            int i7 = iArr[i4 + 2];
            int i8 = i7 & 1048575;
            int i9 = 1 << (i7 >>> 20);
            if (i8 == i2) {
                i8 = i2;
            } else if (i8 != 1048575) {
                i3 = A0A.getInt(message, i8);
            }
            if ((268435456 & i6) == 0 || A07(message, i4, i8, i3, i9)) {
                int i10 = (267386880 & i6) >>> 20;
                if (i10 == 9 || i10 == 17) {
                    zA07 = A07(message, i4, i8, i3, i9);
                } else {
                    if (i10 != 27) {
                        if (i10 == 60 || i10 == 68) {
                            zA07 = A06(message, i5, i4);
                        } else {
                            if (i10 != 49) {
                                if (i10 == 50) {
                                    C2UZ.A01.A07(message, i6 & 1048575);
                                    throw AnonymousClass000.A0a("isEmpty");
                                }
                            }
                            i++;
                            i2 = i8;
                        }
                    }
                    List list = (List) AbstractC48482Uc.A00(message, i6 & 1048575);
                    if (list.isEmpty()) {
                        continue;
                    } else {
                        C2V5 c2v5A02 = A02(i4);
                        for (int i11 = 0; i11 < list.size(); i11++) {
                            if (c2v5A02.ABd(list.get(i11))) {
                            }
                        }
                    }
                    i++;
                    i2 = i8;
                }
                if (zA07 && !A02(i4).ABd(AbstractC48482Uc.A00(message, i6 & 1048575))) {
                    return false;
                }
                i++;
                i2 = i8;
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:43:0x0041, code lost:
    
        continue;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x009d  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0041 A[SYNTHETIC] */
    @Override // X.C2V5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void ACV(T r10) {
        /*
            r9 = this;
            boolean r0 = A05(r10)
            if (r0 == 0) goto Lb6
            boolean r0 = r10 instanceof X.AbstractC48622Uq
            if (r0 == 0) goto L1e
            r3 = r10
            X.2Uq r3 = (X.AbstractC48622Uq) r3
            int r2 = r3.A00
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            r2 = r2 & r0
            r1 = 2147483647(0x7fffffff, float:NaN)
            r0 = r1 | r2
            r3.A00 = r0
            r0 = 0
            r3.A00 = r0
            r3.A00 = r1
        L1e:
            int[] r6 = r9.A01
            int r5 = r6.length
            r4 = 0
        L22:
            if (r4 >= r5) goto Lab
            int r0 = r4 + 1
            r1 = r6[r0]
            r0 = 1048575(0xfffff, float:1.469367E-39)
            r0 = r0 & r1
            long r2 = (long) r0
            r0 = 267386880(0xff00000, float:2.3665827E-29)
            r1 = r1 & r0
            int r1 = r1 >>> 20
            r0 = 9
            if (r1 == r0) goto L90
            r0 = 60
            if (r1 == r0) goto L95
            r0 = 68
            if (r1 == r0) goto L95
            switch(r1) {
                case 17: goto L90;
                case 18: goto L53;
                case 19: goto L53;
                case 20: goto L53;
                case 21: goto L53;
                case 22: goto L53;
                case 23: goto L53;
                case 24: goto L53;
                case 25: goto L53;
                case 26: goto L53;
                case 27: goto L53;
                case 28: goto L53;
                case 29: goto L53;
                case 30: goto L53;
                case 31: goto L53;
                case 32: goto L53;
                case 33: goto L53;
                case 34: goto L53;
                case 35: goto L53;
                case 36: goto L53;
                case 37: goto L53;
                case 38: goto L53;
                case 39: goto L53;
                case 40: goto L53;
                case 41: goto L53;
                case 42: goto L53;
                case 43: goto L53;
                case 44: goto L53;
                case 45: goto L53;
                case 46: goto L53;
                case 47: goto L53;
                case 48: goto L53;
                case 49: goto L53;
                case 50: goto L44;
                default: goto L41;
            }
        L41:
            int r4 = r4 + 3
            goto L22
        L44:
            sun.misc.Unsafe r0 = X.C48552Uj.A0A
            java.lang.Object r0 = r0.getObject(r10, r2)
            if (r0 == 0) goto L41
            java.lang.String r0 = "isMutable"
            java.lang.NullPointerException r0 = X.AnonymousClass000.A0a(r0)
            throw r0
        L53:
            X.0ln r0 = r9.A00
            boolean r0 = r0 instanceof X.C14980lm
            if (r0 == 0) goto L69
            java.lang.Object r1 = X.AbstractC48482Uc.A00(r10, r2)
            X.0hV r1 = (X.InterfaceC12820hV) r1
            X.0jr r1 = (X.C13980jr) r1
            boolean r0 = r1.A00
            if (r0 == 0) goto L41
            r0 = 0
            r1.A00 = r0
            goto L41
        L69:
            X.2Uc r8 = X.C2UZ.A01
            java.lang.Object r7 = r8.A07(r10, r2)
            java.util.List r7 = (java.util.List) r7
            boolean r0 = r7 instanceof X.InterfaceC13740jR
            if (r0 == 0) goto L7f
            X.0jR r7 = (X.InterfaceC13740jR) r7
            X.0jR r0 = r7.AAL()
        L7b:
            r8.A0E(r10, r2, r0)
            goto L41
        L7f:
            java.lang.Class<?> r1 = X.C14970ll.A00
            java.lang.Class r0 = r7.getClass()
            boolean r0 = r1.isAssignableFrom(r0)
            if (r0 != 0) goto L41
            java.util.List r0 = java.util.Collections.unmodifiableList(r7)
            goto L7b
        L90:
            boolean r0 = r9.A04(r4, r10)
            goto L9b
        L95:
            r0 = r6[r4]
            boolean r0 = r9.A06(r10, r0, r4)
        L9b:
            if (r0 == 0) goto L41
            X.2V5 r1 = r9.A02(r4)
            sun.misc.Unsafe r0 = X.C48552Uj.A0A
            java.lang.Object r0 = r0.getObject(r10, r2)
            r1.ACV(r0)
            goto L41
        Lab:
            X.2Uq r10 = (X.AbstractC48622Uq) r10
            X.2UJ r1 = r10.A01
            boolean r0 = r1.A02
            if (r0 == 0) goto Lb6
            r0 = 0
            r1.A02 = r0
        Lb6:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48552Uj.ACV(java.lang.Object):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C2V5
    public final void ACg(T t, T t2) {
        List list;
        AbstractList c13980jr;
        List listA0u;
        if (!A05(t)) {
            throw AnonymousClass000.A0V(AnonymousClass003.A0c("Mutating immutable message: ", t));
        }
        t2.getClass();
        int i = 0;
        while (true) {
            int[] iArr = this.A01;
            if (i >= iArr.length) {
                AbstractC48582Um.A00(t, t2);
                return;
            }
            int i2 = i + 1;
            int i3 = iArr[i2];
            long j = 1048575 & i3;
            int i4 = iArr[i];
            switch ((i3 & 267386880) >>> 20) {
                case 0:
                    if (A04(i, t2)) {
                        AbstractC48482Uc abstractC48482Uc = C2UZ.A01;
                        abstractC48482Uc.A0A(t, j, abstractC48482Uc.A02(t2, j));
                        break;
                    } else {
                        i += 3;
                    }
                case 1:
                    if (A04(i, t2)) {
                        AbstractC48482Uc abstractC48482Uc2 = C2UZ.A01;
                        abstractC48482Uc2.A0B(t, j, abstractC48482Uc2.A03(t2, j));
                        break;
                    } else {
                        i += 3;
                    }
                case 2:
                case 3:
                case 5:
                case 14:
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                    if (A04(i, t2)) {
                        AbstractC48482Uc abstractC48482Uc3 = C2UZ.A01;
                        abstractC48482Uc3.A0D(t, j, abstractC48482Uc3.A06(t2, j));
                        break;
                    } else {
                        i += 3;
                    }
                case 4:
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 11:
                case 12:
                case 13:
                case 15:
                    if (A04(i, t2)) {
                        AbstractC48482Uc abstractC48482Uc4 = C2UZ.A01;
                        abstractC48482Uc4.A0C(t, j, abstractC48482Uc4.A05(t2, j));
                        break;
                    } else {
                        i += 3;
                    }
                case 7:
                    if (A04(i, t2)) {
                        AbstractC48482Uc abstractC48482Uc5 = C2UZ.A01;
                        abstractC48482Uc5.A0F(t, j, abstractC48482Uc5.A0J(t2, j));
                        break;
                    } else {
                        i += 3;
                    }
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                case 10:
                    if (A04(i, t2)) {
                        AbstractC48482Uc abstractC48482Uc6 = C2UZ.A01;
                        abstractC48482Uc6.A0E(t, j, abstractC48482Uc6.A07(t2, j));
                        break;
                    } else {
                        i += 3;
                    }
                case 9:
                case 17:
                    if (A04(i, t2)) {
                        long j2 = iArr[i2] & 1048575;
                        Unsafe unsafe = A0A;
                        Object object = unsafe.getObject(t2, j2);
                        if (object == null) {
                            StringBuilder sbA0o = AnonymousClass000.A0o("Source subfield ");
                            sbA0o.append(iArr[i]);
                            throw AnonymousClass000.A0Y(AnonymousClass002.A0l(t2, " is present but null: ", sbA0o));
                        }
                        C2V5 c2v5A02 = A02(i);
                        if (!A04(i, t)) {
                            if (!A05(object)) {
                                unsafe.putObject(t, j2, object);
                                break;
                            } else {
                                AbstractC48622Uq abstractC48622UqACu = c2v5A02.ACu();
                                c2v5A02.ACg(abstractC48622UqACu, object);
                                unsafe.putObject(t, j2, abstractC48622UqACu);
                                break;
                            }
                        } else {
                            Object object2 = unsafe.getObject(t, j2);
                            if (!A05(object2)) {
                                AbstractC48622Uq abstractC48622UqACu2 = c2v5A02.ACu();
                                c2v5A02.ACg(abstractC48622UqACu2, object2);
                                unsafe.putObject(t, j2, abstractC48622UqACu2);
                                object2 = abstractC48622UqACu2;
                            }
                            c2v5A02.ACg(object2, object);
                        }
                    } else {
                        continue;
                    }
                    i += 3;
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
                case InbandTelemetryBweEstimate.PRIME /* 31 */:
                case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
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
                case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                case 49:
                    boolean z = this.A00 instanceof C14980lm;
                    AbstractC48482Uc abstractC48482Uc7 = C2UZ.A01;
                    if (z) {
                        List c13980jr2 = (InterfaceC12820hV) abstractC48482Uc7.A07(t, j);
                        List list2 = (List) abstractC48482Uc7.A07(t2, j);
                        int size = c13980jr2.size();
                        int size2 = list2.size();
                        if (size > 0) {
                            if (size2 > 0) {
                                C13980jr c13980jr3 = (C13980jr) c13980jr2;
                                if (!c13980jr3.A00) {
                                    int i5 = size2 + size;
                                    if (i5 < c13980jr3.size()) {
                                        throw AnonymousClass000.A0U();
                                    }
                                    ArrayList arrayListA0u = AnonymousClass000.A0u(i5);
                                    arrayListA0u.addAll(c13980jr3.A01);
                                    c13980jr2 = new C13980jr((ArrayList<Object>) arrayListA0u);
                                }
                                c13980jr2.addAll(list2);
                            }
                            list2 = c13980jr2;
                        }
                        abstractC48482Uc7.A0E(t, j, list2);
                        continue;
                    } else {
                        List list3 = (List) abstractC48482Uc7.A07(t2, j);
                        int size3 = list3.size();
                        List list4 = (List) abstractC48482Uc7.A07(t, j);
                        if (list4.isEmpty()) {
                            if (list4 instanceof InterfaceC13740jR) {
                                InterfaceC13740jR interfaceC13740jR = C13980jr.A02;
                                listA0u = new C13980jr((ArrayList<Object>) AnonymousClass000.A0u(size3));
                            } else {
                                listA0u = AnonymousClass000.A0u(size3);
                            }
                            abstractC48482Uc7.A0E(t, j, listA0u);
                            list = listA0u;
                        } else {
                            if (C14970ll.A00.isAssignableFrom(list4.getClass())) {
                                c13980jr = AnonymousClass000.A0u(list4.size() + size3);
                            } else if (list4 instanceof C13730jQ) {
                                InterfaceC13740jR interfaceC13740jR2 = C13980jr.A02;
                                c13980jr = new C13980jr((ArrayList<Object>) AnonymousClass000.A0u(list4.size() + size3));
                            } else {
                                list = list4;
                            }
                            c13980jr.addAll(list4);
                            abstractC48482Uc7.A0E(t, j, c13980jr);
                            list = c13980jr;
                        }
                        int size4 = list.size();
                        int size5 = list3.size();
                        if (size4 > 0) {
                            if (size5 > 0) {
                                list.addAll(list3);
                            }
                            list3 = list;
                        }
                        abstractC48482Uc7.A0E(t, j, list3);
                    }
                    i += 3;
                case 50:
                    C48832Vm<?, ?> c48832Vm = AbstractC48582Um.A01;
                    AbstractC48482Uc abstractC48482Uc8 = C2UZ.A01;
                    abstractC48482Uc8.A07(t, j);
                    abstractC48482Uc8.A07(t2, j);
                    throw AnonymousClass000.A0a("isEmpty");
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
                case StringTreeSet.PAYLOAD_MASK /* 63 */:
                case StringTreeSet.FLAG_PAYLOAD_UNIT /* 64 */:
                case 65:
                case 66:
                case 67:
                    if (A06(t2, i4, i)) {
                        AbstractC48482Uc abstractC48482Uc9 = C2UZ.A01;
                        abstractC48482Uc9.A0E(t, j, abstractC48482Uc9.A07(t2, j));
                        abstractC48482Uc9.A0C(t, iArr[i + 2] & 1048575, i4);
                    } else {
                        continue;
                    }
                    i += 3;
                case 60:
                case 68:
                    if (A06(t2, i4, i)) {
                        long j3 = iArr[i2] & 1048575;
                        Unsafe unsafe2 = A0A;
                        Object object3 = unsafe2.getObject(t2, j3);
                        if (object3 == null) {
                            StringBuilder sbA0o2 = AnonymousClass000.A0o("Source subfield ");
                            sbA0o2.append(iArr[i]);
                            throw AnonymousClass000.A0Y(AnonymousClass002.A0l(t2, " is present but null: ", sbA0o2));
                        }
                        C2V5 c2v5A022 = A02(i);
                        if (A06(t, i4, i)) {
                            Object object4 = unsafe2.getObject(t, j3);
                            if (!A05(object4)) {
                                AbstractC48622Uq abstractC48622UqACu3 = c2v5A022.ACu();
                                c2v5A022.ACg(abstractC48622UqACu3, object4);
                                unsafe2.putObject(t, j3, abstractC48622UqACu3);
                                object4 = abstractC48622UqACu3;
                            }
                            c2v5A022.ACg(object4, object3);
                        } else {
                            if (A05(object3)) {
                                AbstractC48622Uq abstractC48622UqACu4 = c2v5A022.ACu();
                                c2v5A022.ACg(abstractC48622UqACu4, object3);
                                unsafe2.putObject(t, j3, abstractC48622UqACu4);
                            } else {
                                unsafe2.putObject(t, j3, object3);
                            }
                            C2UZ.A01.A0C(t, iArr[i + 2] & 1048575, i4);
                        }
                    } else {
                        continue;
                    }
                    i += 3;
                default:
                    i += 3;
            }
            int i6 = iArr[i + 2];
            long j4 = 1048575 & i6;
            if (j4 != 1048575) {
                int i7 = 1 << (i6 >>> 20);
                AbstractC48482Uc abstractC48482Uc10 = C2UZ.A01;
                abstractC48482Uc10.A0C(t, j4, i7 | abstractC48482Uc10.A05(t, j4));
            }
            i += 3;
        }
    }

    /* JADX WARN: Incorrect return type in method signature: ()TT; */
    @Override // X.C2V5
    public final AbstractC48622Uq ACu() {
        return (AbstractC48622Uq) ((AbstractC48622Uq) this.A06).A03(C1VU.A0N);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:116:0x028d  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x02a2  */
    /* JADX WARN: Removed duplicated region for block: B:125:0x02be  */
    /* JADX WARN: Removed duplicated region for block: B:395:0x07b4  */
    /* JADX WARN: Removed duplicated region for block: B:419:0x08a3  */
    /* JADX WARN: Removed duplicated region for block: B:422:0x08d1  */
    /* JADX WARN: Removed duplicated region for block: B:558:0x003d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:574:0x003d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:576:0x003d A[SYNTHETIC] */
    @Override // X.C2V5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AOY(X.C2V3 r23, java.lang.Object r24) throws X.C2UE {
        /*
            Method dump skipped, instructions count: 2664
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C48552Uj.AOY(X.2V3, java.lang.Object):void");
    }
}
