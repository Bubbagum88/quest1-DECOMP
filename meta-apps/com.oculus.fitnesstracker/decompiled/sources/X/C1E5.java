package X;

import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.common.ocui.R;
import java.lang.reflect.Field;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import sun.misc.Unsafe;

/* renamed from: X.1E5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1E5 implements C1EE {
    public final int A00;
    public final int A01;
    public final C1Aj A02;
    public final C1Am A03;
    public final C1EM A04;
    public final boolean A05;
    public final int[] A06;
    public final int[] A07;
    public final Object[] A08;
    public final int A09;
    public final int A0A;
    public final C1EW A0B;
    public final C1EV A0C;
    public final C1ED A0D;
    public final boolean A0E;
    public static final int[] A0G = new int[0];
    public static final Unsafe A0F = C15581Bw.A05();

    public static int A04(C1EN c1en, C1EE c1ee, byte[] bArr, int i, int i2, int i3) {
        C1E5 c1e5 = (C1E5) c1ee;
        Object A56 = c1e5.A56();
        int A0X = c1e5.A0X(c1en, A56, bArr, i, i2, i3);
        c1e5.A4s(A56);
        c1en.A02 = A56;
        return A0X;
    }

    public static int A05(C1EN c1en, C1E8 c1e8, byte[] bArr, int i, int i2, int i3) {
        String str;
        int i4 = i2;
        if ((i >>> 3) != 0) {
            int i5 = i & 7;
            if (i5 == 0) {
                int A0C = A0C(c1en, bArr, i2);
                c1e8.A01(i, Long.valueOf(c1en.A01));
                return A0C;
            }
            if (i5 == 1) {
                c1e8.A01(i, Long.valueOf(A0J(bArr, i2)));
                return i2 + 8;
            }
            if (i5 == 2) {
                int A0B = A0B(c1en, bArr, i2);
                int i6 = c1en.A00;
                if (i6 >= 0) {
                    if (i6 > bArr.length - A0B) {
                        throw C1E0.A00();
                    }
                    c1e8.A01(i, i6 == 0 ? AbstractC15371Au.A00 : AbstractC15371Au.A02(bArr, A0B, i6));
                    return A0B + i6;
                }
                str = "CodedInputStream encountered an embedded string or message which claimed to have negative size.";
            } else if (i5 == 3) {
                C1E8 c1e82 = new C1E8();
                int i7 = (i & (-8)) | 4;
                int i8 = 0;
                while (i4 < i3) {
                    i4 = A0B(c1en, bArr, i4);
                    i8 = c1en.A00;
                    if (i8 == i7) {
                        break;
                    }
                    i4 = A05(c1en, c1e82, bArr, i8, i4, i3);
                }
                if (i4 <= i3 && i8 == i7) {
                    c1e8.A01(i, c1e82);
                    return i4;
                }
                str = "Failed to parse the message.";
            } else if (i5 == 5) {
                c1e8.A01(i, Integer.valueOf(C06910gm.A0E(bArr, i2)));
                return i2 + 4;
            }
            throw C1E0.A01(str);
        }
        str = "Protocol message contained an invalid tag (zero).";
        throw C1E0.A01(str);
    }

    public static int A0E(C1E7 c1e7) {
        C1E7.A06(c1e7, 5);
        return C1EC.A01(c1e7.A03);
    }

    public static long A0H(C1E7 c1e7) {
        C1E7.A06(c1e7, 1);
        return C1EC.A05(c1e7.A03);
    }

    public static Field A0Q(Class cls, String str) {
        try {
            return cls.getDeclaredField(str);
        } catch (NoSuchFieldException unused) {
            Field[] declaredFields = cls.getDeclaredFields();
            for (Field field : declaredFields) {
                if (str.equals(field.getName())) {
                    return field;
                }
            }
            throw AnonymousClass001.A0I(C000200j.A0L("Field ", str, " for ", cls.getName(), " not found. Known fields are ", Arrays.toString(declaredFields)));
        }
    }

    @Override // X.C1EE
    public final boolean A4h(Object obj) {
        int i;
        boolean z;
        int i2 = -1;
        int i3 = 0;
        for (int i4 = 0; i4 < this.A00; i4++) {
            int i5 = this.A07[i4];
            int[] iArr = this.A06;
            int i6 = iArr[i5];
            int i7 = iArr[i5 + 1];
            boolean z2 = this.A05;
            if (z2) {
                i = 0;
            } else {
                int i8 = iArr[i5 + 2];
                int i9 = 1048575 & i8;
                i = 1 << (i8 >>> 20);
                if (i9 != i2) {
                    i3 = A0F.getInt(obj, i9);
                    i2 = i9;
                }
            }
            if ((268435456 & i7) != 0) {
                if (z2) {
                    if (!A0V(i5, obj)) {
                    }
                } else if ((i3 & i) == 0) {
                }
                return false;
            }
            int A01 = A01(i7);
            if (A01 == 9 || A01 == 17) {
                z = z2 ? A0V(i5, obj) : i3 & i;
            } else {
                if (A01 != 27) {
                    if (A01 == 60 || A01 == 68) {
                        z = A0W(obj, i6, i5);
                    } else if (A01 != 49) {
                        if (A01 == 50 && !((C1Al) A0O(i7, obj)).isEmpty()) {
                            throw AnonymousClass000.A0I("getMetadata");
                        }
                    }
                }
                List A0S = A0S(obj, i7);
                if (A0S.isEmpty()) {
                    continue;
                } else {
                    C1EE A0M = A0M(i5);
                    for (int i10 = 0; i10 < A0S.size(); i10++) {
                        if (!A0M.A4h(A0S.get(i10))) {
                            return false;
                        }
                    }
                }
            }
            if (z && !A0M(i5).A4h(A0O(i7, obj))) {
                return false;
            }
        }
        return true;
    }

    @Override // X.C1EE
    public final void A4y(Object obj, Object obj2) {
        int i;
        Object A01;
        int i2 = 0;
        while (true) {
            int[] iArr = this.A06;
            if (i2 >= iArr.length) {
                C1E6.A0W(obj, obj2);
                return;
            }
            int i3 = iArr[i2 + 1];
            long A0G2 = A0G(i3);
            int i4 = iArr[i2];
            switch (A01(i3)) {
                case 0:
                    if (!A0V(i2, obj2)) {
                        break;
                    } else {
                        AbstractC15601Bz abstractC15601Bz = C15581Bw.A01;
                        abstractC15601Bz.A0B(obj, A0G2, abstractC15601Bz.A03(obj2, A0G2));
                        A0U(obj, i2);
                        break;
                    }
                case 1:
                    if (!A0V(i2, obj2)) {
                        break;
                    } else {
                        AbstractC15601Bz abstractC15601Bz2 = C15581Bw.A01;
                        abstractC15601Bz2.A0C(obj, A0G2, abstractC15601Bz2.A04(obj2, A0G2));
                        A0U(obj, i2);
                        break;
                    }
                case 2:
                case 3:
                case 5:
                case 14:
                case 16:
                    if (!A0V(i2, obj2)) {
                        break;
                    } else {
                        AbstractC15601Bz abstractC15601Bz3 = C15581Bw.A01;
                        abstractC15601Bz3.A0E(obj, A0G2, abstractC15601Bz3.A07(obj2, A0G2));
                        A0U(obj, i2);
                        break;
                    }
                case 4:
                case 6:
                case 11:
                case 12:
                case 13:
                case 15:
                    if (!A0V(i2, obj2)) {
                        break;
                    } else {
                        C15581Bw.A09(obj, A0G2, AbstractC15601Bz.A00(obj2, A0G2));
                        A0U(obj, i2);
                        break;
                    }
                case 7:
                    if (!A0V(i2, obj2)) {
                        break;
                    } else {
                        AbstractC15601Bz abstractC15601Bz4 = C15581Bw.A01;
                        abstractC15601Bz4.A0G(obj, A0G2, abstractC15601Bz4.A0I(obj2, A0G2));
                        A0U(obj, i2);
                        break;
                    }
                case 8:
                case 10:
                    if (!A0V(i2, obj2)) {
                        break;
                    } else {
                        A01 = AbstractC15601Bz.A01(obj2, A0G2);
                        C15581Bw.A0A(obj, A0G2, A01);
                        A0U(obj, i2);
                        break;
                    }
                case 9:
                case 17:
                    if (!A0V(i2, obj2)) {
                        break;
                    } else {
                        AbstractC15601Bz abstractC15601Bz5 = C15581Bw.A01;
                        Object A08 = abstractC15601Bz5.A08(obj, A0G2);
                        A01 = abstractC15601Bz5.A08(obj2, A0G2);
                        if (A08 == null) {
                            if (A01 == null) {
                                break;
                            }
                            C15581Bw.A0A(obj, A0G2, A01);
                        } else if (A01 == null) {
                            break;
                        } else {
                            A01 = C1Dy.A00(A08, A01);
                            C15581Bw.A0A(obj, A0G2, A01);
                        }
                        A0U(obj, i2);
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
                    if (!(this.A02 instanceof C1Ai)) {
                        List list = (List) AbstractC15601Bz.A01(obj2, A0G2);
                        List A00 = C15301Ah.A00(obj, list.size(), A0G2);
                        int size = A00.size();
                        int size2 = list.size();
                        if (size > 0) {
                            if (size2 > 0) {
                                A00.addAll(list);
                            }
                            list = A00;
                        }
                        C15581Bw.A0A(obj, A0G2, list);
                        break;
                    } else {
                        AbstractC15601Bz abstractC15601Bz6 = C15581Bw.A01;
                        InterfaceC13090yg interfaceC13090yg = (InterfaceC13090yg) abstractC15601Bz6.A08(obj, A0G2);
                        InterfaceC13090yg interfaceC13090yg2 = (InterfaceC13090yg) abstractC15601Bz6.A08(obj2, A0G2);
                        int size3 = interfaceC13090yg.size();
                        int size4 = interfaceC13090yg2.size();
                        if (size3 > 0) {
                            if (size4 > 0) {
                                if (!((C1AZ) interfaceC13090yg).A00) {
                                    interfaceC13090yg = interfaceC13090yg.A53(size4 + size3);
                                }
                                interfaceC13090yg.addAll(interfaceC13090yg2);
                            }
                            interfaceC13090yg2 = interfaceC13090yg;
                        }
                        C15581Bw.A0A(obj, A0G2, interfaceC13090yg2);
                        break;
                    }
                case 50:
                    C1Am c1Am = this.A03;
                    AbstractC15601Bz abstractC15601Bz7 = C15581Bw.A01;
                    C15581Bw.A0A(obj, A0G2, c1Am.A00(abstractC15601Bz7.A08(obj, A0G2), abstractC15601Bz7.A08(obj2, A0G2)));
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
                case R.styleable.ColorTheme_ocSteppedProgressBarBackgroundOnMedia /* 62 */:
                case 63:
                case 64:
                case 65:
                case R.styleable.ColorTheme_ocTabActiveBadge /* 66 */:
                case R.styleable.ColorTheme_ocTabSecondarySelector /* 67 */:
                    if (!A0W(obj2, i4, i2)) {
                        break;
                    } else {
                        C15581Bw.A0A(obj, A0G2, AbstractC15601Bz.A01(obj2, A0G2));
                        i = iArr[i2 + 2] & 1048575;
                        C15581Bw.A09(obj, i, i4);
                        break;
                    }
                case 60:
                case R.styleable.ColorTheme_ocTextInputBackground /* 68 */:
                    if (!A0W(obj2, i4, i2)) {
                        break;
                    } else {
                        AbstractC15601Bz abstractC15601Bz8 = C15581Bw.A01;
                        Object A082 = abstractC15601Bz8.A08(obj, A0G2);
                        Object A083 = abstractC15601Bz8.A08(obj2, A0G2);
                        if (A082 == null) {
                            if (A083 == null) {
                                break;
                            }
                            C15581Bw.A0A(obj, A0G2, A083);
                            i = iArr[i2 + 2] & 1048575;
                        } else if (A083 == null) {
                            break;
                        } else {
                            A083 = C1Dy.A00(A082, A083);
                            C15581Bw.A0A(obj, A0G2, A083);
                            i = iArr[i2 + 2] & 1048575;
                        }
                        C15581Bw.A09(obj, i, i4);
                        break;
                    }
            }
            i2 += 3;
        }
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
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A03(X.C1EN r6, X.C1EE r7, byte[] r8, int r9, int r10) {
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
            java.lang.Object r2 = r7.A56()
            int r5 = r5 + r4
            r0.A50(r1, r2, r3, r4, r5)
            r7.A4s(r2)
            r6.A02 = r2
            return r5
        L22:
            X.1E0 r0 = X.C1E0.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E5.A03(X.1EN, X.1EE, byte[], int, int):int");
    }

    public static int A0B(C1EN c1en, byte[] bArr, int i) {
        int i2 = i + 1;
        byte b = bArr[i];
        if (b < 0) {
            return A0D(c1en, bArr, b, i2);
        }
        c1en.A00 = b;
        return i2;
    }

    public static int A0C(C1EN c1en, byte[] bArr, int i) {
        int i2 = i + 1;
        long j = bArr[i];
        if (j >= 0) {
            c1en.A01 = j;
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
        c1en.A01 = j2;
        return i3;
    }

    public static int A0D(C1EN c1en, byte[] bArr, int i, int i2) {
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
                        c1en.A00 = i5;
                        return i7;
                    }
                }
            }
            c1en.A00 = i9 | i4;
            return i10;
        }
        i3 = i8 << 7;
        i5 = i6 | i3;
        c1en.A00 = i5;
        return i7;
    }

    public static long A0J(byte[] bArr, int i) {
        return ((bArr[i + 7] & 255) << 56) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16) | ((bArr[i + 3] & 255) << 24) | ((bArr[i + 4] & 255) << 32) | ((bArr[i + 5] & 255) << 40) | ((bArr[i + 6] & 255) << 48);
    }

    public static C1EU A0K(C1E5 c1e5, int i) {
        return (C1EU) c1e5.A08[((i / 3) << 1) + 1];
    }

    private C1EE A0M(int i) {
        int i2 = (i / 3) << 1;
        Object[] objArr = this.A08;
        C1EE c1ee = (C1EE) objArr[i2];
        if (c1ee != null) {
            return c1ee;
        }
        C1EE A00 = C1E9.A02.A00((Class) objArr[i2 + 1]);
        objArr[i2] = A00;
        return A00;
    }

    public static C1E8 A0N(Object obj) {
        C1E1 c1e1 = (C1E1) obj;
        C1E8 c1e8 = c1e1.unknownFields;
        if (c1e8 != C1E8.A05) {
            return c1e8;
        }
        C1E8 c1e82 = new C1E8();
        c1e1.unknownFields = c1e82;
        return c1e82;
    }

    private final Object A0P(Object obj, Object obj2, int i) {
        if (A0O(this.A06[i + 1], obj) == null || this.A08[((i / 3) << 1) + 1] == null) {
            return obj2;
        }
        throw AnonymousClass000.A0I("getMetadata");
    }

    public static List A0R(C1E5 c1e5, Object obj, int i) {
        return c1e5.A02.A01(obj, i & 1048575);
    }

    private void A0T(C1E7 c1e7, Object obj, int i) {
        if ((536870912 & i) != 0) {
            C15581Bw.A0A(obj, A0G(i), c1e7.A0A());
            return;
        }
        boolean z = this.A0E;
        long A0G2 = A0G(i);
        if (z) {
            C15581Bw.A0A(obj, A0G2, c1e7.A09());
        } else {
            C15581Bw.A0A(obj, A0G2, c1e7.A08());
        }
    }

    private void A0U(Object obj, int i) {
        if (this.A05) {
            return;
        }
        int i2 = this.A06[i + 2];
        int i3 = 1 << (i2 >>> 20);
        long A0G2 = A0G(i2);
        C15581Bw.A09(obj, A0G2, AbstractC15601Bz.A00(obj, A0G2) | i3);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private boolean A0V(int i, Object obj) {
        Object A01;
        AbstractC15371Au abstractC15371Au;
        boolean isEmpty;
        boolean z = this.A05;
        int[] iArr = this.A06;
        if (z) {
            int i2 = iArr[i + 1];
            long A0G2 = A0G(i2);
            switch (A01(i2)) {
                case 0:
                    if (C15581Bw.A01.A03(obj, A0G2) == 0.0d) {
                        return false;
                    }
                    break;
                case 1:
                    if (C15581Bw.A01.A04(obj, A0G2) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                        return false;
                    }
                    break;
                case 2:
                case 3:
                case 5:
                case 14:
                case 16:
                    if (C15581Bw.A01.A07(obj, A0G2) == 0) {
                        return false;
                    }
                    break;
                case 4:
                case 6:
                case 11:
                case 12:
                case 13:
                case 15:
                    if (AbstractC15601Bz.A00(obj, A0G2) == 0) {
                        return false;
                    }
                    break;
                case 7:
                    return C15581Bw.A01.A0I(obj, A0G2);
                case 8:
                    A01 = AbstractC15601Bz.A01(obj, A0G2);
                    if (A01 instanceof String) {
                        isEmpty = ((String) A01).isEmpty();
                        return !isEmpty;
                    }
                    if (A01 instanceof AbstractC15371Au) {
                        abstractC15371Au = AbstractC15371Au.A00;
                        isEmpty = abstractC15371Au.equals(A01);
                        return !isEmpty;
                    }
                    throw C06910gm.A0a();
                case 9:
                case 17:
                    if (AbstractC15601Bz.A01(obj, A0G2) == null) {
                        return false;
                    }
                    break;
                case 10:
                    abstractC15371Au = AbstractC15371Au.A00;
                    A01 = AbstractC15601Bz.A01(obj, A0G2);
                    isEmpty = abstractC15371Au.equals(A01);
                    return !isEmpty;
                default:
                    throw C06910gm.A0a();
            }
        } else {
            int i3 = iArr[i + 2];
            if ((AbstractC15601Bz.A00(obj, A0G(i3)) & (1 << (i3 >>> 20))) == 0) {
                return false;
            }
        }
        return true;
    }

    private boolean A0W(Object obj, int i, int i2) {
        return AnonymousClass000.A1S(AbstractC15601Bz.A00(obj, A0G(this.A06[i2 + 2])), i);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x00db A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0016 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:21:0x00db A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0016 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00db A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00c2 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0016 A[ADDED_TO_REGION, SYNTHETIC] */
    @Override // X.C1EE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A2L(java.lang.Object r12, java.lang.Object r13) {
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
                case 0: goto L19;
                case 1: goto L36;
                case 2: goto L53;
                case 3: goto L53;
                case 4: goto L6c;
                case 5: goto L53;
                case 6: goto L6c;
                case 7: goto L81;
                case 8: goto L99;
                case 9: goto L99;
                case 10: goto L99;
                case 11: goto L6c;
                case 12: goto L6c;
                case 13: goto L6c;
                case 14: goto L53;
                case 15: goto L6c;
                case 16: goto L53;
                case 17: goto L99;
                case 18: goto Lb6;
                case 19: goto Lb6;
                case 20: goto Lb6;
                case 21: goto Lb6;
                case 22: goto Lb6;
                case 23: goto Lb6;
                case 24: goto Lb6;
                case 25: goto Lb6;
                case 26: goto Lb6;
                case 27: goto Lb6;
                case 28: goto Lb6;
                case 29: goto Lb6;
                case 30: goto Lb6;
                case 31: goto Lb6;
                case 32: goto Lb6;
                case 33: goto Lb6;
                case 34: goto Lb6;
                case 35: goto Lb6;
                case 36: goto Lb6;
                case 37: goto Lb6;
                case 38: goto Lb6;
                case 39: goto Lb6;
                case 40: goto Lb6;
                case 41: goto Lb6;
                case 42: goto Lb6;
                case 43: goto Lb6;
                case 44: goto Lb6;
                case 45: goto Lb6;
                case 46: goto Lb6;
                case 47: goto Lb6;
                case 48: goto Lb6;
                case 49: goto Lb6;
                case 50: goto Lb6;
                case 51: goto La2;
                case 52: goto La2;
                case 53: goto La2;
                case 54: goto La2;
                case 55: goto La2;
                case 56: goto La2;
                case 57: goto La2;
                case 58: goto La2;
                case 59: goto La2;
                case 60: goto La2;
                case 61: goto La2;
                case 62: goto La2;
                case 63: goto La2;
                case 64: goto La2;
                case 65: goto La2;
                case 66: goto La2;
                case 67: goto La2;
                case 68: goto La2;
                default: goto L16;
            }
        L16:
            int r5 = r5 + 3
            goto L5
        L19:
            boolean r1 = r11.A0V(r5, r12)
            boolean r0 = r11.A0V(r5, r13)
            if (r1 != r0) goto Ldb
            X.1Bz r4 = X.C15581Bw.A01
            double r0 = r4.A03(r12, r2)
            long r8 = java.lang.Double.doubleToLongBits(r0)
            double r0 = r4.A03(r13, r2)
            long r1 = java.lang.Double.doubleToLongBits(r0)
            goto L67
        L36:
            boolean r1 = r11.A0V(r5, r12)
            boolean r0 = r11.A0V(r5, r13)
            if (r1 != r0) goto Ldb
            X.1Bz r1 = X.C15581Bw.A01
            float r0 = r1.A04(r12, r2)
            int r4 = java.lang.Float.floatToIntBits(r0)
            float r0 = r1.A04(r13, r2)
            int r0 = java.lang.Float.floatToIntBits(r0)
            goto L95
        L53:
            boolean r1 = r11.A0V(r5, r12)
            boolean r0 = r11.A0V(r5, r13)
            if (r1 != r0) goto Ldb
            X.1Bz r0 = X.C15581Bw.A01
            long r8 = r0.A07(r12, r2)
            long r1 = r0.A07(r13, r2)
        L67:
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 != 0) goto Ldb
            goto L16
        L6c:
            boolean r1 = r11.A0V(r5, r12)
            boolean r0 = r11.A0V(r5, r13)
            if (r1 != r0) goto Ldb
            X.1Bz r0 = X.C15581Bw.A01
            int r4 = r0.A06(r12, r2)
            int r0 = r0.A06(r13, r2)
            goto L95
        L81:
            boolean r1 = r11.A0V(r5, r12)
            boolean r0 = r11.A0V(r5, r13)
            if (r1 != r0) goto Ldb
            X.1Bz r0 = X.C15581Bw.A01
            boolean r4 = r0.A0I(r12, r2)
            boolean r0 = r0.A0I(r13, r2)
        L95:
            if (r4 != r0) goto Ldb
            goto L16
        L99:
            boolean r4 = r11.A0V(r5, r12)
            boolean r0 = r11.A0V(r5, r13)
            goto Lb4
        La2:
            int r0 = r5 + 2
            r0 = r7[r0]
            long r0 = A0G(r0)
            X.1Bz r8 = X.C15581Bw.A01
            int r4 = r8.A06(r12, r0)
            int r0 = r8.A06(r13, r0)
        Lb4:
            if (r4 != r0) goto Ldb
        Lb6:
            X.1Bz r0 = X.C15581Bw.A01
            java.lang.Object r1 = r0.A08(r12, r2)
            java.lang.Object r0 = r0.A08(r13, r2)
            if (r1 == r0) goto L16
            if (r1 == 0) goto Ldb
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Ldb
            goto L16
        Lcc:
            X.1E1 r12 = (X.C1E1) r12
            X.1E8 r1 = r12.unknownFields
            X.1E1 r13 = (X.C1E1) r13
            X.1E8 r0 = r13.unknownFields
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Ldb
            r10 = 1
        Ldb:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E5.A2L(java.lang.Object, java.lang.Object):boolean");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00b2  */
    @Override // X.C1EE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A4K(java.lang.Object r10) {
        /*
            r9 = this;
            int[] r5 = r9.A06
            int r4 = r5.length
            r3 = 0
            r8 = 0
        L5:
            if (r3 >= r4) goto Le7
            int r0 = r3 + 1
            r0 = r5[r0]
            r7 = r5[r3]
            long r1 = A0G(r0)
            int r0 = A01(r0)
            r6 = 37
            switch(r0) {
                case 0: goto Ld2;
                case 1: goto Lc5;
                case 2: goto Lbc;
                case 3: goto Lbc;
                case 4: goto Lb5;
                case 5: goto Lbc;
                case 6: goto Lb5;
                case 7: goto La6;
                case 8: goto L43;
                case 9: goto L1d;
                case 10: goto L31;
                case 11: goto Lb5;
                case 12: goto Lb5;
                case 13: goto Lb5;
                case 14: goto Lbc;
                case 15: goto Lb5;
                case 16: goto Lbc;
                case 17: goto L1d;
                case 18: goto L31;
                case 19: goto L31;
                case 20: goto L31;
                case 21: goto L31;
                case 22: goto L31;
                case 23: goto L31;
                case 24: goto L31;
                case 25: goto L31;
                case 26: goto L31;
                case 27: goto L31;
                case 28: goto L31;
                case 29: goto L31;
                case 30: goto L31;
                case 31: goto L31;
                case 32: goto L31;
                case 33: goto L31;
                case 34: goto L31;
                case 35: goto L31;
                case 36: goto L31;
                case 37: goto L31;
                case 38: goto L31;
                case 39: goto L31;
                case 40: goto L31;
                case 41: goto L31;
                case 42: goto L31;
                case 43: goto L31;
                case 44: goto L31;
                case 45: goto L31;
                case 46: goto L31;
                case 47: goto L31;
                case 48: goto L31;
                case 49: goto L31;
                case 50: goto L31;
                case 51: goto L95;
                case 52: goto L84;
                case 53: goto L73;
                case 54: goto L73;
                case 55: goto L62;
                case 56: goto L73;
                case 57: goto L62;
                case 58: goto L51;
                case 59: goto L3d;
                case 60: goto L2b;
                case 61: goto L2b;
                case 62: goto L62;
                case 63: goto L62;
                case 64: goto L62;
                case 65: goto L73;
                case 66: goto L62;
                case 67: goto L73;
                case 68: goto L2b;
                default: goto L1a;
            }
        L1a:
            int r3 = r3 + 3
            goto L5
        L1d:
            java.lang.Object r0 = X.AbstractC15601Bz.A01(r10, r1)
            if (r0 == 0) goto L27
            int r6 = r0.hashCode()
        L27:
            int r8 = r8 * 53
            int r8 = r8 + r6
            goto L1a
        L2b:
            boolean r0 = r9.A0W(r10, r7, r3)
            if (r0 == 0) goto L1a
        L31:
            int r8 = r8 * 53
            java.lang.Object r0 = X.AbstractC15601Bz.A01(r10, r1)
            int r2 = r0.hashCode()
            goto Le4
        L3d:
            boolean r0 = r9.A0W(r10, r7, r3)
            if (r0 == 0) goto L1a
        L43:
            int r8 = r8 * 53
            java.lang.Object r0 = X.AbstractC15601Bz.A01(r10, r1)
            java.lang.String r0 = (java.lang.String) r0
            int r2 = r0.hashCode()
            goto Le4
        L51:
            boolean r0 = r9.A0W(r10, r7, r3)
            if (r0 == 0) goto L1a
            int r8 = r8 * 53
            java.lang.Object r0 = X.AbstractC15601Bz.A01(r10, r1)
            boolean r0 = X.AnonymousClass000.A1V(r0)
            goto Lae
        L62:
            boolean r0 = r9.A0W(r10, r7, r3)
            if (r0 == 0) goto L1a
            int r8 = r8 * 53
            java.lang.Object r0 = X.AbstractC15601Bz.A01(r10, r1)
            int r2 = X.AnonymousClass000.A06(r0)
            goto Le4
        L73:
            boolean r0 = r9.A0W(r10, r7, r3)
            if (r0 == 0) goto L1a
            int r8 = r8 * 53
            java.lang.Object r0 = X.AbstractC15601Bz.A01(r10, r1)
            long r0 = X.C06920gn.A0E(r0)
            goto Lde
        L84:
            boolean r0 = r9.A0W(r10, r7, r3)
            if (r0 == 0) goto L1a
            int r8 = r8 * 53
            java.lang.Object r0 = X.AbstractC15601Bz.A01(r10, r1)
            float r0 = X.C06920gn.A01(r0)
            goto Lcd
        L95:
            boolean r0 = r9.A0W(r10, r7, r3)
            if (r0 == 0) goto L1a
            int r8 = r8 * 53
            java.lang.Object r0 = X.AbstractC15601Bz.A01(r10, r1)
            double r0 = X.AnonymousClass001.A00(r0)
            goto Lda
        La6:
            int r8 = r8 * 53
            X.1Bz r0 = X.C15581Bw.A01
            boolean r0 = r0.A0I(r10, r1)
        Lae:
            r2 = 1237(0x4d5, float:1.733E-42)
            if (r0 == 0) goto Le4
            r2 = 1231(0x4cf, float:1.725E-42)
            goto Le4
        Lb5:
            int r8 = r8 * 53
            int r2 = X.AbstractC15601Bz.A00(r10, r1)
            goto Le4
        Lbc:
            int r8 = r8 * 53
            X.1Bz r0 = X.C15581Bw.A01
            long r0 = r0.A07(r10, r1)
            goto Lde
        Lc5:
            int r8 = r8 * 53
            X.1Bz r0 = X.C15581Bw.A01
            float r0 = r0.A04(r10, r1)
        Lcd:
            int r2 = java.lang.Float.floatToIntBits(r0)
            goto Le4
        Ld2:
            int r8 = r8 * 53
            X.1Bz r0 = X.C15581Bw.A01
            double r0 = r0.A03(r10, r1)
        Lda:
            long r0 = java.lang.Double.doubleToLongBits(r0)
        Lde:
            r2 = 32
            long r6 = r0 >>> r2
            long r0 = r0 ^ r6
            int r2 = (int) r0
        Le4:
            int r8 = r8 + r2
            goto L1a
        Le7:
            int r1 = r8 * 53
            X.1E1 r10 = (X.C1E1) r10
            X.1E8 r0 = r10.unknownFields
            int r0 = X.C06920gn.A08(r0, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E5.A4K(java.lang.Object):int");
    }

    @Override // X.C1EE
    public final void A4s(Object obj) {
        int i;
        Object unmodifiableList;
        C1AZ c1az;
        int i2 = this.A00;
        while (true) {
            i = this.A01;
            if (i2 >= i) {
                break;
            }
            long A0G2 = A0G(this.A06[this.A07[i2] + 1]);
            Object A01 = AbstractC15601Bz.A01(obj, A0G2);
            if (A01 != null) {
                ((C1Al) A01).isMutable = false;
                C15581Bw.A0A(obj, A0G2, A01);
            }
            i2++;
        }
        int[] iArr = this.A07;
        int length = iArr.length;
        while (i < length) {
            C1Aj c1Aj = this.A02;
            long j = iArr[i];
            boolean z = c1Aj instanceof C1Ai;
            Object A012 = AbstractC15601Bz.A01(obj, j);
            if (z) {
                c1az = (C1AZ) ((InterfaceC13090yg) A012);
            } else {
                List list = (List) A012;
                if (list instanceof InterfaceC13130yk) {
                    unmodifiableList = ((InterfaceC13130yk) list).A40();
                } else {
                    if (!C15301Ah.A00.isAssignableFrom(list.getClass())) {
                        if ((list instanceof C0Xd) && (list instanceof InterfaceC13090yg)) {
                            c1az = (C1AZ) ((InterfaceC13090yg) list);
                            if (!c1az.A00) {
                            }
                        } else {
                            unmodifiableList = Collections.unmodifiableList(list);
                        }
                    }
                    i++;
                }
                C15581Bw.A0A(obj, j, unmodifiableList);
                i++;
            }
            c1az.A00 = false;
            i++;
        }
        ((C1E1) obj).unknownFields.A02 = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x005e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:352:0x002d A[SYNTHETIC] */
    @Override // X.C1EE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A4z(X.C1E7 r20, X.C1HE r21, java.lang.Object r22) {
        /*
            Method dump skipped, instructions count: 1768
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E5.A4z(X.1E7, X.1HE, java.lang.Object):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // X.C1EE
    public final void A50(C1EN c1en, Object obj, byte[] bArr, int i, int i2) {
        long j;
        int i3;
        Object A00;
        int i4 = i;
        if (!this.A05) {
            A0X(c1en, obj, bArr, i4, i2, 0);
            return;
        }
        Unsafe unsafe = A0F;
        int i5 = -1;
        int i6 = 0;
        while (i4 < i2) {
            int i7 = i4 + 1;
            int i8 = bArr[i4];
            if (i8 < 0) {
                i7 = A0D(c1en, bArr, i8, i7);
                i8 = c1en.A00;
            }
            int i9 = i8 >>> 3;
            int i10 = i8 & 7;
            i6 = i9 > i5 ? A02(i9, i6 / 3) : A00(i9);
            if (i6 == -1) {
                i6 = 0;
            } else {
                int i11 = this.A06[i6 + 1];
                int A01 = A01(i11);
                long A0G2 = A0G(i11);
                if (A01 <= 17) {
                    switch (A01) {
                        case 0:
                            if (i10 == 1) {
                                C15581Bw.A01.A0B(obj, A0G2, Double.longBitsToDouble(A0J(bArr, i7)));
                                i4 = i7 + 8;
                                break;
                            }
                            break;
                        case 1:
                            if (i10 == 5) {
                                C15581Bw.A01.A0C(obj, A0G2, Float.intBitsToFloat(C06910gm.A0E(bArr, i7)));
                                i4 = i7 + 4;
                                break;
                            }
                            break;
                        case 2:
                        case 3:
                            if (i10 == 0) {
                                i4 = A0C(c1en, bArr, i7);
                                j = c1en.A01;
                                unsafe.putLong(obj, A0G2, j);
                                break;
                            }
                            break;
                        case 4:
                        case 11:
                        case 12:
                            if (i10 == 0) {
                                i4 = A0B(c1en, bArr, i7);
                                i3 = c1en.A00;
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
                                unsafe.putInt(obj, A0G2, C06910gm.A0E(bArr, i7));
                                i4 = i7 + 4;
                                break;
                            }
                            break;
                        case 7:
                            if (i10 == 0) {
                                i4 = A0C(c1en, bArr, i7);
                                C15581Bw.A01.A0G(obj, A0G2, c1en.A01 != 0);
                                break;
                            }
                            break;
                        case 8:
                            if (i10 == 2) {
                                i4 = (536870912 & i11) == 0 ? A09(c1en, bArr, i7) : A0A(c1en, bArr, i7);
                                A00 = c1en.A02;
                                unsafe.putObject(obj, A0G2, A00);
                                break;
                            }
                            break;
                        case 9:
                            if (i10 == 2) {
                                i4 = A03(c1en, A0M(i6), bArr, i7, i2);
                                Object object = unsafe.getObject(obj, A0G2);
                                if (object != null) {
                                    A00 = C1Dy.A00(object, c1en.A02);
                                    unsafe.putObject(obj, A0G2, A00);
                                    break;
                                }
                                A00 = c1en.A02;
                                unsafe.putObject(obj, A0G2, A00);
                            }
                            break;
                        case 10:
                            if (i10 == 2) {
                                i4 = A08(c1en, bArr, i7);
                                A00 = c1en.A02;
                                unsafe.putObject(obj, A0G2, A00);
                                break;
                            }
                            break;
                        case 15:
                            if (i10 == 0) {
                                i4 = A0B(c1en, bArr, i7);
                                int i12 = c1en.A00;
                                i3 = (-(i12 & 1)) ^ (i12 >>> 1);
                                unsafe.putInt(obj, A0G2, i3);
                                break;
                            }
                            break;
                        case 16:
                            if (i10 == 0) {
                                i4 = A0C(c1en, bArr, i7);
                                j = C06920gn.A0C(c1en.A01);
                                unsafe.putLong(obj, A0G2, j);
                                break;
                            }
                            break;
                    }
                    i5 = i9;
                } else if (A01 != 27) {
                    if (A01 <= 49) {
                        i4 = A07(c1en, obj, bArr, i7, i2, i8, i9, i10, i6, A01, i11, A0G2);
                    } else if (A01 != 50) {
                        i4 = A06(c1en, obj, bArr, i7, i2, i8, i9, i10, i11, A01, i6, A0G2);
                    } else if (i10 == 2) {
                        Object object2 = unsafe.getObject(obj, A0G2);
                        C1Am c1Am = this.A03;
                        if (!((C1Al) object2).isMutable) {
                            C1Al A0U = C06910gm.A0U(C1Al.A00);
                            c1Am.A00(A0U, object2);
                            unsafe.putObject(obj, A0G2, A0U);
                        }
                        throw AnonymousClass000.A0I("getMetadata");
                    }
                    if (i4 == i7) {
                        i7 = i4;
                    } else {
                        i5 = i9;
                    }
                } else if (i10 == 2) {
                    InterfaceC13090yg interfaceC13090yg = (InterfaceC13090yg) unsafe.getObject(obj, A0G2);
                    if (!((C1AZ) interfaceC13090yg).A00) {
                        int size = interfaceC13090yg.size();
                        int i13 = size << 1;
                        if (size == 0) {
                            i13 = 10;
                        }
                        interfaceC13090yg = interfaceC13090yg.A53(i13);
                        unsafe.putObject(obj, A0G2, interfaceC13090yg);
                    }
                    C1EE A0M = A0M(i6);
                    do {
                        i4 = A03(c1en, A0M, bArr, i7, i2);
                        interfaceC13090yg.add(c1en.A02);
                        if (i4 < i2) {
                            i7 = A0B(c1en, bArr, i4);
                        }
                        i5 = i9;
                    } while (i8 == c1en.A00);
                    i5 = i9;
                }
            }
            i4 = A05(c1en, A0N(obj), bArr, i8, i7, i2);
            i5 = i9;
        }
        if (i4 != i2) {
            throw C1E0.A01("Failed to parse the message.");
        }
    }

    @Override // X.C1EE
    public final Object A56() {
        return ((C1E1) this.A04).A0D(AnonymousClass003.A0M);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:257:0x05dd  */
    /* JADX WARN: Removed duplicated region for block: B:260:0x0403 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:263:0x05b1  */
    /* JADX WARN: Removed duplicated region for block: B:267:0x0403 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:270:0x05ca  */
    /* JADX WARN: Removed duplicated region for block: B:272:0x0403 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:311:0x0687  */
    /* JADX WARN: Removed duplicated region for block: B:312:0x0403 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0175  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0019 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0149  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0019 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0162  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0019 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0236  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x0019 A[SYNTHETIC] */
    @Override // X.C1EE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A8c(X.C1EB r14, java.lang.Object r15) {
        /*
            Method dump skipped, instructions count: 2126
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E5.A8c(X.1EB, java.lang.Object):void");
    }

    public C1E5(C1EW c1ew, C1Aj c1Aj, C1Am c1Am, C1EM c1em, C1EV c1ev, C1ED c1ed, int[] iArr, int[] iArr2, Object[] objArr, int i, int i2, int i3, int i4, boolean z) {
        this.A06 = iArr;
        this.A08 = objArr;
        this.A0A = i;
        this.A09 = i2;
        this.A0E = c1em instanceof C1E1;
        this.A05 = z;
        this.A07 = iArr2;
        this.A00 = i3;
        this.A01 = i4;
        this.A0C = c1ev;
        this.A02 = c1Aj;
        this.A0D = c1ed;
        this.A0B = c1ew;
        this.A04 = c1em;
        this.A03 = c1Am;
    }

    public static int A08(C1EN c1en, byte[] bArr, int i) {
        int A0B = A0B(c1en, bArr, i);
        int i2 = c1en.A00;
        if (i2 < 0) {
            throw C1E0.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        if (i2 > bArr.length - A0B) {
            throw C1E0.A00();
        }
        if (i2 == 0) {
            c1en.A02 = AbstractC15371Au.A00;
            return A0B;
        }
        c1en.A02 = AbstractC15371Au.A02(bArr, A0B, i2);
        return A0B + i2;
    }

    public static int A09(C1EN c1en, byte[] bArr, int i) {
        int A0B = A0B(c1en, bArr, i);
        int i2 = c1en.A00;
        if (i2 < 0) {
            throw C1E0.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        if (i2 == 0) {
            c1en.A02 = "";
            return A0B;
        }
        c1en.A02 = new String(bArr, A0B, i2, C1Dy.A03);
        return A0B + i2;
    }

    public static int A0A(C1EN c1en, byte[] bArr, int i) {
        int A0B = A0B(c1en, bArr, i);
        int i2 = c1en.A00;
        if (i2 < 0) {
            throw C1E0.A01("CodedInputStream encountered an embedded string or message which claimed to have negative size.");
        }
        if (i2 == 0) {
            c1en.A02 = "";
            return A0B;
        }
        c1en.A02 = C1C2.A00.A02(bArr, A0B, i2);
        return A0B + i2;
    }

    public static int A0F(List list) {
        return list.size();
    }

    public static long A0G(int i) {
        return i & 1048575;
    }

    public static long A0I(C1E7 c1e7, int i) {
        long j = i & 1048575;
        C1E7.A06(c1e7, 0);
        return j;
    }

    public static Object A0O(int i, Object obj) {
        return C15581Bw.A01.A08(obj, i & 1048575);
    }

    public static List A0S(Object obj, int i) {
        return (List) C15581Bw.A01.A08(obj, i & 1048575);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private int A06(C1EN c1en, Object obj, byte[] bArr, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8, long j) {
        int A0B;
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
                    unsafe.putObject(obj, j, Float.valueOf(Float.intBitsToFloat(C06910gm.A0E(bArr, i))));
                    int i10 = i + 4;
                    unsafe.putInt(obj, A0G2, i4);
                    return i10;
                }
                return i;
            case 53:
            case 54:
                if (i5 == 0) {
                    int A0C = A0C(c1en, bArr, i);
                    unsafe.putObject(obj, j, Long.valueOf(c1en.A01));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0C;
                }
                return i;
            case 55:
            case R.styleable.ColorTheme_ocSteppedProgressBarBackgroundOnMedia /* 62 */:
                if (i5 == 0) {
                    int A0B2 = A0B(c1en, bArr, i);
                    unsafe.putObject(obj, j, Integer.valueOf(c1en.A00));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0B2;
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
                    unsafe.putObject(obj, j, Integer.valueOf(C06910gm.A0E(bArr, i)));
                    int i12 = i + 4;
                    unsafe.putInt(obj, A0G2, i4);
                    return i12;
                }
                return i;
            case 58:
                if (i5 == 0) {
                    int A0C2 = A0C(c1en, bArr, i);
                    unsafe.putObject(obj, j, Boolean.valueOf(AnonymousClass000.A1P((c1en.A01 > 0L ? 1 : (c1en.A01 == 0L ? 0 : -1)))));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0C2;
                }
                return i;
            case 59:
                if (i5 == 2) {
                    A0B = A0B(c1en, bArr, i);
                    int i13 = c1en.A00;
                    if (i13 == 0) {
                        unsafe.putObject(obj, j, "");
                        break;
                    } else {
                        if ((i6 & 536870912) != 0) {
                            if (C1C2.A00.A01(bArr, A0B, A0B + i13) != 0) {
                                throw C1E0.A01("Protocol message had invalid UTF-8.");
                            }
                        }
                        unsafe.putObject(obj, j, new String(bArr, A0B, i13, C1Dy.A03));
                        A0B += i13;
                        break;
                    }
                }
                return i;
            case 60:
                if (i5 == 2) {
                    A0B = A03(c1en, A0M(i8), bArr, i, i2);
                    unsafe.putObject(obj, j, (unsafe.getInt(obj, A0G2) != i4 || (object = unsafe.getObject(obj, j)) == null) ? c1en.A02 : C1Dy.A00(object, c1en.A02));
                    break;
                }
                return i;
            case 61:
                if (i5 == 2) {
                    int A08 = A08(c1en, bArr, i);
                    unsafe.putObject(obj, j, c1en.A02);
                    unsafe.putInt(obj, A0G2, i4);
                    return A08;
                }
                return i;
            case 63:
                if (i5 == 0) {
                    int A0B3 = A0B(c1en, bArr, i);
                    int i14 = c1en.A00;
                    C1EU A0K = A0K(this, i8);
                    if (A0K != null && !A0K.A4g(i14)) {
                        A0N(obj).A01(i3, Long.valueOf(i14));
                        return A0B3;
                    }
                    unsafe.putObject(obj, j, Integer.valueOf(i14));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0B3;
                }
                return i;
            case R.styleable.ColorTheme_ocTabActiveBadge /* 66 */:
                if (i5 == 0) {
                    int A0B4 = A0B(c1en, bArr, i);
                    int i15 = c1en.A00;
                    unsafe.putObject(obj, j, Integer.valueOf((-(i15 & 1)) ^ (i15 >>> 1)));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0B4;
                }
                return i;
            case R.styleable.ColorTheme_ocTabSecondarySelector /* 67 */:
                if (i5 == 0) {
                    int A0C3 = A0C(c1en, bArr, i);
                    unsafe.putObject(obj, j, Long.valueOf(C06920gn.A0C(c1en.A01)));
                    unsafe.putInt(obj, A0G2, i4);
                    return A0C3;
                }
                return i;
            case R.styleable.ColorTheme_ocTextInputBackground /* 68 */:
                if (i5 == 3) {
                    A0B = A04(c1en, A0M(i8), bArr, i, i2, (i3 & (-8)) | 4);
                    unsafe.putObject(obj, j, (unsafe.getInt(obj, A0G2) != i4 || (object2 = unsafe.getObject(obj, j)) == null) ? c1en.A02 : C1Dy.A00(object2, c1en.A02));
                    break;
                }
                return i;
            default:
                return i;
        }
        unsafe.putInt(obj, A0G2, i4);
        return A0B;
    }

    /* JADX WARN: Code restructure failed: missing block: B:197:0x028b, code lost:
    
        if (r4 == r1) goto L151;
     */
    /* JADX WARN: Removed duplicated region for block: B:15:0x02ff A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0134 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int A07(X.C1EN r15, java.lang.Object r16, byte[] r17, int r18, int r19, int r20, int r21, int r22, int r23, int r24, long r25, long r27) {
        /*
            Method dump skipped, instructions count: 926
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E5.A07(X.1EN, java.lang.Object, byte[], int, int, int, int, int, int, int, long, long):int");
    }

    /* JADX WARN: Code restructure failed: missing block: B:124:0x01e5, code lost:
    
        if ((r11 & 1) == 1) goto L100;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C1E5 A0L(X.C1EW r34, X.C1Aj r35, X.C1Am r36, X.C1EV r37, X.C1EK r38, X.C1ED r39) {
        /*
            Method dump skipped, instructions count: 908
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E5.A0L(X.1EW, X.1Aj, X.1Am, X.1EV, X.1EK, X.1ED):X.1E5");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0198  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A0X(X.C1EN r41, java.lang.Object r42, byte[] r43, int r44, int r45, int r46) {
        /*
            Method dump skipped, instructions count: 700
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E5.A0X(X.1EN, java.lang.Object, byte[], int, int, int):int");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:182:0x05c7  */
    /* JADX WARN: Removed duplicated region for block: B:186:0x0383 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:205:0x0607  */
    /* JADX WARN: Removed duplicated region for block: B:206:0x0383 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:209:0x061c  */
    /* JADX WARN: Removed duplicated region for block: B:210:0x0383 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:213:0x062e  */
    /* JADX WARN: Removed duplicated region for block: B:222:0x0383 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:225:0x065e  */
    /* JADX WARN: Removed duplicated region for block: B:226:0x0383 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:232:0x0673  */
    /* JADX WARN: Removed duplicated region for block: B:241:0x069d  */
    /* JADX WARN: Removed duplicated region for block: B:242:0x0383 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:245:0x06a8  */
    /* JADX WARN: Removed duplicated region for block: B:246:0x0383 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:261:0x04cb  */
    /* JADX WARN: Removed duplicated region for block: B:262:0x0383 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0134  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x001e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0142  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x001e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0182  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x001e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0196  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x001e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x01cd  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x01d7  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x001e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:69:0x01e5  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x001e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0228  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x001e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x010a  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x001e A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r1v112, types: [java.lang.CharSequence, java.lang.String] */
    /* JADX WARN: Type inference failed for: r1v116, types: [int] */
    /* JADX WARN: Type inference failed for: r1v44, types: [java.lang.CharSequence, java.lang.String] */
    /* JADX WARN: Type inference failed for: r1v48, types: [int] */
    @Override // X.C1EE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A3d(java.lang.Object r15) {
        /*
            Method dump skipped, instructions count: 2010
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E5.A3d(java.lang.Object):int");
    }
}
