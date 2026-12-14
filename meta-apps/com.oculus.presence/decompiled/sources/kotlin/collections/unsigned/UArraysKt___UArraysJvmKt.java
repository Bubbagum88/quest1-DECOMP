package kotlin.collections.unsigned;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.Comparator;
import java.util.List;
import kotlin.UByte;
import kotlin.UInt;
import kotlin.ULong;
import kotlin.UShort;
import kotlin.UnsignedKt;
import kotlin.collections.IntIterator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class UArraysKt___UArraysJvmKt {
    /* renamed from: asList--ajY-9A, reason: not valid java name */
    public static final List m524asListajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return new UArraysKt___UArraysJvmKt$asList$1(iArr);
    }

    /* renamed from: asList-GBYM_sE, reason: not valid java name */
    public static final List m525asListGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return new UArraysKt___UArraysJvmKt$asList$3(bArr);
    }

    /* renamed from: asList-QwZRm1k, reason: not valid java name */
    public static final List m526asListQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return new UArraysKt___UArraysJvmKt$asList$2(jArr);
    }

    /* renamed from: asList-rL5Bavg, reason: not valid java name */
    public static final List m527asListrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return new UArraysKt___UArraysJvmKt$asList$4(sArr);
    }

    /* renamed from: elementAt-PpDY95g, reason: not valid java name */
    public static final byte m536elementAtPpDY95g(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        return bArr[i];
    }

    /* renamed from: elementAt-nggk6HY, reason: not valid java name */
    public static final short m537elementAtnggk6HY(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        return sArr[i];
    }

    /* renamed from: elementAt-qFRl0hI, reason: not valid java name */
    public static final int m538elementAtqFRl0hI(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        return iArr[i];
    }

    /* renamed from: elementAt-r7IrZao, reason: not valid java name */
    public static final long m539elementAtr7IrZao(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        return jArr[i];
    }

    /* renamed from: max--ajY-9A, reason: not valid java name */
    public static final /* synthetic */ UInt m540maxajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return UArraysKt___UArraysKt.m920maxOrNullajY9A(iArr);
    }

    /* renamed from: max-GBYM_sE, reason: not valid java name */
    public static final /* synthetic */ UByte m541maxGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return UArraysKt___UArraysKt.m921maxOrNullGBYM_sE(bArr);
    }

    /* renamed from: max-QwZRm1k, reason: not valid java name */
    public static final /* synthetic */ ULong m542maxQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return UArraysKt___UArraysKt.m922maxOrNullQwZRm1k(jArr);
    }

    /* renamed from: max-rL5Bavg, reason: not valid java name */
    public static final /* synthetic */ UShort m543maxrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return UArraysKt___UArraysKt.m923maxOrNullrL5Bavg(sArr);
    }

    /* renamed from: maxBy-JOV_ifY, reason: not valid java name */
    public static final /* synthetic */ UByte m544maxByJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A18(b), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                byte A01 = AnonymousClass002.A01(A1E, bArr);
                Comparable A0U2 = AnonymousClass000.A0U(AnonymousClass001.A18(A01), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    b = A01;
                    A0U = A0U2;
                }
            }
        }
        return AnonymousClass001.A18(b);
    }

    /* renamed from: maxBy-MShoTSo, reason: not valid java name */
    public static final /* synthetic */ ULong m545maxByMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A1A(j), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                long A0S = AnonymousClass002.A0S(A1E, jArr);
                Comparable A0U2 = AnonymousClass000.A0U(AnonymousClass001.A1A(A0S), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    j = A0S;
                    A0U = A0U2;
                }
            }
        }
        return AnonymousClass001.A1A(j);
    }

    /* renamed from: maxBy-jgv0xPQ, reason: not valid java name */
    public static final /* synthetic */ UInt m546maxByjgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        int i2 = length - 1;
        if (i2 != 0) {
            Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A19(i), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i2);
            while (A1E.hasNext()) {
                int A0O = AnonymousClass002.A0O(A1E, iArr);
                Comparable A0U2 = AnonymousClass000.A0U(AnonymousClass001.A19(A0O), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    i = A0O;
                    A0U = A0U2;
                }
            }
        }
        return AnonymousClass001.A19(i);
    }

    /* renamed from: maxBy-xTcfx_M, reason: not valid java name */
    public static final /* synthetic */ UShort m547maxByxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A1B(s), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                short A17 = AnonymousClass002.A17(A1E, sArr);
                Comparable A0U2 = AnonymousClass000.A0U(AnonymousClass001.A1B(A17), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    s = A17;
                    A0U = A0U2;
                }
            }
        }
        return AnonymousClass001.A1B(s);
    }

    /* renamed from: min--ajY-9A, reason: not valid java name */
    public static final /* synthetic */ UInt m552minajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return UArraysKt___UArraysKt.m976minOrNullajY9A(iArr);
    }

    /* renamed from: min-GBYM_sE, reason: not valid java name */
    public static final /* synthetic */ UByte m553minGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return UArraysKt___UArraysKt.m977minOrNullGBYM_sE(bArr);
    }

    /* renamed from: min-QwZRm1k, reason: not valid java name */
    public static final /* synthetic */ ULong m554minQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return UArraysKt___UArraysKt.m978minOrNullQwZRm1k(jArr);
    }

    /* renamed from: min-rL5Bavg, reason: not valid java name */
    public static final /* synthetic */ UShort m555minrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return UArraysKt___UArraysKt.m979minOrNullrL5Bavg(sArr);
    }

    /* renamed from: minBy-JOV_ifY, reason: not valid java name */
    public static final /* synthetic */ UByte m556minByJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A18(b), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                byte A01 = AnonymousClass002.A01(A1E, bArr);
                Comparable A0U2 = AnonymousClass000.A0U(AnonymousClass001.A18(A01), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    b = A01;
                    A0U = A0U2;
                }
            }
        }
        return AnonymousClass001.A18(b);
    }

    /* renamed from: minBy-MShoTSo, reason: not valid java name */
    public static final /* synthetic */ ULong m557minByMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A1A(j), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                long A0S = AnonymousClass002.A0S(A1E, jArr);
                Comparable A0U2 = AnonymousClass000.A0U(AnonymousClass001.A1A(A0S), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    j = A0S;
                    A0U = A0U2;
                }
            }
        }
        return AnonymousClass001.A1A(j);
    }

    /* renamed from: minBy-jgv0xPQ, reason: not valid java name */
    public static final /* synthetic */ UInt m558minByjgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        int i2 = length - 1;
        if (i2 != 0) {
            Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A19(i), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i2);
            while (A1E.hasNext()) {
                int A0O = AnonymousClass002.A0O(A1E, iArr);
                Comparable A0U2 = AnonymousClass000.A0U(AnonymousClass001.A19(A0O), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    i = A0O;
                    A0U = A0U2;
                }
            }
        }
        return AnonymousClass001.A19(i);
    }

    /* renamed from: minBy-xTcfx_M, reason: not valid java name */
    public static final /* synthetic */ UShort m559minByxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A1B(s), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                short A17 = AnonymousClass002.A17(A1E, sArr);
                Comparable A0U2 = AnonymousClass000.A0U(AnonymousClass001.A1B(A17), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    s = A17;
                    A0U = A0U2;
                }
            }
        }
        return AnonymousClass001.A1B(s);
    }

    /* renamed from: binarySearch-2fe2U9s, reason: not valid java name */
    public static final int m528binarySearch2fe2U9s(int[] iArr, int i, int i2, int i3) {
        AnonymousClass001.A1C(iArr).checkRangeIndexes$kotlin_stdlib(i2, i3, iArr.length);
        int i4 = i3 - 1;
        while (i2 <= i4) {
            int i5 = (i2 + i4) >>> 1;
            int uintCompare = UnsignedKt.uintCompare(iArr[i5], i);
            if (uintCompare < 0) {
                i2 = i5 + 1;
            } else {
                if (uintCompare <= 0) {
                    return i5;
                }
                i4 = i5 - 1;
            }
        }
        return -(i2 + 1);
    }

    /* renamed from: binarySearch-2fe2U9s$default, reason: not valid java name */
    public static /* synthetic */ int m529binarySearch2fe2U9s$default(int[] iArr, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i2);
        if ((i4 & 4) != 0) {
            i3 = iArr.length;
        }
        return m528binarySearch2fe2U9s(iArr, i, A07, i3);
    }

    /* renamed from: binarySearch-EtDCXyQ, reason: not valid java name */
    public static final int m530binarySearchEtDCXyQ(short[] sArr, short s, int i, int i2) {
        AnonymousClass001.A1C(sArr).checkRangeIndexes$kotlin_stdlib(i, i2, sArr.length);
        int i3 = s & 65535;
        int i4 = i2 - 1;
        while (i <= i4) {
            int i5 = (i + i4) >>> 1;
            int uintCompare = UnsignedKt.uintCompare(sArr[i5], i3);
            if (uintCompare < 0) {
                i = i5 + 1;
            } else {
                if (uintCompare <= 0) {
                    return i5;
                }
                i4 = i5 - 1;
            }
        }
        return -(i + 1);
    }

    /* renamed from: binarySearch-EtDCXyQ$default, reason: not valid java name */
    public static /* synthetic */ int m531binarySearchEtDCXyQ$default(short[] sArr, short s, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = sArr.length;
        }
        return m530binarySearchEtDCXyQ(sArr, s, A07, i2);
    }

    /* renamed from: binarySearch-K6DWlUc, reason: not valid java name */
    public static final int m532binarySearchK6DWlUc(long[] jArr, long j, int i, int i2) {
        AnonymousClass001.A1C(jArr).checkRangeIndexes$kotlin_stdlib(i, i2, jArr.length);
        int i3 = i2 - 1;
        while (i <= i3) {
            int i4 = (i + i3) >>> 1;
            int ulongCompare = UnsignedKt.ulongCompare(jArr[i4], j);
            if (ulongCompare < 0) {
                i = i4 + 1;
            } else {
                if (ulongCompare <= 0) {
                    return i4;
                }
                i3 = i4 - 1;
            }
        }
        return -(i + 1);
    }

    /* renamed from: binarySearch-K6DWlUc$default, reason: not valid java name */
    public static /* synthetic */ int m533binarySearchK6DWlUc$default(long[] jArr, long j, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = jArr.length;
        }
        return m532binarySearchK6DWlUc(jArr, j, A07, i2);
    }

    /* renamed from: binarySearch-WpHrYlw, reason: not valid java name */
    public static final int m534binarySearchWpHrYlw(byte[] bArr, byte b, int i, int i2) {
        AnonymousClass001.A1C(bArr).checkRangeIndexes$kotlin_stdlib(i, i2, bArr.length);
        int i3 = b & 255;
        int i4 = i2 - 1;
        while (i <= i4) {
            int i5 = (i + i4) >>> 1;
            int uintCompare = UnsignedKt.uintCompare(bArr[i5], i3);
            if (uintCompare < 0) {
                i = i5 + 1;
            } else {
                if (uintCompare <= 0) {
                    return i5;
                }
                i4 = i5 - 1;
            }
        }
        return -(i + 1);
    }

    /* renamed from: binarySearch-WpHrYlw$default, reason: not valid java name */
    public static /* synthetic */ int m535binarySearchWpHrYlw$default(byte[] bArr, byte b, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = bArr.length;
        }
        return m534binarySearchWpHrYlw(bArr, b, A07, i2);
    }

    /* renamed from: maxWith-XMRcp5o, reason: not valid java name */
    public static final /* synthetic */ UByte m548maxWithXMRcp5o(byte[] bArr, Comparator comparator) {
        AnonymousClass000.A1L(bArr, comparator);
        return UArraysKt___UArraysKt.m928maxWithOrNullXMRcp5o(bArr, comparator);
    }

    /* renamed from: maxWith-YmdZ_VM, reason: not valid java name */
    public static final /* synthetic */ UInt m549maxWithYmdZ_VM(int[] iArr, Comparator comparator) {
        AnonymousClass000.A1L(iArr, comparator);
        return UArraysKt___UArraysKt.m929maxWithOrNullYmdZ_VM(iArr, comparator);
    }

    /* renamed from: maxWith-eOHTfZs, reason: not valid java name */
    public static final /* synthetic */ UShort m550maxWitheOHTfZs(short[] sArr, Comparator comparator) {
        AnonymousClass000.A1L(sArr, comparator);
        return UArraysKt___UArraysKt.m930maxWithOrNulleOHTfZs(sArr, comparator);
    }

    /* renamed from: maxWith-zrEWJaI, reason: not valid java name */
    public static final /* synthetic */ ULong m551maxWithzrEWJaI(long[] jArr, Comparator comparator) {
        AnonymousClass000.A1L(jArr, comparator);
        return UArraysKt___UArraysKt.m931maxWithOrNullzrEWJaI(jArr, comparator);
    }

    /* renamed from: minWith-XMRcp5o, reason: not valid java name */
    public static final /* synthetic */ UByte m560minWithXMRcp5o(byte[] bArr, Comparator comparator) {
        AnonymousClass000.A1L(bArr, comparator);
        return UArraysKt___UArraysKt.m984minWithOrNullXMRcp5o(bArr, comparator);
    }

    /* renamed from: minWith-YmdZ_VM, reason: not valid java name */
    public static final /* synthetic */ UInt m561minWithYmdZ_VM(int[] iArr, Comparator comparator) {
        AnonymousClass000.A1L(iArr, comparator);
        return UArraysKt___UArraysKt.m985minWithOrNullYmdZ_VM(iArr, comparator);
    }

    /* renamed from: minWith-eOHTfZs, reason: not valid java name */
    public static final /* synthetic */ UShort m562minWitheOHTfZs(short[] sArr, Comparator comparator) {
        AnonymousClass000.A1L(sArr, comparator);
        return UArraysKt___UArraysKt.m986minWithOrNulleOHTfZs(sArr, comparator);
    }

    /* renamed from: minWith-zrEWJaI, reason: not valid java name */
    public static final /* synthetic */ ULong m563minWithzrEWJaI(long[] jArr, Comparator comparator) {
        AnonymousClass000.A1L(jArr, comparator);
        return UArraysKt___UArraysKt.m987minWithOrNullzrEWJaI(jArr, comparator);
    }

    public static final BigDecimal sumOfBigDecimal(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A1A(bArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigInteger sumOfBigInteger(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A1A(bArr, i), A0t, function1);
        }
        return A0t;
    }

    public static final BigDecimal sumOfBigDecimal(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A1D(sArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigInteger sumOfBigInteger(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A1D(sArr, i), A0t, function1);
        }
        return A0t;
    }

    public static final BigDecimal sumOfBigDecimal(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A1B(iArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigInteger sumOfBigInteger(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A1B(iArr, i), A0t, function1);
        }
        return A0t;
    }

    public static final BigDecimal sumOfBigDecimal(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A1C(jArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigInteger sumOfBigInteger(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A1C(jArr, i), A0t, function1);
        }
        return A0t;
    }
}
