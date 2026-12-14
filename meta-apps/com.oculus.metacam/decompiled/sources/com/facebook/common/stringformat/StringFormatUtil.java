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
    public static final Object[] SINGLE_ITEM_NULL_OBJECT_ARRAY = {null};

    @DoNotStrip
    public static void appendFormatStrLocaleSafe(StringBuilder sb, String str, Object... objArr) {
        int doFormatArray = doFormatArray(null, str, objArr);
        if (doFormatArray == -1) {
            new Formatter(sb).format(null, str, objArr);
        } else if (doFormatArray == -2) {
            sb.append(str);
        } else {
            sb.ensureCapacity(doFormatArray);
            doFormatArray(sb, str, objArr);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x000d A[ORIG_RETURN, RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:9:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int appendIntTypeArg(@javax.annotation.Nullable java.lang.StringBuilder r2, @javax.annotation.Nullable java.lang.Object r3) {
        /*
            r1 = 4
            if (r3 != 0) goto Lf
            if (r2 == 0) goto Lb
            java.lang.String r0 = "null"
            r2.append(r0)
        La:
            r1 = 0
        Lb:
            if (r2 == 0) goto Le
            r1 = -3
        Le:
            return r1
        Lf:
            boolean r0 = r3 instanceof java.lang.Integer
            if (r0 == 0) goto L22
            if (r2 != 0) goto L18
            r1 = 11
            goto Lb
        L18:
            java.lang.Number r3 = (java.lang.Number) r3
            int r0 = r3.intValue()
            r2.append(r0)
            goto La
        L22:
            boolean r0 = r3 instanceof java.lang.Short
            if (r0 == 0) goto L34
            if (r2 != 0) goto L2a
            r1 = 6
            goto Lb
        L2a:
            java.lang.Number r3 = (java.lang.Number) r3
            int r0 = r3.intValue()
            r2.append(r0)
            goto La
        L34:
            boolean r0 = r3 instanceof java.lang.Byte
            if (r0 == 0) goto L44
            if (r2 == 0) goto Lb
            java.lang.Number r3 = (java.lang.Number) r3
            int r0 = r3.intValue()
            r2.append(r0)
            goto La
        L44:
            boolean r0 = r3 instanceof java.lang.Long
            if (r0 == 0) goto L57
            if (r2 != 0) goto L4d
            r1 = 20
            goto Lb
        L4d:
            java.lang.Long r3 = (java.lang.Long) r3
            long r0 = r3.longValue()
            r2.append(r0)
            goto La
        L57:
            if (r2 != 0) goto L5b
            r0 = -1
            return r0
        L5b:
            java.lang.AssertionError r0 = new java.lang.AssertionError
            r0.<init>()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.appendIntTypeArg(java.lang.StringBuilder, java.lang.Object):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x002f A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int appendSegmentFormat(@javax.annotation.Nullable java.lang.StringBuilder r8, java.lang.String r9, int r10, @javax.annotation.Nullable java.lang.Object r11, boolean r12) {
        /*
            int r5 = r9.length()
            r7 = 0
        L5:
            if (r10 >= r5) goto L4c
            char r0 = r9.charAt(r10)
            r6 = 37
            r4 = 1
            if (r0 != r6) goto L50
            int r1 = validateFormatPercent(r9, r10)
            r0 = -100
            r3 = -1
            if (r1 != r0) goto L5a
            int r2 = r10 + 1
            char r1 = r9.charAt(r2)
            if (r12 != 0) goto L24
            if (r1 == r6) goto L24
            return r3
        L24:
            r0 = 115(0x73, float:1.61E-43)
            if (r1 != r0) goto L30
            int r1 = appendStringTypeArg(r8, r11)
        L2c:
            r0 = 1
        L2d:
            if (r1 != r3) goto L47
            return r3
        L30:
            r0 = 100
            if (r1 != r0) goto L39
            int r1 = appendIntTypeArg(r8, r11)
            goto L2c
        L39:
            if (r1 != r6) goto L44
            if (r8 == 0) goto L40
            r8.append(r6)
        L40:
            r10 = r2
            r0 = 0
            r1 = 1
            goto L2d
        L44:
            r0 = 1
            r1 = -1
            goto L2d
        L47:
            if (r8 != 0) goto L4a
            int r7 = r7 + r1
        L4a:
            if (r0 == 0) goto L54
        L4c:
            if (r8 == 0) goto L4f
            r7 = -3
        L4f:
            return r7
        L50:
            if (r8 != 0) goto L56
            int r7 = r7 + 1
        L54:
            int r10 = r10 + r4
            goto L5
        L56:
            r8.append(r0)
            goto L54
        L5a:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.appendSegmentFormat(java.lang.StringBuilder, java.lang.String, int, java.lang.Object, boolean):int");
    }

    public static int appendSegmentFormatArgs(@Nullable StringBuilder sb, String str, int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4, int i2) {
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

    public static int appendStringTypeArg(@Nullable StringBuilder sb, @Nullable Object obj) {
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

    public static int doDryRunInternal(String str, int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4, @Nullable Object[] objArr) {
        if (i == 0) {
            return doFormatArgs(null, str, 0, null, null, null, null);
        }
        if (i == 1) {
            return doFormatArgs(null, str, 1, obj, null, null, null);
        }
        if (i == 2) {
            return doFormatArgs(null, str, 2, obj, obj2, null, null);
        }
        if (i == 3) {
            return doFormatArgs(null, str, 3, obj, obj2, obj3, null);
        }
        if (i != 4) {
            return doFormatArray(null, str, objArr);
        }
        return doFormatArgs(null, str, 4, obj, obj2, obj3, obj4);
    }

    public static String doFallbackToSystem(String str, @Nullable Object... objArr) {
        try {
            return String.format(null, str, objArr);
        } catch (MissingFormatArgumentException | UnknownFormatConversionException e) {
            throw new RuntimeException(e.getMessage() + ": " + str);
        }
    }

    public static int doFormatArgs(@Nullable StringBuilder sb, String str, int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4) {
        int i2;
        boolean z = sb == null;
        int i3 = i == 0 ? -1 : 0;
        int i4 = i3;
        int i5 = 0;
        int i6 = 0;
        while (true) {
            if (i4 >= i) {
                i2 = -200;
                break;
            }
            int appendSegmentFormatArgs = appendSegmentFormatArgs(sb, str, i5, obj, obj2, obj3, obj4, i4);
            if (appendSegmentFormatArgs == -1) {
                return -1;
            }
            if (z) {
                i6 += appendSegmentFormatArgs;
            }
            i5 = getNextFormatSegmentIndex(str, i5);
            i2 = -200;
            if (i4 != i3 || i5 != -200 || !z) {
                if (i5 < 0) {
                    break;
                }
                i4++;
            } else {
                return -2;
            }
        }
        if (i5 != i2 && i5 != -201) {
            return processRemainingString(sb, str, i5, i6, z);
        }
        if (z) {
            return i6;
        }
        return -3;
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x002c, code lost:
    
        if (r9 == false) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x002e, code lost:
    
        if (r4 != false) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0030, code lost:
    
        return -2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x003c, code lost:
    
        if (r6 == (-200)) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x003e, code lost:
    
        if (r6 == (-201)) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0044, code lost:
    
        return processRemainingString(r11, r12, r6, r5, r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0045, code lost:
    
        if (r9 == false) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0047, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0048, code lost:
    
        return -3;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int doFormatArray(@javax.annotation.Nullable java.lang.StringBuilder r11, java.lang.String r12, @javax.annotation.Nullable java.lang.Object... r13) {
        /*
            r10 = 0
            if (r11 != 0) goto L3a
            r9 = 1
        L4:
            if (r13 == 0) goto L36
            int r0 = r13.length
            if (r0 == 0) goto L36
            r8 = 0
        La:
            int r7 = r13.length
            r6 = 0
            r5 = 0
            r4 = 0
        Le:
            r3 = -201(0xffffffffffffff37, float:NaN)
            r2 = -200(0xffffffffffffff38, float:NaN)
            if (r10 >= r7) goto L2c
            r1 = r13[r10]
            r0 = r8 ^ 1
            int r1 = appendSegmentFormat(r11, r12, r6, r1, r0)
            r0 = -1
            if (r1 != r0) goto L20
            return r0
        L20:
            if (r9 == 0) goto L23
            int r5 = r5 + r1
        L23:
            int r6 = getNextFormatSegmentIndex(r12, r6)
            if (r6 == r2) goto L2c
            if (r6 != r3) goto L32
            r4 = 1
        L2c:
            if (r9 == 0) goto L3c
            if (r4 != 0) goto L3c
            r0 = -2
            return r0
        L32:
            int r10 = r10 + 1
            r4 = 1
            goto Le
        L36:
            java.lang.Object[] r13 = com.facebook.common.stringformat.StringFormatUtil.SINGLE_ITEM_NULL_OBJECT_ARRAY
            r8 = 1
            goto La
        L3a:
            r9 = 0
            goto L4
        L3c:
            if (r6 == r2) goto L45
            if (r6 == r3) goto L45
            int r0 = processRemainingString(r11, r12, r6, r5, r9)
            return r0
        L45:
            if (r9 == 0) goto L48
            return r5
        L48:
            r0 = -3
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.doFormatArray(java.lang.StringBuilder, java.lang.String, java.lang.Object[]):int");
    }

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

    public static String formatStrLocaleSafeInner(String str, int i, @Nullable Object obj, @Nullable Object obj2, @Nullable Object obj3, @Nullable Object obj4, @Nullable Object[] objArr) {
        int doDryRunInternal = doDryRunInternal(str, i, obj, obj2, obj3, obj4, objArr);
        if (doDryRunInternal != -1) {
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
        if (i != 4) {
            return doFallbackToSystem(str, objArr);
        }
        return doFallbackToSystem(str, obj, obj2, obj3, obj4);
    }

    public static int getNextFormatSegmentIndex(String str, int i) {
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

    public static int processRemainingString(@Nullable StringBuilder sb, String str, int i, int i2, boolean z) {
        int length = str.length();
        int i3 = 0;
        while (i < length) {
            char charAt = str.charAt(i);
            if (charAt != '%' || (length > (i = i + 1) && str.charAt(i) == '%')) {
                if (sb == null) {
                    i3++;
                } else {
                    sb.append(charAt);
                }
                i++;
            } else {
                if (z) {
                    return -1;
                }
                throw new AssertionError();
            }
        }
        if (z) {
            return i2 + i3;
        }
        return -3;
    }

    public static int validateFormatPercent(String str, int i) {
        int i2 = i + 1;
        if (str.length() <= i2) {
            return -101;
        }
        char charAt = str.charAt(i2);
        return (charAt == 's' || charAt == 'd' || charAt == '%') ? -100 : -101;
    }
}
