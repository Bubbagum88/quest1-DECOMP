package com.facebook.common.stringformat;

import com.facebook.h.a.a;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.Formattable;
import java.util.Formatter;
import java.util.MissingFormatArgumentException;
import java.util.UnknownFormatConversionException;

@NullsafeStrict
@a
/* loaded from: classes.dex */
public class StringFormatUtil {
    private static final Object[] a = {null};

    private static int a(String str) {
        return a((StringBuilder) null, str, 0, (Object) null, (Object) null, (Object) null, (Object) null);
    }

    private static int a(String str, int i) {
        int i2 = i + 1;
        if (str.length() <= i2) {
            return -101;
        }
        char charAt = str.charAt(i2);
        return (charAt == 's' || charAt == 'd' || charAt == '%') ? -100 : -101;
    }

    private static int a(String str, Object obj) {
        return a((StringBuilder) null, str, 1, obj, (Object) null, (Object) null, (Object) null);
    }

    private static int a(String str, Object obj, Object obj2) {
        return a((StringBuilder) null, str, 2, obj, obj2, (Object) null, (Object) null);
    }

    private static int a(String str, Object obj, Object obj2, Object obj3) {
        return a((StringBuilder) null, str, 3, obj, obj2, obj3, (Object) null);
    }

    private static int a(String str, Object obj, Object obj2, Object obj3, Object obj4) {
        return a((StringBuilder) null, str, 4, obj, obj2, obj3, obj4);
    }

    private static int a(StringBuilder sb, Object obj) {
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

    private static int a(StringBuilder sb, String str, int i, int i2, boolean z) {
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

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0049, code lost:
    
        r1 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x004b, code lost:
    
        if (r15 == r0) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x004f, code lost:
    
        if (r15 != (-201)) goto L32;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0056, code lost:
    
        return a(r17, r18, r15, r1, r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0057, code lost:
    
        if (r11 == false) goto L36;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0059, code lost:
    
        return r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x005a, code lost:
    
        return -3;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static int a(java.lang.StringBuilder r17, java.lang.String r18, int r19, java.lang.Object r20, java.lang.Object r21, java.lang.Object r22, java.lang.Object r23) {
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
            r14 = r13
            r15 = 0
            r16 = 0
        L17:
            r7 = -200(0xffffffffffffff38, float:NaN)
            if (r14 >= r10) goto L47
            r0 = r17
            r1 = r18
            r2 = r15
            r3 = r20
            r4 = r21
            r5 = r22
            r6 = r23
            r7 = r14
            int r0 = a(r0, r1, r2, r3, r4, r5, r6, r7)
            if (r0 != r12) goto L30
            return r12
        L30:
            if (r11 == 0) goto L34
            int r16 = r16 + r0
        L34:
            int r15 = b(r9, r15)
            r0 = -200(0xffffffffffffff38, float:NaN)
            if (r14 != r13) goto L42
            if (r15 != r0) goto L42
            if (r11 == 0) goto L42
            r0 = -2
            return r0
        L42:
            if (r15 < 0) goto L49
            int r14 = r14 + 1
            goto L17
        L47:
            r0 = -200(0xffffffffffffff38, float:NaN)
        L49:
            r1 = r16
            if (r15 == r0) goto L57
            r0 = -201(0xffffffffffffff37, float:NaN)
            if (r15 != r0) goto L52
            goto L57
        L52:
            int r0 = a(r8, r9, r15, r1, r11)
            return r0
        L57:
            if (r11 == 0) goto L5a
            return r1
        L5a:
            r0 = -3
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.a(java.lang.StringBuilder, java.lang.String, int, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):int");
    }

    private static int a(StringBuilder sb, String str, int i, Object obj, Object obj2, Object obj3, Object obj4, int i2) {
        if (i2 == -1) {
            return a(sb, str, i, (Object) null, false);
        }
        if (i2 == 0) {
            return a(sb, str, i, obj, true);
        }
        if (i2 == 1) {
            return a(sb, str, i, obj2, true);
        }
        if (i2 == 2) {
            return a(sb, str, i, obj3, true);
        }
        if (i2 == 3) {
            return a(sb, str, i, obj4, true);
        }
        throw new AssertionError();
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0049 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static int a(java.lang.StringBuilder r9, java.lang.String r10, int r11, java.lang.Object r12, boolean r13) {
        /*
            int r0 = r10.length()
            r1 = 0
            r2 = 0
        L6:
            if (r11 >= r0) goto L5c
            char r3 = r10.charAt(r11)
            r4 = 37
            r5 = 1
            if (r3 != r4) goto L52
            int r3 = a(r10, r11)
            r6 = -100
            r7 = -1
            if (r3 != r6) goto L51
            int r3 = r11 + 1
            char r6 = r10.charAt(r3)
            if (r13 != 0) goto L25
            if (r6 == r4) goto L25
            return r7
        L25:
            r8 = 115(0x73, float:1.61E-43)
            if (r6 != r8) goto L30
            int r3 = a(r9, r12)
        L2d:
            r4 = r11
            r11 = 1
            goto L47
        L30:
            r8 = 100
            if (r6 != r8) goto L39
            int r3 = b(r9, r12)
            goto L2d
        L39:
            if (r6 != r4) goto L44
            if (r9 == 0) goto L40
            r9.append(r4)
        L40:
            r4 = r3
            r11 = 0
            r3 = 1
            goto L47
        L44:
            r4 = r11
            r11 = 1
            r3 = -1
        L47:
            if (r3 != r7) goto L4a
            return r7
        L4a:
            if (r9 != 0) goto L4d
            int r2 = r2 + r3
        L4d:
            if (r11 != 0) goto L5c
            r11 = r4
            goto L5a
        L51:
            return r7
        L52:
            if (r9 != 0) goto L57
            int r2 = r2 + 1
            goto L5a
        L57:
            r9.append(r3)
        L5a:
            int r11 = r11 + r5
            goto L6
        L5c:
            if (r9 != 0) goto L5f
            return r2
        L5f:
            r9 = -3
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.a(java.lang.StringBuilder, java.lang.String, int, java.lang.Object, boolean):int");
    }

    private static int a(StringBuilder sb, String str, Object... objArr) {
        boolean z;
        int i = 0;
        boolean z2 = sb == null;
        if (objArr == null || objArr.length == 0) {
            objArr = a;
            z = true;
        } else {
            z = false;
        }
        int length = objArr.length;
        int i2 = 0;
        int i3 = 0;
        boolean z3 = false;
        while (true) {
            if (i >= length) {
                break;
            }
            int a2 = a(sb, str, i2, objArr[i], !z);
            if (a2 == -1) {
                return -1;
            }
            if (z2) {
                i3 += a2;
            }
            i2 = b(str, i2);
            if (i2 == -200) {
                break;
            }
            if (i2 == -201) {
                z3 = true;
                break;
            }
            i++;
            z3 = true;
        }
        if (z2 && !z3) {
            return -2;
        }
        if (i2 != -200 && i2 != -201) {
            return a(sb, str, i2, i3, z2);
        }
        if (z2) {
            return i3;
        }
        return -3;
    }

    private static String a(String str, int i, Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        int b = b(str, i, obj, obj2, obj3, obj4, objArr);
        if (b == -1) {
            return c(str, i, obj, obj2, obj3, obj4, objArr);
        }
        if (b == -2) {
            return str;
        }
        StringBuilder sb = new StringBuilder(b);
        if (i == -1) {
            a(sb, str, objArr);
        } else {
            a(sb, str, i, obj, obj2, obj3, obj4);
        }
        return sb.toString();
    }

    private static String a(String str, Object... objArr) {
        try {
            return String.format(null, str, objArr);
        } catch (MissingFormatArgumentException | UnknownFormatConversionException e) {
            throw new RuntimeException(e.getMessage() + ": " + str);
        }
    }

    @a
    public static void appendFormatStrLocaleSafe(StringBuilder sb, String str, Object... objArr) {
        int b = b(str, -1, null, null, null, null, objArr);
        if (b == -1) {
            new Formatter(sb).format(null, str, objArr);
        } else if (b == -2) {
            sb.append(str);
        } else {
            sb.ensureCapacity(b);
            a(sb, str, objArr);
        }
    }

    private static int b(String str, int i) {
        int length = str.length();
        boolean z = false;
        while (i < length) {
            if (str.charAt(i) == '%' && a(str, i) == -100) {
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

    private static int b(String str, int i, Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? a((StringBuilder) null, str, objArr) : a(str, obj, obj2, obj3, obj4) : a(str, obj, obj2, obj3) : a(str, obj, obj2) : a(str, obj) : a(str);
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x002b, code lost:
    
        if (r2 == null) goto L26;
     */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0043 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0044 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static int b(java.lang.StringBuilder r2, java.lang.Object r3) {
        /*
            r0 = 4
            if (r3 != 0) goto Lc
            if (r2 != 0) goto L6
            goto L41
        L6:
            java.lang.String r3 = "null"
            r2.append(r3)
            goto L40
        Lc:
            boolean r1 = r3 instanceof java.lang.Integer
            if (r1 == 0) goto L1f
            if (r2 != 0) goto L15
            r0 = 11
            goto L41
        L15:
            java.lang.Number r3 = (java.lang.Number) r3
            int r3 = r3.intValue()
            r2.append(r3)
            goto L40
        L1f:
            boolean r1 = r3 instanceof java.lang.Short
            if (r1 == 0) goto L27
            if (r2 != 0) goto L15
            r0 = 6
            goto L41
        L27:
            boolean r1 = r3 instanceof java.lang.Byte
            if (r1 == 0) goto L2e
            if (r2 != 0) goto L15
            goto L41
        L2e:
            boolean r0 = r3 instanceof java.lang.Long
            if (r0 == 0) goto L46
            if (r2 != 0) goto L37
            r0 = 20
            goto L41
        L37:
            java.lang.Long r3 = (java.lang.Long) r3
            long r0 = r3.longValue()
            r2.append(r0)
        L40:
            r0 = 0
        L41:
            if (r2 != 0) goto L44
            return r0
        L44:
            r2 = -3
            return r2
        L46:
            if (r2 != 0) goto L4a
            r2 = -1
            return r2
        L4a:
            java.lang.AssertionError r2 = new java.lang.AssertionError
            r2.<init>()
            goto L51
        L50:
            throw r2
        L51:
            goto L50
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.stringformat.StringFormatUtil.b(java.lang.StringBuilder, java.lang.Object):int");
    }

    private static String c(String str, int i, Object obj, Object obj2, Object obj3, Object obj4, Object[] objArr) {
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? a(str, objArr) : a(str, obj, obj2, obj3, obj4) : a(str, obj, obj2, obj3) : a(str, obj, obj2) : a(str, obj) : a(str, new Object[0]);
    }

    @a
    public static String formatStrLocaleSafe(String str) {
        return a(str, 0, (Object) null, (Object) null, (Object) null, (Object) null, (Object[]) null);
    }

    @a
    public static String formatStrLocaleSafe(String str, Object obj) {
        return a(str, 1, obj, (Object) null, (Object) null, (Object) null, (Object[]) null);
    }

    @a
    public static String formatStrLocaleSafe(String str, Object obj, Object obj2) {
        return a(str, 2, obj, obj2, (Object) null, (Object) null, (Object[]) null);
    }

    @a
    public static String formatStrLocaleSafe(String str, Object obj, Object obj2, Object obj3) {
        return a(str, 3, obj, obj2, obj3, (Object) null, (Object[]) null);
    }

    @a
    public static String formatStrLocaleSafe(String str, Object obj, Object obj2, Object obj3, Object obj4) {
        return a(str, 4, obj, obj2, obj3, obj4, (Object[]) null);
    }

    @a
    public static String formatStrLocaleSafe(String str, Object... objArr) {
        return a(str, -1, (Object) null, (Object) null, (Object) null, (Object) null, objArr);
    }
}
