package com.facebook.common.stringformat;

import com.facebook.infer.annotation.NullsafeStrict;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Formattable;
import java.util.Formatter;
import java.util.MissingFormatArgumentException;
import java.util.UnknownFormatConversionException;
import javax.annotation.Nullable;

@NullsafeStrict
@DoNotStrip
/* loaded from: classes.dex */
public class StringFormatUtil {
    private static final Object[] SINGLE_ITEM_NULL_OBJECT_ARRAY = {null};

    @DoNotStrip
    public static String formatStrLocaleSafe(String str) {
        return formatStrLocaleSafeInner(str, 0, null, null, null, null, null);
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj) {
        return formatStrLocaleSafeInner(str, 1, obj, null, null, null, null);
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj, @Nullable Object obj2) {
        return formatStrLocaleSafeInner(str, 2, obj, obj2, null, null, null);
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3) {
        return formatStrLocaleSafeInner(str, 3, obj, obj2, obj3, null, null);
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4) {
        return formatStrLocaleSafeInner(str, 4, obj, obj2, obj3, obj4, null);
    }

    @DoNotStrip
    public static String formatStrLocaleSafe(String str, Object... objArr) {
        return formatStrLocaleSafeInner(str, -1, null, null, null, null, objArr);
    }

    private static String formatStrLocaleSafeInner(String str, int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4, @Nullable Object[] objArr) {
        int doDryRunInternal = doDryRunInternal(str, i, obj, obj2, obj3, obj4, objArr);
        if (doDryRunInternal == -1) {
            return fallbackToSystem(str, i, obj, obj2, obj3, obj4, objArr);
        }
        if (doDryRunInternal == -2) {
            return str;
        }
        StringBuilder sb = new StringBuilder(doDryRunInternal);
        if (i == -1) {
            doFormatArray(sb, str, objArr);
        } else {
            doFormatArgs(sb, str, i, obj, obj2, obj3, obj4);
        }
        return sb.toString();
    }

    @DoNotStrip
    public static void appendFormatStrLocaleSafe(StringBuilder sb, String str, Object... objArr) {
        int doDryRunInternal = doDryRunInternal(str, -1, null, null, null, null, objArr);
        if (doDryRunInternal == -1) {
            new Formatter(sb).format(null, str, objArr);
        } else if (doDryRunInternal == -2) {
            sb.append(str);
        } else {
            sb.ensureCapacity(doDryRunInternal);
            doFormatArray(sb, str, objArr);
        }
    }

    private static int doDryRun(String str) {
        return doFormatArgs(null, str, 0, null, null, null, null);
    }

    private static int doDryRun(String str, @Nullable Object obj) {
        return doFormatArgs(null, str, 1, obj, null, null, null);
    }

    private static int doDryRun(String str, @Nullable Object obj, @Nullable Object obj2) {
        return doFormatArgs(null, str, 2, obj, obj2, null, null);
    }

    private static int doDryRun(String str, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3) {
        return doFormatArgs(null, str, 3, obj, obj2, obj3, null);
    }

    private static int doDryRun(String str, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4) {
        return doFormatArgs(null, str, 4, obj, obj2, obj3, obj4);
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x004a, code lost:
    
        if (r14 == r1) goto L33;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x004e, code lost:
    
        if (r14 != (-201)) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0055, code lost:
    
        return processRemainingString(r17, r18, r14, r15, r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0056, code lost:
    
        if (r11 == false) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0058, code lost:
    
        return r15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0059, code lost:
    
        return -3;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static int doFormatArgs(@javax.annotation.Nullable java.lang.StringBuilder r17, java.lang.String r18, int r19, @javax.annotation.Nullable java.lang.Object r20, @javax.annotation.Nullable java.lang.Object r21, @javax.annotation.Nullable java.lang.Object r22, @javax.annotation.Nullable java.lang.Object r23) {
        /*
            r8 = r17
            r9 = r18
            r10 = r19
            r0 = 0
            if (r8 != 0) goto Lc
            r1 = 1
            r11 = 1
            goto Ld
        Lc:
            r11 = 0
        Ld:
            r12 = -1
            if (r10 != 0) goto L12
            r13 = -1
            goto L13
        L12:
            r13 = 0
        L13:
            r7 = r13
            r14 = 0
            r15 = 0
        L16:
            r6 = -200(0xffffffffffffff38, float:NaN)
            if (r7 >= r10) goto L48
            r0 = r17
            r1 = r18
            r2 = r14
            r3 = r20
            r4 = r21
            r5 = r22
            r6 = r23
            r16 = r7
            int r0 = appendSegmentFormatArgs(r0, r1, r2, r3, r4, r5, r6, r7)
            if (r0 != r12) goto L30
            return r12
        L30:
            if (r11 == 0) goto L33
            int r15 = r15 + r0
        L33:
            int r14 = getNextFormatSegmentIndex(r9, r14)
            r0 = r16
            r1 = -200(0xffffffffffffff38, float:NaN)
            if (r0 != r13) goto L43
            if (r14 != r1) goto L43
            if (r11 == 0) goto L43
            r0 = -2
            return r0
        L43:
            if (r14 < 0) goto L4a
            int r7 = r0 + 1
            goto L16
        L48:
            r1 = -200(0xffffffffffffff38, float:NaN)
        L4a:
            if (r14 == r1) goto L56
            r0 = -201(0xffffffffffffff37, float:NaN)
            if (r14 != r0) goto L51
            goto L56
        L51:
            int r0 = processRemainingString(r8, r9, r14, r15, r11)
            return r0
        L56:
            if (r11 == 0) goto L59
            return r15
        L59:
            r0 = -3
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.doFormatArgs(java.lang.StringBuilder, java.lang.String, int, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):int");
    }

    private static int appendSegmentFormatArgs(@Nullable StringBuilder sb, String str, int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4, int i2) {
        if (i2 == -1) {
            return appendSegmentFormat(sb, str, i, null, false);
        }
        if (i2 == 0) {
            return appendSegmentFormat(sb, str, i, obj, true);
        }
        if (i2 == 1) {
            return appendSegmentFormat(sb, str, i, obj2, true);
        }
        if (i2 == 2) {
            return appendSegmentFormat(sb, str, i, obj3, true);
        }
        if (i2 == 3) {
            return appendSegmentFormat(sb, str, i, obj4, true);
        }
        throw new AssertionError();
    }

    private static int doFormatArray(@Nullable StringBuilder sb, String str, @Nullable Object... objArr) {
        boolean z;
        boolean z2 = true;
        int i = 0;
        boolean z3 = sb == null;
        if (objArr == null || objArr.length == 0) {
            objArr = SINGLE_ITEM_NULL_OBJECT_ARRAY;
            z = true;
        } else {
            z = false;
        }
        int length = objArr.length;
        int i2 = 0;
        int i3 = 0;
        boolean z4 = false;
        while (i < length) {
            int appendSegmentFormat = appendSegmentFormat(sb, str, i2, objArr[i], !z);
            if (appendSegmentFormat != -1) {
                if (z3) {
                    i3 += appendSegmentFormat;
                }
                i2 = getNextFormatSegmentIndex(str, i2);
                if (i2 == -200) {
                    break;
                }
                if (i2 == -201) {
                    break;
                }
                i++;
                z4 = true;
            } else {
                return -1;
            }
        }
        z2 = z4;
        if (z3 && !z2) {
            return -2;
        }
        if (i2 != -200 && i2 != -201) {
            return processRemainingString(sb, str, i2, i3, z3);
        }
        if (z3) {
            return i3;
        }
        return -3;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0047 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static int appendSegmentFormat(@javax.annotation.Nullable java.lang.StringBuilder r9, java.lang.String r10, int r11, @javax.annotation.Nullable java.lang.Object r12, boolean r13) {
        /*
            int r0 = r10.length()
            r1 = 0
            r2 = 0
        L6:
            if (r11 >= r0) goto L59
            char r3 = r10.charAt(r11)
            r4 = 37
            r5 = 1
            if (r3 != r4) goto L4f
            int r3 = validateFormatPercent(r10, r11)
            r6 = -100
            r7 = -1
            if (r3 != r6) goto L4e
            int r3 = r11 + 1
            char r6 = r10.charAt(r3)
            if (r13 != 0) goto L25
            if (r6 == r4) goto L25
            return r7
        L25:
            r8 = 115(0x73, float:1.61E-43)
            if (r6 != r8) goto L2f
            int r3 = appendStringTypeArg(r9, r12)
        L2d:
            r4 = 1
            goto L45
        L2f:
            r8 = 100
            if (r6 != r8) goto L38
            int r3 = appendIntTypeArg(r9, r12)
            goto L2d
        L38:
            if (r6 != r4) goto L43
            if (r9 == 0) goto L3f
            r9.append(r4)
        L3f:
            r11 = r3
            r3 = 1
            r4 = 0
            goto L45
        L43:
            r3 = -1
            goto L2d
        L45:
            if (r3 != r7) goto L48
            return r7
        L48:
            if (r9 != 0) goto L4b
            int r2 = r2 + r3
        L4b:
            if (r4 != 0) goto L59
            goto L57
        L4e:
            return r7
        L4f:
            if (r9 != 0) goto L54
            int r2 = r2 + 1
            goto L57
        L54:
            r9.append(r3)
        L57:
            int r11 = r11 + r5
            goto L6
        L59:
            if (r9 != 0) goto L5c
            return r2
        L5c:
            r9 = -3
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.appendSegmentFormat(java.lang.StringBuilder, java.lang.String, int, java.lang.Object, boolean):int");
    }

    private static int appendStringTypeArg(@Nullable StringBuilder sb, @Nullable Object obj) {
        if (obj instanceof Formattable) {
            if (sb == null) {
                return -1;
            }
            throw new AssertionError();
        }
        String str = null;
        if (obj instanceof String) {
            str = (String) obj;
        } else if (obj != null) {
            str = obj.toString();
        }
        if (str == null) {
            str = "null";
        }
        if (sb == null) {
            return str.length();
        }
        sb.append(str);
        return -3;
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x0057 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0058 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static int appendIntTypeArg(@javax.annotation.Nullable java.lang.StringBuilder r2, @javax.annotation.Nullable java.lang.Object r3) {
        /*
            r0 = 4
            if (r3 != 0) goto Lc
            if (r2 != 0) goto L6
            goto L55
        L6:
            java.lang.String r3 = "null"
            r2.append(r3)
            goto L54
        Lc:
            boolean r1 = r3 instanceof java.lang.Integer
            if (r1 == 0) goto L1f
            if (r2 != 0) goto L15
            r0 = 11
            goto L55
        L15:
            java.lang.Number r3 = (java.lang.Number) r3
            int r3 = r3.intValue()
            r2.append(r3)
            goto L54
        L1f:
            boolean r1 = r3 instanceof java.lang.Short
            if (r1 == 0) goto L31
            if (r2 != 0) goto L27
            r0 = 6
            goto L55
        L27:
            java.lang.Number r3 = (java.lang.Number) r3
            int r3 = r3.intValue()
            r2.append(r3)
            goto L54
        L31:
            boolean r1 = r3 instanceof java.lang.Byte
            if (r1 == 0) goto L42
            if (r2 != 0) goto L38
            goto L55
        L38:
            java.lang.Number r3 = (java.lang.Number) r3
            int r3 = r3.intValue()
            r2.append(r3)
            goto L54
        L42:
            boolean r0 = r3 instanceof java.lang.Long
            if (r0 == 0) goto L5a
            if (r2 != 0) goto L4b
            r0 = 20
            goto L55
        L4b:
            java.lang.Long r3 = (java.lang.Long) r3
            long r0 = r3.longValue()
            r2.append(r0)
        L54:
            r0 = 0
        L55:
            if (r2 != 0) goto L58
            return r0
        L58:
            r2 = -3
            return r2
        L5a:
            if (r2 != 0) goto L5e
            r2 = -1
            return r2
        L5e:
            java.lang.AssertionError r2 = new java.lang.AssertionError
            r2.<init>()
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.appendIntTypeArg(java.lang.StringBuilder, java.lang.Object):int");
    }

    private static int processRemainingString(@Nullable StringBuilder sb, String str, int i, int i2, boolean z) {
        int length = str.length();
        int i3 = 0;
        while (i < length) {
            char charAt = str.charAt(i);
            if (charAt == '%' && (length <= (i = i + 1) || str.charAt(i) != '%')) {
                if (z) {
                    return -1;
                }
                throw new AssertionError();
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

    private static int validateFormatPercent(String str, int i) {
        int i2 = i + 1;
        if (str.length() <= i2) {
            return -101;
        }
        char charAt = str.charAt(i2);
        return (charAt == 's' || charAt == 'd' || charAt == '%') ? -100 : -101;
    }

    private static int getNextFormatSegmentIndex(String str, int i) {
        int length = str.length();
        boolean z = false;
        while (i < length) {
            if (str.charAt(i) == '%' && validateFormatPercent(str, i) == -100) {
                int i2 = i + 1;
                if (str.charAt(i2) != '%') {
                    return i + 2;
                }
                i = i2;
                z = true;
            }
            i++;
        }
        return z ? -201 : -200;
    }

    private static String fallbackToSystem(String str, int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4, @Nullable Object[] objArr) {
        if (i == 0) {
            return doFallbackToSystem(str, new Object[0]);
        }
        if (i == 1) {
            return doFallbackToSystem(str, obj);
        }
        if (i == 2) {
            return doFallbackToSystem(str, obj, obj2);
        }
        if (i == 3) {
            return doFallbackToSystem(str, obj, obj2, obj3);
        }
        if (i == 4) {
            return doFallbackToSystem(str, obj, obj2, obj3, obj4);
        }
        return doFallbackToSystem(str, objArr);
    }

    private static String doFallbackToSystem(String str, @Nullable Object... objArr) {
        try {
            return String.format(null, str, objArr);
        } catch (MissingFormatArgumentException | UnknownFormatConversionException e) {
            throw new RuntimeException(e.getMessage() + ": " + str);
        }
    }

    private static int doDryRunInternal(String str, int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4, @Nullable Object[] objArr) {
        if (i == 0) {
            return doDryRun(str);
        }
        if (i == 1) {
            return doDryRun(str, obj);
        }
        if (i == 2) {
            return doDryRun(str, obj, obj2);
        }
        if (i == 3) {
            return doDryRun(str, obj, obj2, obj3);
        }
        if (i == 4) {
            return doDryRun(str, obj, obj2, obj3, obj4);
        }
        return doFormatArray(null, str, objArr);
    }
}
