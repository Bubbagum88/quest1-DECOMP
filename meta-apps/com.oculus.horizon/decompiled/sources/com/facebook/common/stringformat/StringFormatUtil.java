package com.facebook.common.stringformat;

import com.facebook.infer.annotation.NullsafeStrict;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Formatter;
import java.util.MissingFormatArgumentException;
import java.util.UnknownFormatConversionException;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;

@NullsafeStrict
@DoNotStrip
/* loaded from: classes.dex */
public class StringFormatUtil {
    public static final Object[] A00;

    public static int A04(@Nullable String str, StringBuilder sb, @Nullable Object... objArr) {
        boolean z;
        boolean zA1W = AnonymousClass000.A1W(sb);
        if (objArr == null || objArr.length == 0) {
            objArr = A00;
            z = true;
        } else {
            z = false;
        }
        int iA02 = 0;
        int i = 0;
        boolean z2 = false;
        for (Object obj : objArr) {
            int iA01 = A01(obj, str, sb, iA02, !z);
            if (iA01 == -1) {
                return -1;
            }
            if (zA1W) {
                i += iA01;
            }
            iA02 = A02(str, iA02);
            if (iA02 == -200) {
                break;
            }
            z2 = true;
            if (iA02 == -201) {
                break;
            }
        }
        if (zA1W && !z2) {
            return -2;
        }
        if (iA02 != -200 && iA02 != -201) {
            return A03(str, sb, iA02, i, zA1W);
        }
        if (zA1W) {
            return i;
        }
        return -3;
    }

    public static String A05(String str, @Nullable Object... objArr) {
        try {
            return String.format(null, str, objArr);
        } catch (MissingFormatArgumentException | UnknownFormatConversionException e) {
            throw AnonymousClass001.A01(C003303x.A09(e.getMessage(), ": ", str));
        }
    }

    @DoNotStrip
    public static void appendFormatStrLocaleSafe(StringBuilder sb, String str, Object... objArr) {
        int iA04 = A04(str, null, objArr);
        if (iA04 == -1) {
            new Formatter(sb).format(null, str, objArr);
        } else if (iA04 == -2) {
            sb.append(str);
        } else {
            sb.ensureCapacity(iA04);
            A04(str, sb, objArr);
        }
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3) {
        int iA00 = A00(obj, obj2, obj3, null, str, null, 3);
        if (iA00 == -1) {
            Object[] objArrA1b = AnonymousClass000.A1b(obj, obj2, 3);
            objArrA1b[2] = obj3;
            return A05(str, objArrA1b);
        }
        if (iA00 == -2) {
            return str;
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(iA00);
        A00(obj, obj2, obj3, null, str, sbA0c, 3);
        return sbA0c.toString();
    }

    static {
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = null;
        A00 = objArrA08;
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0031, code lost:
    
        return -3;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00(@javax.annotation.Nullable java.lang.Object r8, java.lang.Object r9, java.lang.Object r10, @javax.annotation.Nullable java.lang.Object r11, @javax.annotation.Nullable java.lang.String r12, @javax.annotation.Nullable java.lang.StringBuilder r13, @javax.annotation.Nullable int r14) {
        /*
            boolean r6 = kotlin.AnonymousClass000.A1W(r13)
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
            java.lang.AssertionError r0 = kotlin.AnonymousClass000.A0F()
            throw r0
        L5c:
            int r7 = A03(r12, r13, r3, r2, r6)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.A00(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.String, java.lang.StringBuilder, int):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x00a5  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x00b3  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x0065 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0076 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:94:0x00b8 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A01(@javax.annotation.Nullable java.lang.Object r7, java.lang.String r8, java.lang.StringBuilder r9, @javax.annotation.Nullable int r10, boolean r11) {
        /*
            Method dump skipped, instructions count: 197
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.A01(java.lang.Object, java.lang.String, java.lang.StringBuilder, int, boolean):int");
    }

    public static int A02(String str, int i) {
        int i2;
        char cCharAt;
        int length = str.length();
        boolean z = false;
        while (i < length) {
            if (str.charAt(i) == '%' && length > (i2 = i + 1) && ((cCharAt = str.charAt(i2)) == 's' || cCharAt == 'd' || cCharAt == '%')) {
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
            char cCharAt = str.charAt(i);
            if (cCharAt == '%' && (length <= (i = i + 1) || str.charAt(i) != '%')) {
                if (z) {
                    return -1;
                }
                throw AnonymousClass000.A0F();
            }
            if (sb == null) {
                i3++;
            } else {
                sb.append(cCharAt);
            }
            i++;
        }
        if (z) {
            return i2 + i3;
        }
        return -3;
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str) {
        int iA00 = A00(null, null, null, null, str, null, 0);
        if (iA00 == -1) {
            return A05(str, new Object[0]);
        }
        if (iA00 == -2) {
            return str;
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(iA00);
        A00(null, null, null, null, str, sbA0c, 0);
        return sbA0c.toString();
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj, @Nullable Object obj2) {
        int iA00 = A00(obj, obj2, null, null, str, null, 2);
        if (iA00 == -1) {
            return A05(str, AnonymousClass000.A1b(obj, obj2, 2));
        }
        if (iA00 == -2) {
            return str;
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(iA00);
        A00(obj, obj2, null, null, str, sbA0c, 2);
        return sbA0c.toString();
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4) {
        int iA00 = A00(obj, obj2, obj3, obj4, str, null, 4);
        if (iA00 == -1) {
            Object[] objArrA1b = AnonymousClass000.A1b(obj, obj2, 4);
            objArrA1b[2] = obj3;
            objArrA1b[3] = obj4;
            return A05(str, objArrA1b);
        }
        if (iA00 == -2) {
            return str;
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(iA00);
        A00(obj, obj2, obj3, obj4, str, sbA0c, 4);
        return sbA0c.toString();
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, Object... objArr) {
        int iA04 = A04(str, null, objArr);
        if (iA04 == -1) {
            return A05(str, objArr);
        }
        if (iA04 == -2) {
            return str;
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(iA04);
        A04(str, sbA0c, objArr);
        return sbA0c.toString();
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj) {
        int iA00 = A00(obj, null, null, null, str, null, 1);
        if (iA00 == -1) {
            return A05(str, obj);
        }
        if (iA00 == -2) {
            return str;
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(iA00);
        A00(obj, null, null, null, str, sbA0c, 1);
        return sbA0c.toString();
    }
}
