package com.facebook.common.stringformat;

import com.facebook.infer.annotation.NullsafeStrict;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Formatter;
import java.util.MissingFormatArgumentException;
import java.util.UnknownFormatConversionException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;

@NullsafeStrict
@DoNotStrip
/* loaded from: classes.dex */
public class StringFormatUtil {
    public static final Object[] A00 = {null};

    public static int A04(@Nullable String str, StringBuilder sb, @Nullable Object... objArr) {
        boolean z;
        boolean z2 = true;
        int i = 0;
        boolean A1X = AnonymousClass001.A1X(sb);
        if (objArr == null || objArr.length == 0) {
            objArr = A00;
            z = true;
        } else {
            z = false;
        }
        int length = objArr.length;
        int i2 = 0;
        int i3 = 0;
        boolean z3 = false;
        while (i < length) {
            int A01 = A01(objArr[i], str, sb, i2, !z);
            if (A01 == -1) {
                return -1;
            }
            if (A1X) {
                i3 += A01;
            }
            i2 = A02(str, i2);
            if (i2 == -200) {
                break;
            }
            if (i2 == -201) {
                break;
            }
            i++;
            z3 = true;
        }
        z2 = z3;
        if (A1X && !z2) {
            return -2;
        }
        if (i2 != -200 && i2 != -201) {
            return A03(str, sb, i2, i3, A1X);
        }
        if (A1X) {
            return i3;
        }
        return -3;
    }

    public static String A05(String str, @Nullable Object... objArr) {
        try {
            return String.format(null, str, objArr);
        } catch (MissingFormatArgumentException | UnknownFormatConversionException e) {
            throw AnonymousClass002.A05(C03K.A0C(e.getMessage(), ": ", str));
        }
    }

    @DoNotStrip
    public static void appendFormatStrLocaleSafe(StringBuilder sb, String str, Object... objArr) {
        int A04 = A04(str, null, objArr);
        if (A04 == -1) {
            new Formatter(sb).format(null, str, objArr);
        } else if (A04 == -2) {
            sb.append(str);
        } else {
            sb.ensureCapacity(A04);
            A04(str, sb, objArr);
        }
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3) {
        int A002 = A00(obj, obj2, obj3, null, str, null, 3);
        if (A002 == -1) {
            return A05(str, obj, obj2, obj3);
        }
        if (A002 == -2) {
            return str;
        }
        StringBuilder A06 = AnonymousClass002.A06(A002);
        A00(obj, obj2, obj3, null, str, A06, 3);
        return A06.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x0042, code lost:
    
        if (r0 == null) goto L28;
     */
    /* JADX WARN: Removed duplicated region for block: B:19:0x00ad  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x00b8 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00bd A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00bd A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0075 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00a4  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A01(@javax.annotation.Nullable java.lang.Object r7, java.lang.String r8, java.lang.StringBuilder r9, @javax.annotation.Nullable int r10, boolean r11) {
        /*
            int r3 = r8.length()
            r6 = 0
        L5:
            if (r10 >= r3) goto L57
            char r0 = r8.charAt(r10)
            r5 = 37
            if (r0 != r5) goto Lb9
            int r0 = r10 + 1
            if (r3 <= r0) goto L54
            char r1 = r8.charAt(r0)
            r0 = 115(0x73, float:1.61E-43)
            if (r1 == r0) goto L21
            r0 = 100
            if (r1 == r0) goto L21
            if (r1 != r5) goto L54
        L21:
            r1 = -100
        L23:
            r0 = -100
            r2 = -1
            if (r1 != r0) goto L32
            int r4 = r10 + 1
            char r1 = r8.charAt(r4)
            if (r11 != 0) goto L33
            if (r1 == r5) goto Lab
        L32:
            return r2
        L33:
            r0 = 115(0x73, float:1.61E-43)
            if (r1 != r0) goto L5a
            boolean r0 = r7 instanceof java.util.Formattable
            if (r0 != 0) goto La2
            boolean r0 = r7 instanceof java.lang.String
            if (r0 == 0) goto L4d
            r0 = r7
            java.lang.String r0 = (java.lang.String) r0
        L42:
            if (r0 != 0) goto L46
        L44:
            java.lang.String r0 = "null"
        L46:
            if (r9 != 0) goto L65
            int r1 = r0.length()
            goto L72
        L4d:
            if (r7 == 0) goto L44
            java.lang.String r0 = r7.toString()
            goto L42
        L54:
            r1 = -101(0xffffffffffffff9b, float:NaN)
            goto L23
        L57:
            if (r9 != 0) goto L68
            return r6
        L5a:
            r0 = 100
            if (r1 != r0) goto La9
            r1 = 4
            if (r7 != 0) goto L6a
            if (r9 == 0) goto L72
            java.lang.String r0 = "null"
        L65:
            r9.append(r0)
        L68:
            r6 = -3
            return r6
        L6a:
            boolean r0 = r7 instanceof java.lang.Integer
            if (r0 == 0) goto L76
            if (r9 != 0) goto L8e
            r1 = 11
        L72:
            r0 = 1
            if (r1 != r2) goto Lb5
            return r2
        L76:
            boolean r0 = r7 instanceof java.lang.Short
            if (r0 == 0) goto L7e
            if (r9 != 0) goto L8e
            r1 = 6
            goto L72
        L7e:
            boolean r0 = r7 instanceof java.lang.Byte
            if (r0 == 0) goto L85
            if (r9 != 0) goto L8e
            goto L72
        L85:
            boolean r0 = r7 instanceof java.lang.Long
            if (r0 == 0) goto La2
            if (r9 != 0) goto L98
            r1 = 20
            goto L72
        L8e:
            java.lang.Number r7 = (java.lang.Number) r7
            int r0 = r7.intValue()
            r9.append(r0)
            goto L68
        L98:
            java.lang.Long r7 = (java.lang.Long) r7
            long r0 = r7.longValue()
            r9.append(r0)
            goto L68
        La2:
            if (r9 == 0) goto L32
            java.lang.AssertionError r0 = kotlin.AnonymousClass001.A0K()
            throw r0
        La9:
            if (r1 != r5) goto L32
        Lab:
            if (r9 == 0) goto Lb0
            r9.append(r5)
        Lb0:
            r10 = r4
            r1 = 1
            r0 = 0
            if (r9 != 0) goto Lbd
        Lb5:
            int r6 = r6 + r1
            if (r0 == 0) goto Lbd
            return r6
        Lb9:
            if (r9 != 0) goto Lc1
            int r6 = r6 + 1
        Lbd:
            int r10 = r10 + 1
            goto L5
        Lc1:
            r9.append(r0)
            goto Lbd
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.A01(java.lang.Object, java.lang.String, java.lang.StringBuilder, int, boolean):int");
    }

    public static int A02(String str, int i) {
        int i2;
        char charAt;
        int length = str.length();
        boolean z = false;
        while (i < length) {
            if (str.charAt(i) == '%' && length > (i2 = i + 1) && ((charAt = str.charAt(i2)) == 's' || charAt == 'd' || charAt == '%')) {
                int i3 = i + 1;
                if (str.charAt(i3) != '%') {
                    return i + 2;
                }
                i = i3;
                z = true;
            }
            i++;
        }
        return z ? -201 : -200;
    }

    public static int A03(@Nullable String str, StringBuilder sb, int i, int i2, boolean z) {
        int length = str.length();
        int i3 = 0;
        while (i < length) {
            char charAt = str.charAt(i);
            if (charAt == '%' && (length <= (i = i + 1) || str.charAt(i) != '%')) {
                if (z) {
                    return -1;
                }
                throw AnonymousClass001.A0K();
            }
            if (sb == null) {
                i3++;
            } else {
                sb.append(charAt);
            }
            i++;
        }
        if (z) {
            return i2 + i3;
        }
        return -3;
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0031, code lost:
    
        return -3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0060, code lost:
    
        return A03(r12, r13, r3, r2, r6);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(@javax.annotation.Nullable java.lang.Object r8, java.lang.Object r9, java.lang.Object r10, @javax.annotation.Nullable java.lang.Object r11, @javax.annotation.Nullable java.lang.String r12, @javax.annotation.Nullable java.lang.StringBuilder r13, @javax.annotation.Nullable int r14) {
        /*
            boolean r6 = kotlin.AnonymousClass001.A1X(r13)
            r7 = -1
            r5 = 0
            if (r14 != 0) goto L9
            r5 = -1
        L9:
            r4 = r5
            r3 = 0
            r2 = 0
        Lc:
            if (r4 >= r14) goto L5c
            if (r4 == r7) goto L50
            r1 = 1
            if (r4 == 0) goto L4b
            if (r4 == r1) goto L46
            r0 = 2
            if (r4 == r0) goto L41
            r0 = 3
            if (r4 != r0) goto L57
            int r0 = A01(r11, r12, r13, r3, r1)
        L1f:
            if (r0 == r7) goto L32
            if (r6 == 0) goto L24
            int r2 = r2 + r0
        L24:
            int r3 = A02(r12, r3)
            r0 = -200(0xffffffffffffff38, float:NaN)
            if (r4 != r5) goto L33
            if (r3 != r0) goto L33
            r7 = -2
            if (r6 != 0) goto L32
        L31:
            r7 = -3
        L32:
            return r7
        L33:
            if (r3 >= 0) goto L3e
            if (r3 == r0) goto L3b
            r0 = -201(0xffffffffffffff37, float:NaN)
            if (r3 != r0) goto L5c
        L3b:
            if (r6 == 0) goto L31
            return r2
        L3e:
            int r4 = r4 + 1
            goto Lc
        L41:
            int r0 = A01(r10, r12, r13, r3, r1)
            goto L1f
        L46:
            int r0 = A01(r9, r12, r13, r3, r1)
            goto L1f
        L4b:
            int r0 = A01(r8, r12, r13, r3, r1)
            goto L1f
        L50:
            r1 = 0
            r0 = 0
            int r0 = A01(r1, r12, r13, r3, r0)
            goto L1f
        L57:
            java.lang.AssertionError r0 = kotlin.AnonymousClass001.A0K()
            throw r0
        L5c:
            int r7 = A03(r12, r13, r3, r2, r6)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.A00(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.String, java.lang.StringBuilder, int):int");
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj, @Nullable Object obj2) {
        int A002 = A00(obj, obj2, null, null, str, null, 2);
        if (A002 == -1) {
            return A05(str, obj, obj2);
        }
        if (A002 == -2) {
            return str;
        }
        StringBuilder A06 = AnonymousClass002.A06(A002);
        A00(obj, obj2, null, null, str, A06, 2);
        return A06.toString();
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj) {
        int A002 = A00(obj, null, null, null, str, null, 1);
        if (A002 == -1) {
            return A05(str, obj);
        }
        if (A002 == -2) {
            return str;
        }
        StringBuilder A06 = AnonymousClass002.A06(A002);
        A00(obj, null, null, null, str, A06, 1);
        return A06.toString();
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str) {
        int A002 = A00(null, null, null, null, str, null, 0);
        if (A002 == -1) {
            return A05(str, new Object[0]);
        }
        if (A002 == -2) {
            return str;
        }
        StringBuilder A06 = AnonymousClass002.A06(A002);
        A00(null, null, null, null, str, A06, 0);
        return A06.toString();
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4) {
        int A002 = A00(obj, obj2, obj3, obj4, str, null, 4);
        if (A002 == -1) {
            return A05(str, obj, obj2, obj3, obj4);
        }
        if (A002 == -2) {
            return str;
        }
        StringBuilder A06 = AnonymousClass002.A06(A002);
        A00(obj, obj2, obj3, obj4, str, A06, 4);
        return A06.toString();
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, Object... objArr) {
        int A04 = A04(str, null, objArr);
        if (A04 == -1) {
            return A05(str, objArr);
        }
        if (A04 == -2) {
            return str;
        }
        StringBuilder A06 = AnonymousClass002.A06(A04);
        A04(str, A06, objArr);
        return A06.toString();
    }
}
