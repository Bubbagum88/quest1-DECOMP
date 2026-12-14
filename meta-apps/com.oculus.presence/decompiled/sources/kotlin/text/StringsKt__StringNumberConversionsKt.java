package kotlin.text;

import X.C00170Hu;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class StringsKt__StringNumberConversionsKt extends StringsKt__StringNumberConversionsJVMKt {
    public static final Void numberFormatError(String str) {
        Intrinsics.A03(str, 0);
        throw new NumberFormatException(C00170Hu.A04("Invalid number format: '", '\'', str));
    }

    public static final Byte toByteOrNull(String str, int i) {
        int intValue;
        Intrinsics.A03(str, 0);
        Integer intOrNull = toIntOrNull(str, i);
        if (intOrNull == null || (intValue = intOrNull.intValue()) < -128 || intValue > 127) {
            return null;
        }
        return Byte.valueOf((byte) intValue);
    }

    public static final Integer toIntOrNull(String str, int i) {
        boolean z;
        int i2;
        Intrinsics.A03(str, 0);
        CharsKt__CharJVMKt.checkRadix(i);
        int length = str.length();
        if (length != 0) {
            int i3 = 0;
            char charAt = str.charAt(0);
            int i4 = -2147483647;
            int i5 = 1;
            if (Intrinsics.compare((int) charAt, 48) >= 0) {
                z = false;
                i5 = 0;
            } else if (length != 1) {
                if (charAt == '-') {
                    i4 = Integer.MIN_VALUE;
                    z = true;
                } else if (charAt == '+') {
                    z = false;
                }
            }
            int i6 = -59652323;
            while (i5 < length) {
                int digit = Character.digit((int) str.charAt(i5), i);
                if (digit >= 0 && ((i3 >= i6 || (i6 == -59652323 && i3 >= (i6 = i4 / i))) && (i2 = i3 * i) >= i4 + digit)) {
                    i3 = i2 - digit;
                    i5++;
                }
            }
            return z ? Integer.valueOf(i3) : Integer.valueOf(-i3);
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:34:0x0068, code lost:
    
        if (r1 == '+') goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Long toLongOrNull(java.lang.String r17, int r18) {
        /*
            r0 = 0
            r10 = r17
            kotlin.jvm.internal.Intrinsics.A03(r10, r0)
            r9 = r18
            kotlin.text.CharsKt__CharJVMKt.checkRadix(r9)
            int r8 = r10.length()
            r18 = 0
            if (r8 == 0) goto L58
            r17 = 0
            char r1 = r10.charAt(r0)
            r0 = 48
            int r0 = kotlin.jvm.internal.Intrinsics.compare(r1, r0)
            r15 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            r7 = 1
            if (r0 >= 0) goto L6b
            if (r8 == r7) goto L58
            r0 = 45
            if (r1 != r0) goto L66
            r15 = -9223372036854775808
            r17 = 1
        L31:
            r13 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
            r5 = 0
            r11 = -256204778801521550(0xfc71c71c71c71c72, double:-2.772000429909333E291)
        L3d:
            if (r7 >= r8) goto L6d
            char r0 = r10.charAt(r7)
            int r2 = java.lang.Character.digit(r0, r9)
            if (r2 < 0) goto L58
            int r0 = (r5 > r11 ? 1 : (r5 == r11 ? 0 : -1))
            if (r0 >= 0) goto L59
            int r0 = (r11 > r13 ? 1 : (r11 == r13 ? 0 : -1))
            if (r0 != 0) goto L58
            long r0 = (long) r9
            long r11 = r15 / r0
            int r0 = (r5 > r11 ? 1 : (r5 == r11 ? 0 : -1))
            if (r0 >= 0) goto L59
        L58:
            return r18
        L59:
            long r0 = (long) r9
            long r5 = r5 * r0
            long r3 = (long) r2
            long r1 = r15 + r3
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 < 0) goto L58
            long r5 = r5 - r3
            int r7 = r7 + 1
            goto L3d
        L66:
            r0 = 43
            if (r1 != r0) goto L58
            goto L31
        L6b:
            r7 = 0
            goto L31
        L6d:
            if (r17 == 0) goto L74
            java.lang.Long r18 = java.lang.Long.valueOf(r5)
            return r18
        L74:
            long r0 = -r5
            java.lang.Long r18 = java.lang.Long.valueOf(r0)
            return r18
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.StringsKt__StringNumberConversionsKt.toLongOrNull(java.lang.String, int):java.lang.Long");
    }

    public static final Short toShortOrNull(String str, int i) {
        int intValue;
        Intrinsics.A03(str, 0);
        Integer intOrNull = toIntOrNull(str, i);
        if (intOrNull == null || (intValue = intOrNull.intValue()) < -32768 || intValue > 32767) {
            return null;
        }
        return Short.valueOf((short) intValue);
    }

    public static final Byte toByteOrNull(String str) {
        Intrinsics.A03(str, 0);
        return toByteOrNull(str, 10);
    }

    public static final Integer toIntOrNull(String str) {
        Intrinsics.A03(str, 0);
        return toIntOrNull(str, 10);
    }

    public static final Long toLongOrNull(String str) {
        Intrinsics.A03(str, 0);
        return toLongOrNull(str, 10);
    }

    public static final Short toShortOrNull(String str) {
        Intrinsics.A03(str, 0);
        return toShortOrNull(str, 10);
    }
}
