package kotlin.text;

import X.AnonymousClass001;
import kotlin.UByte;
import kotlin.UInt;
import kotlin.ULong;
import kotlin.UShort;
import kotlin.UnsignedKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class UStringsKt {
    public static final byte toUByte(String str, int i) {
        Intrinsics.A03(str, 0);
        UByte uByteOrNull = toUByteOrNull(str, i);
        if (uByteOrNull != null) {
            return uByteOrNull.data;
        }
        StringsKt__StringNumberConversionsKt.numberFormatError(str);
        throw null;
    }

    public static final UByte toUByteOrNull(String str, int i) {
        Intrinsics.A03(str, 0);
        UInt uIntOrNull = toUIntOrNull(str, i);
        if (uIntOrNull == null) {
            return null;
        }
        int i2 = uIntOrNull.data;
        if (UnsignedKt.uintCompare(i2, 255) <= 0) {
            return AnonymousClass001.A18((byte) i2);
        }
        return null;
    }

    public static final int toUInt(String str, int i) {
        Intrinsics.A03(str, 0);
        UInt uIntOrNull = toUIntOrNull(str, i);
        if (uIntOrNull != null) {
            return uIntOrNull.data;
        }
        StringsKt__StringNumberConversionsKt.numberFormatError(str);
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0021, code lost:
    
        if (r1 == '+') goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.UInt toUIntOrNull(java.lang.String r9, int r10) {
        /*
            r0 = 0
            kotlin.jvm.internal.Intrinsics.A03(r9, r0)
            kotlin.text.CharsKt__CharJVMKt.checkRadix(r10)
            int r6 = r9.length()
            r8 = 0
            if (r6 == 0) goto L23
            r5 = -1
            r7 = 0
            char r1 = r9.charAt(r0)
            r0 = 48
            int r0 = kotlin.jvm.internal.Intrinsics.compare(r1, r0)
            r4 = 1
            if (r0 >= 0) goto L24
            if (r6 == r4) goto L23
            r0 = 43
            if (r1 == r0) goto L25
        L23:
            return r8
        L24:
            r4 = 0
        L25:
            r3 = 119304647(0x71c71c7, float:1.1769572E-34)
            r2 = 119304647(0x71c71c7, float:1.1769572E-34)
        L2b:
            if (r4 >= r6) goto L56
            char r0 = r9.charAt(r4)
            int r1 = java.lang.Character.digit(r0, r10)
            if (r1 < 0) goto L23
            int r0 = kotlin.UnsignedKt.uintCompare(r7, r2)
            if (r0 <= 0) goto L4a
            if (r2 != r3) goto L23
            int r2 = kotlin.UnsignedKt.m408uintDivideJ1ME1BU(r5, r10)
            int r0 = kotlin.UnsignedKt.uintCompare(r7, r2)
            if (r0 <= 0) goto L4a
            return r8
        L4a:
            int r7 = r7 * r10
            int r1 = r1 + r7
            int r0 = kotlin.UnsignedKt.uintCompare(r1, r7)
            if (r0 < 0) goto L23
            int r4 = r4 + 1
            r7 = r1
            goto L2b
        L56:
            kotlin.UInt r0 = X.AnonymousClass001.A19(r7)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.text.UStringsKt.toUIntOrNull(java.lang.String, int):kotlin.UInt");
    }

    public static final long toULong(String str, int i) {
        Intrinsics.A03(str, 0);
        ULong uLongOrNull = toULongOrNull(str, i);
        if (uLongOrNull != null) {
            return uLongOrNull.data;
        }
        StringsKt__StringNumberConversionsKt.numberFormatError(str);
        throw null;
    }

    public static final ULong toULongOrNull(String str, int i) {
        int i2;
        Intrinsics.A03(str, 0);
        CharsKt__CharJVMKt.checkRadix(i);
        int length = str.length();
        if (length != 0) {
            char charAt = str.charAt(0);
            if (Intrinsics.compare((int) charAt, 48) < 0) {
                i2 = (length != 1 && charAt == '+') ? 1 : 0;
            }
            long j = i;
            long j2 = 0;
            long j3 = 512409557603043100L;
            while (i2 < length) {
                int digit = Character.digit((int) str.charAt(i2), i);
                if (digit >= 0) {
                    if (UnsignedKt.ulongCompare(j2, j3) > 0) {
                        if (j3 == 512409557603043100L) {
                            j3 = UnsignedKt.m410ulongDivideeb3DHEI(-1L, j);
                            if (UnsignedKt.ulongCompare(j2, j3) > 0) {
                            }
                        }
                    }
                    long j4 = j2 * j;
                    long A0S = AnonymousClass001.A0S(digit) + j4;
                    if (UnsignedKt.ulongCompare(A0S, j4) >= 0) {
                        i2++;
                        j2 = A0S;
                    }
                }
            }
            return AnonymousClass001.A1A(j2);
        }
        return null;
    }

    public static final short toUShort(String str, int i) {
        Intrinsics.A03(str, 0);
        UShort uShortOrNull = toUShortOrNull(str, i);
        if (uShortOrNull != null) {
            return uShortOrNull.data;
        }
        StringsKt__StringNumberConversionsKt.numberFormatError(str);
        throw null;
    }

    public static final UShort toUShortOrNull(String str, int i) {
        Intrinsics.A03(str, 0);
        UInt uIntOrNull = toUIntOrNull(str, i);
        if (uIntOrNull == null) {
            return null;
        }
        int i2 = uIntOrNull.data;
        if (UnsignedKt.uintCompare(i2, 65535) <= 0) {
            return AnonymousClass001.A1B((short) i2);
        }
        return null;
    }

    /* renamed from: toString-LxnNnR4, reason: not valid java name */
    public static final String m1372toStringLxnNnR4(byte b, int i) {
        CharsKt__CharJVMKt.checkRadix(i);
        String num = Integer.toString(b & 255, i);
        Intrinsics.A01(num);
        return num;
    }

    /* renamed from: toString-JSWoG40, reason: not valid java name */
    public static final String m1371toStringJSWoG40(long j, int i) {
        CharsKt__CharJVMKt.checkRadix(i);
        return UnsignedKt.ulongToString(j, i);
    }

    /* renamed from: toString-V7xB4Y4, reason: not valid java name */
    public static final String m1373toStringV7xB4Y4(int i, int i2) {
        long A0S = AnonymousClass001.A0S(i);
        CharsKt__CharJVMKt.checkRadix(i2);
        String l = Long.toString(A0S, i2);
        Intrinsics.A01(l);
        return l;
    }

    /* renamed from: toString-olVBNx4, reason: not valid java name */
    public static final String m1374toStringolVBNx4(short s, int i) {
        CharsKt__CharJVMKt.checkRadix(i);
        String num = Integer.toString(s & 65535, i);
        Intrinsics.A01(num);
        return num;
    }

    public static final byte toUByte(String str) {
        Intrinsics.A03(str, 0);
        UByte uByteOrNull = toUByteOrNull(str, 10);
        if (uByteOrNull != null) {
            return uByteOrNull.data;
        }
        StringsKt__StringNumberConversionsKt.numberFormatError(str);
        throw null;
    }

    public static final UByte toUByteOrNull(String str) {
        Intrinsics.A03(str, 0);
        return toUByteOrNull(str, 10);
    }

    public static final int toUInt(String str) {
        Intrinsics.A03(str, 0);
        UInt uIntOrNull = toUIntOrNull(str, 10);
        if (uIntOrNull != null) {
            return uIntOrNull.data;
        }
        StringsKt__StringNumberConversionsKt.numberFormatError(str);
        throw null;
    }

    public static final UInt toUIntOrNull(String str) {
        Intrinsics.A03(str, 0);
        return toUIntOrNull(str, 10);
    }

    public static final long toULong(String str) {
        Intrinsics.A03(str, 0);
        ULong uLongOrNull = toULongOrNull(str, 10);
        if (uLongOrNull != null) {
            return uLongOrNull.data;
        }
        StringsKt__StringNumberConversionsKt.numberFormatError(str);
        throw null;
    }

    public static final ULong toULongOrNull(String str) {
        Intrinsics.A03(str, 0);
        return toULongOrNull(str, 10);
    }

    public static final short toUShort(String str) {
        Intrinsics.A03(str, 0);
        UShort uShortOrNull = toUShortOrNull(str, 10);
        if (uShortOrNull != null) {
            return uShortOrNull.data;
        }
        StringsKt__StringNumberConversionsKt.numberFormatError(str);
        throw null;
    }

    public static final UShort toUShortOrNull(String str) {
        Intrinsics.A03(str, 0);
        return toUShortOrNull(str, 10);
    }
}
