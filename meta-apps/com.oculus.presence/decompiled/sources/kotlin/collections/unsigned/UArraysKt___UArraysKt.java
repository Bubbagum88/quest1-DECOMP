package kotlin.collections.unsigned;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import com.facebook.common.stringformat.StringFormatUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.UByte;
import kotlin.UByteArray;
import kotlin.UInt;
import kotlin.UIntArray;
import kotlin.ULong;
import kotlin.ULongArray;
import kotlin.UShort;
import kotlin.UShortArray;
import kotlin.UnsignedKt;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.collections.CollectionsKt___CollectionsJvmKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.collections.EmptyList;
import kotlin.collections.IndexingIterable;
import kotlin.collections.IntIterator;
import kotlin.collections.UArraySortingKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;
import kotlin.ranges.IntRange;

/* loaded from: classes.dex */
public class UArraysKt___UArraysKt extends UArraysKt___UArraysJvmKt {
    /* renamed from: all-JOV_ifY, reason: not valid java name */
    public static final boolean m580allJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1A(bArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    /* renamed from: all-MShoTSo, reason: not valid java name */
    public static final boolean m581allMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1C(jArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    /* renamed from: all-jgv0xPQ, reason: not valid java name */
    public static final boolean m582alljgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1B(iArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    /* renamed from: all-xTcfx_M, reason: not valid java name */
    public static final boolean m583allxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1D(sArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    /* renamed from: any--ajY-9A, reason: not valid java name */
    public static final boolean m584anyajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysKt.any(iArr);
    }

    /* renamed from: any-GBYM_sE, reason: not valid java name */
    public static final boolean m585anyGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return ArraysKt___ArraysKt.any(bArr);
    }

    /* renamed from: any-JOV_ifY, reason: not valid java name */
    public static final boolean m586anyJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1A(bArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    /* renamed from: any-MShoTSo, reason: not valid java name */
    public static final boolean m587anyMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1C(jArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    /* renamed from: any-QwZRm1k, reason: not valid java name */
    public static final boolean m588anyQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysKt.any(jArr);
    }

    /* renamed from: any-jgv0xPQ, reason: not valid java name */
    public static final boolean m589anyjgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1B(iArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    /* renamed from: any-rL5Bavg, reason: not valid java name */
    public static final boolean m590anyrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return ArraysKt___ArraysKt.any(sArr);
    }

    /* renamed from: any-xTcfx_M, reason: not valid java name */
    public static final boolean m591anyxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1D(sArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    /* renamed from: asByteArray-GBYM_sE, reason: not valid java name */
    public static final byte[] m592asByteArrayGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr;
    }

    /* renamed from: asIntArray--ajY-9A, reason: not valid java name */
    public static final int[] m593asIntArrayajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr;
    }

    /* renamed from: asLongArray-QwZRm1k, reason: not valid java name */
    public static final long[] m594asLongArrayQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr;
    }

    /* renamed from: asShortArray-rL5Bavg, reason: not valid java name */
    public static final short[] m595asShortArrayrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr;
    }

    public static final byte[] asUByteArray(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr;
    }

    public static final int[] asUIntArray(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr;
    }

    public static final long[] asULongArray(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr;
    }

    public static final short[] asUShortArray(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr;
    }

    /* renamed from: component1--ajY-9A, reason: not valid java name */
    public static final int m604component1ajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr[0];
    }

    /* renamed from: component1-GBYM_sE, reason: not valid java name */
    public static final byte m605component1GBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr[0];
    }

    /* renamed from: component1-QwZRm1k, reason: not valid java name */
    public static final long m606component1QwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr[0];
    }

    /* renamed from: component1-rL5Bavg, reason: not valid java name */
    public static final short m607component1rL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr[0];
    }

    /* renamed from: component2--ajY-9A, reason: not valid java name */
    public static final int m608component2ajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr[1];
    }

    /* renamed from: component2-GBYM_sE, reason: not valid java name */
    public static final byte m609component2GBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr[1];
    }

    /* renamed from: component2-QwZRm1k, reason: not valid java name */
    public static final long m610component2QwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr[1];
    }

    /* renamed from: component2-rL5Bavg, reason: not valid java name */
    public static final short m611component2rL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr[1];
    }

    /* renamed from: component3--ajY-9A, reason: not valid java name */
    public static final int m612component3ajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr[2];
    }

    /* renamed from: component3-GBYM_sE, reason: not valid java name */
    public static final byte m613component3GBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr[2];
    }

    /* renamed from: component3-QwZRm1k, reason: not valid java name */
    public static final long m614component3QwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr[2];
    }

    /* renamed from: component3-rL5Bavg, reason: not valid java name */
    public static final short m615component3rL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr[2];
    }

    /* renamed from: component4--ajY-9A, reason: not valid java name */
    public static final int m616component4ajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr[3];
    }

    /* renamed from: component4-GBYM_sE, reason: not valid java name */
    public static final byte m617component4GBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr[3];
    }

    /* renamed from: component4-QwZRm1k, reason: not valid java name */
    public static final long m618component4QwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr[3];
    }

    /* renamed from: component4-rL5Bavg, reason: not valid java name */
    public static final short m619component4rL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr[3];
    }

    /* renamed from: component5--ajY-9A, reason: not valid java name */
    public static final int m620component5ajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr[4];
    }

    /* renamed from: component5-GBYM_sE, reason: not valid java name */
    public static final byte m621component5GBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr[4];
    }

    /* renamed from: component5-QwZRm1k, reason: not valid java name */
    public static final long m622component5QwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr[4];
    }

    /* renamed from: component5-rL5Bavg, reason: not valid java name */
    public static final short m623component5rL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr[4];
    }

    /* renamed from: contentEquals-FGO6Aew, reason: not valid java name */
    public static final boolean m624contentEqualsFGO6Aew(short[] sArr, short[] sArr2) {
        if (sArr == null) {
            sArr = null;
        }
        if (sArr2 == null) {
            sArr2 = null;
        }
        return Arrays.equals(sArr, sArr2);
    }

    /* renamed from: contentEquals-KJPZfPQ, reason: not valid java name */
    public static final boolean m625contentEqualsKJPZfPQ(int[] iArr, int[] iArr2) {
        if (iArr == null) {
            iArr = null;
        }
        if (iArr2 == null) {
            iArr2 = null;
        }
        return Arrays.equals(iArr, iArr2);
    }

    /* renamed from: contentEquals-kV0jMPg, reason: not valid java name */
    public static final boolean m627contentEqualskV0jMPg(byte[] bArr, byte[] bArr2) {
        if (bArr == null) {
            bArr = null;
        }
        if (bArr2 == null) {
            bArr2 = null;
        }
        return Arrays.equals(bArr, bArr2);
    }

    /* renamed from: contentEquals-lec5QzE, reason: not valid java name */
    public static final boolean m629contentEqualslec5QzE(long[] jArr, long[] jArr2) {
        if (jArr == null) {
            jArr = null;
        }
        if (jArr2 == null) {
            jArr2 = null;
        }
        return Arrays.equals(jArr, jArr2);
    }

    /* renamed from: contentHashCode--ajY-9A, reason: not valid java name */
    public static final /* synthetic */ int m632contentHashCodeajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return Arrays.hashCode(iArr);
    }

    /* renamed from: contentHashCode-GBYM_sE, reason: not valid java name */
    public static final /* synthetic */ int m634contentHashCodeGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return Arrays.hashCode(bArr);
    }

    /* renamed from: contentHashCode-QwZRm1k, reason: not valid java name */
    public static final /* synthetic */ int m635contentHashCodeQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return Arrays.hashCode(jArr);
    }

    /* renamed from: contentHashCode-rL5Bavg, reason: not valid java name */
    public static final /* synthetic */ int m638contentHashCoderL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return Arrays.hashCode(sArr);
    }

    /* renamed from: contentToString--ajY-9A, reason: not valid java name */
    public static final /* synthetic */ String m640contentToStringajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return m644contentToStringXUkPCBk(iArr);
    }

    /* renamed from: contentToString-GBYM_sE, reason: not valid java name */
    public static final /* synthetic */ String m642contentToStringGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return m641contentToString2csIQuQ(bArr);
    }

    /* renamed from: contentToString-QwZRm1k, reason: not valid java name */
    public static final /* synthetic */ String m643contentToStringQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return m647contentToStringuLth9ew(jArr);
    }

    /* renamed from: contentToString-rL5Bavg, reason: not valid java name */
    public static final /* synthetic */ String m646contentToStringrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return m645contentToStringd6D3K8(sArr);
    }

    /* renamed from: copyOf-PpDY95g, reason: not valid java name */
    public static final byte[] m658copyOfPpDY95g(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        return AnonymousClass002.A1X(bArr, i);
    }

    /* renamed from: copyOf-nggk6HY, reason: not valid java name */
    public static final short[] m660copyOfnggk6HY(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        return AnonymousClass003.A15(sArr, i);
    }

    /* renamed from: copyOf-qFRl0hI, reason: not valid java name */
    public static final int[] m661copyOfqFRl0hI(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        return AnonymousClass003.A11(iArr, i);
    }

    /* renamed from: copyOf-r7IrZao, reason: not valid java name */
    public static final long[] m662copyOfr7IrZao(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        return AnonymousClass003.A12(jArr, i);
    }

    /* renamed from: copyOfRange--nroSd4, reason: not valid java name */
    public static final long[] m664copyOfRangenroSd4(long[] jArr, int i, int i2) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysJvmKt.copyOfRange(jArr, i, i2);
    }

    /* renamed from: copyOfRange-4UcCI2c, reason: not valid java name */
    public static final byte[] m665copyOfRange4UcCI2c(byte[] bArr, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        return ArraysKt___ArraysJvmKt.copyOfRange(bArr, i, i2);
    }

    /* renamed from: copyOfRange-Aa5vz7o, reason: not valid java name */
    public static final short[] m666copyOfRangeAa5vz7o(short[] sArr, int i, int i2) {
        Intrinsics.A03(sArr, 0);
        return ArraysKt___ArraysJvmKt.copyOfRange(sArr, i, i2);
    }

    /* renamed from: copyOfRange-oBK06Vg, reason: not valid java name */
    public static final int[] m667copyOfRangeoBK06Vg(int[] iArr, int i, int i2) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysJvmKt.copyOfRange(iArr, i, i2);
    }

    /* renamed from: drop-PpDY95g, reason: not valid java name */
    public static final List m672dropPpDY95g(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        if (i >= 0) {
            return m1200takeLastPpDY95g(bArr, AnonymousClass001.A01(bArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    /* renamed from: drop-nggk6HY, reason: not valid java name */
    public static final List m673dropnggk6HY(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        if (i >= 0) {
            return m1201takeLastnggk6HY(sArr, AnonymousClass001.A01(sArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    /* renamed from: drop-qFRl0hI, reason: not valid java name */
    public static final List m674dropqFRl0hI(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        if (i >= 0) {
            return m1202takeLastqFRl0hI(iArr, AnonymousClass001.A01(iArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    /* renamed from: drop-r7IrZao, reason: not valid java name */
    public static final List m675dropr7IrZao(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        if (i >= 0) {
            return m1203takeLastr7IrZao(jArr, AnonymousClass001.A01(jArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    /* renamed from: dropLast-PpDY95g, reason: not valid java name */
    public static final List m676dropLastPpDY95g(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        if (i >= 0) {
            return m1196takePpDY95g(bArr, AnonymousClass001.A01(bArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    /* renamed from: dropLast-nggk6HY, reason: not valid java name */
    public static final List m677dropLastnggk6HY(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        if (i >= 0) {
            return m1197takenggk6HY(sArr, AnonymousClass001.A01(sArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    /* renamed from: dropLast-qFRl0hI, reason: not valid java name */
    public static final List m678dropLastqFRl0hI(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        if (i >= 0) {
            return m1198takeqFRl0hI(iArr, AnonymousClass001.A01(iArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    /* renamed from: dropLast-r7IrZao, reason: not valid java name */
    public static final List m679dropLastr7IrZao(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        if (i >= 0) {
            return m1199taker7IrZao(jArr, AnonymousClass001.A01(jArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    /* renamed from: elementAtOrNull-PpDY95g, reason: not valid java name */
    public static final UByte m692elementAtOrNullPpDY95g(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        return m812getOrNullPpDY95g(bArr, i);
    }

    /* renamed from: elementAtOrNull-nggk6HY, reason: not valid java name */
    public static final UShort m693elementAtOrNullnggk6HY(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        return m813getOrNullnggk6HY(sArr, i);
    }

    /* renamed from: elementAtOrNull-qFRl0hI, reason: not valid java name */
    public static final UInt m694elementAtOrNullqFRl0hI(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        return m814getOrNullqFRl0hI(iArr, i);
    }

    /* renamed from: elementAtOrNull-r7IrZao, reason: not valid java name */
    public static final ULong m695elementAtOrNullr7IrZao(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        return m815getOrNullr7IrZao(jArr, i);
    }

    /* renamed from: fill-2fe2U9s, reason: not valid java name */
    public static final void m696fill2fe2U9s(int[] iArr, int i, int i2, int i3) {
        Intrinsics.A03(iArr, 0);
        Arrays.fill(iArr, i2, i3, i);
    }

    /* renamed from: fill-EtDCXyQ, reason: not valid java name */
    public static final void m698fillEtDCXyQ(short[] sArr, short s, int i, int i2) {
        Intrinsics.A03(sArr, 0);
        Arrays.fill(sArr, i, i2, s);
    }

    /* renamed from: fill-K6DWlUc, reason: not valid java name */
    public static final void m700fillK6DWlUc(long[] jArr, long j, int i, int i2) {
        Intrinsics.A03(jArr, 0);
        Arrays.fill(jArr, i, i2, j);
    }

    /* renamed from: fill-WpHrYlw, reason: not valid java name */
    public static final void m702fillWpHrYlw(byte[] bArr, byte b, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        Arrays.fill(bArr, i, i2, b);
    }

    /* renamed from: first--ajY-9A, reason: not valid java name */
    public static final int m736firstajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysKt.first(iArr);
    }

    /* renamed from: first-GBYM_sE, reason: not valid java name */
    public static final byte m737firstGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return ArraysKt___ArraysKt.first(bArr);
    }

    /* renamed from: first-QwZRm1k, reason: not valid java name */
    public static final long m740firstQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysKt.first(jArr);
    }

    /* renamed from: first-rL5Bavg, reason: not valid java name */
    public static final short m742firstrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return ArraysKt___ArraysKt.first(sArr);
    }

    /* renamed from: firstOrNull--ajY-9A, reason: not valid java name */
    public static final UInt m744firstOrNullajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        if (iArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A1B(iArr, 0);
    }

    /* renamed from: firstOrNull-GBYM_sE, reason: not valid java name */
    public static final UByte m745firstOrNullGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        if (bArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A1A(bArr, 0);
    }

    /* renamed from: firstOrNull-QwZRm1k, reason: not valid java name */
    public static final ULong m748firstOrNullQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        if (jArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A1C(jArr, 0);
    }

    /* renamed from: firstOrNull-rL5Bavg, reason: not valid java name */
    public static final UShort m750firstOrNullrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        if (sArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A1D(sArr, 0);
    }

    /* renamed from: getIndices--ajY-9A, reason: not valid java name */
    public static final IntRange m792getIndicesajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return AnonymousClass001.A1D(iArr.length, 0);
    }

    /* renamed from: getIndices--ajY-9A$annotations, reason: not valid java name */
    public static /* synthetic */ void m793getIndicesajY9A$annotations(int[] iArr) {
    }

    /* renamed from: getIndices-GBYM_sE, reason: not valid java name */
    public static final IntRange m794getIndicesGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return AnonymousClass001.A1D(bArr.length, 0);
    }

    /* renamed from: getIndices-GBYM_sE$annotations, reason: not valid java name */
    public static /* synthetic */ void m795getIndicesGBYM_sE$annotations(byte[] bArr) {
    }

    /* renamed from: getIndices-QwZRm1k, reason: not valid java name */
    public static final IntRange m796getIndicesQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return AnonymousClass001.A1D(jArr.length, 0);
    }

    /* renamed from: getIndices-QwZRm1k$annotations, reason: not valid java name */
    public static /* synthetic */ void m797getIndicesQwZRm1k$annotations(long[] jArr) {
    }

    /* renamed from: getIndices-rL5Bavg, reason: not valid java name */
    public static final IntRange m798getIndicesrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return AnonymousClass001.A1D(sArr.length, 0);
    }

    /* renamed from: getIndices-rL5Bavg$annotations, reason: not valid java name */
    public static /* synthetic */ void m799getIndicesrL5Bavg$annotations(short[] sArr) {
    }

    /* renamed from: getLastIndex--ajY-9A$annotations, reason: not valid java name */
    public static /* synthetic */ void m801getLastIndexajY9A$annotations(int[] iArr) {
    }

    /* renamed from: getLastIndex-GBYM_sE$annotations, reason: not valid java name */
    public static /* synthetic */ void m803getLastIndexGBYM_sE$annotations(byte[] bArr) {
    }

    /* renamed from: getLastIndex-QwZRm1k$annotations, reason: not valid java name */
    public static /* synthetic */ void m805getLastIndexQwZRm1k$annotations(long[] jArr) {
    }

    /* renamed from: getLastIndex-rL5Bavg$annotations, reason: not valid java name */
    public static /* synthetic */ void m807getLastIndexrL5Bavg$annotations(short[] sArr) {
    }

    /* renamed from: getOrNull-PpDY95g, reason: not valid java name */
    public static final UByte m812getOrNullPpDY95g(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        if (i < 0 || i > bArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A1A(bArr, i);
    }

    /* renamed from: getOrNull-nggk6HY, reason: not valid java name */
    public static final UShort m813getOrNullnggk6HY(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        if (i < 0 || i > sArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A1D(sArr, i);
    }

    /* renamed from: getOrNull-qFRl0hI, reason: not valid java name */
    public static final UInt m814getOrNullqFRl0hI(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        if (i < 0 || i > iArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A1B(iArr, i);
    }

    /* renamed from: getOrNull-r7IrZao, reason: not valid java name */
    public static final ULong m815getOrNullr7IrZao(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        if (i < 0 || i > jArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A1C(jArr, i);
    }

    /* renamed from: indexOf-3uqUaXg, reason: not valid java name */
    public static final int m832indexOf3uqUaXg(long[] jArr, long j) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysKt.indexOf(jArr, j);
    }

    /* renamed from: indexOf-XzdR7RA, reason: not valid java name */
    public static final int m833indexOfXzdR7RA(short[] sArr, short s) {
        Intrinsics.A03(sArr, 0);
        return ArraysKt___ArraysKt.indexOf(sArr, s);
    }

    /* renamed from: indexOf-gMuBH34, reason: not valid java name */
    public static final int m834indexOfgMuBH34(byte[] bArr, byte b) {
        Intrinsics.A03(bArr, 0);
        return ArraysKt___ArraysKt.indexOf(bArr, b);
    }

    /* renamed from: indexOf-uWY9BYg, reason: not valid java name */
    public static final int m835indexOfuWY9BYg(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysKt.indexOf(iArr, i);
    }

    /* renamed from: last--ajY-9A, reason: not valid java name */
    public static final int m844lastajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysKt.last(iArr);
    }

    /* renamed from: last-GBYM_sE, reason: not valid java name */
    public static final byte m845lastGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return ArraysKt___ArraysKt.last(bArr);
    }

    /* renamed from: last-QwZRm1k, reason: not valid java name */
    public static final long m848lastQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysKt.last(jArr);
    }

    /* renamed from: last-rL5Bavg, reason: not valid java name */
    public static final short m850lastrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return ArraysKt___ArraysKt.last(sArr);
    }

    /* renamed from: lastIndexOf-3uqUaXg, reason: not valid java name */
    public static final int m852lastIndexOf3uqUaXg(long[] jArr, long j) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysKt.lastIndexOf(jArr, j);
    }

    /* renamed from: lastIndexOf-XzdR7RA, reason: not valid java name */
    public static final int m853lastIndexOfXzdR7RA(short[] sArr, short s) {
        Intrinsics.A03(sArr, 0);
        return ArraysKt___ArraysKt.lastIndexOf(sArr, s);
    }

    /* renamed from: lastIndexOf-gMuBH34, reason: not valid java name */
    public static final int m854lastIndexOfgMuBH34(byte[] bArr, byte b) {
        Intrinsics.A03(bArr, 0);
        return ArraysKt___ArraysKt.lastIndexOf(bArr, b);
    }

    /* renamed from: lastIndexOf-uWY9BYg, reason: not valid java name */
    public static final int m855lastIndexOfuWY9BYg(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysKt.lastIndexOf(iArr, i);
    }

    /* renamed from: maxByOrNull-JOV_ifY, reason: not valid java name */
    public static final UByte m880maxByOrNullJOV_ifY(byte[] bArr, Function1 function1) {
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

    /* renamed from: maxByOrNull-MShoTSo, reason: not valid java name */
    public static final ULong m881maxByOrNullMShoTSo(long[] jArr, Function1 function1) {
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

    /* renamed from: maxByOrNull-jgv0xPQ, reason: not valid java name */
    public static final UInt m882maxByOrNulljgv0xPQ(int[] iArr, Function1 function1) {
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

    /* renamed from: maxByOrNull-xTcfx_M, reason: not valid java name */
    public static final UShort m883maxByOrNullxTcfx_M(short[] sArr, Function1 function1) {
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

    /* renamed from: maxByOrThrow-U, reason: not valid java name */
    public static final byte m884maxByOrThrowU(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return b;
    }

    /* renamed from: maxOf-JOV_ifY, reason: not valid java name */
    public static final double m888maxOfJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    /* renamed from: maxOf-MShoTSo, reason: not valid java name */
    public static final double m891maxOfMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    /* renamed from: maxOf-jgv0xPQ, reason: not valid java name */
    public static final double m894maxOfjgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    /* renamed from: maxOf-xTcfx_M, reason: not valid java name */
    public static final double m897maxOfxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    /* renamed from: maxOfOrNull-JOV_ifY, reason: not valid java name */
    public static final Double m901maxOfOrNullJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull-MShoTSo, reason: not valid java name */
    public static final Double m904maxOfOrNullMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull-jgv0xPQ, reason: not valid java name */
    public static final Double m907maxOfOrNulljgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull-xTcfx_M, reason: not valid java name */
    public static final Double m910maxOfOrNullxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfWith-5NtCtWE, reason: not valid java name */
    public static final Object m912maxOfWith5NtCtWE(long[] jArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        if (A0F == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A1C(jArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0F, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A1C(jArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: maxOfWith-LTi4i_s, reason: not valid java name */
    public static final Object m913maxOfWithLTi4i_s(byte[] bArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        if (A0D == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A1A(bArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0D, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A1A(bArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: maxOfWith-l8EHGbQ, reason: not valid java name */
    public static final Object m914maxOfWithl8EHGbQ(short[] sArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        if (A0G == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A1D(sArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0G, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A1D(sArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: maxOfWith-myNOsp4, reason: not valid java name */
    public static final Object m915maxOfWithmyNOsp4(int[] iArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        if (A0E == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A1B(iArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0E, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A1B(iArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: maxOfWithOrNull-5NtCtWE, reason: not valid java name */
    public static final Object m916maxOfWithOrNull5NtCtWE(long[] jArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        if (A0F == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A1C(jArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0F, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A1C(jArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: maxOfWithOrNull-LTi4i_s, reason: not valid java name */
    public static final Object m917maxOfWithOrNullLTi4i_s(byte[] bArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        if (A0D == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A1A(bArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0D, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A1A(bArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: maxOfWithOrNull-l8EHGbQ, reason: not valid java name */
    public static final Object m918maxOfWithOrNulll8EHGbQ(short[] sArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        if (A0G == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A1D(sArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0G, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A1D(sArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: maxOfWithOrNull-myNOsp4, reason: not valid java name */
    public static final Object m919maxOfWithOrNullmyNOsp4(int[] iArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        if (A0E == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A1B(iArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0E, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A1B(iArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: maxOrNull--ajY-9A, reason: not valid java name */
    public static final UInt m920maxOrNullajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (UnsignedKt.uintCompare(i, A0O) < 0) {
                i = A0O;
            }
        }
        return AnonymousClass001.A19(i);
    }

    /* renamed from: maxOrNull-GBYM_sE, reason: not valid java name */
    public static final UByte m921maxOrNullGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (AnonymousClass002.A07(b, A01) < 0) {
                b = A01;
            }
        }
        return AnonymousClass001.A18(b);
    }

    /* renamed from: maxOrNull-QwZRm1k, reason: not valid java name */
    public static final ULong m922maxOrNullQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (UnsignedKt.ulongCompare(j, A0S) < 0) {
                j = A0S;
            }
        }
        return AnonymousClass001.A1A(j);
    }

    /* renamed from: maxOrNull-rL5Bavg, reason: not valid java name */
    public static final UShort m923maxOrNullrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (AnonymousClass002.A08(s, A17) < 0) {
                s = A17;
            }
        }
        return AnonymousClass001.A1B(s);
    }

    /* renamed from: maxOrThrow-U, reason: not valid java name */
    public static final byte m924maxOrThrowU(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (AnonymousClass002.A07(b, A01) < 0) {
                b = A01;
            }
        }
        return b;
    }

    /* renamed from: maxWithOrNull-XMRcp5o, reason: not valid java name */
    public static final UByte m928maxWithOrNullXMRcp5o(byte[] bArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (comparator.compare(AnonymousClass001.A18(b), AnonymousClass001.A18(A01)) < 0) {
                b = A01;
            }
        }
        return AnonymousClass001.A18(b);
    }

    /* renamed from: maxWithOrNull-YmdZ_VM, reason: not valid java name */
    public static final UInt m929maxWithOrNullYmdZ_VM(int[] iArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (comparator.compare(AnonymousClass001.A19(i), AnonymousClass001.A19(A0O)) < 0) {
                i = A0O;
            }
        }
        return AnonymousClass001.A19(i);
    }

    /* renamed from: maxWithOrNull-eOHTfZs, reason: not valid java name */
    public static final UShort m930maxWithOrNulleOHTfZs(short[] sArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (comparator.compare(AnonymousClass001.A1B(s), AnonymousClass001.A1B(A17)) < 0) {
                s = A17;
            }
        }
        return AnonymousClass001.A1B(s);
    }

    /* renamed from: maxWithOrNull-zrEWJaI, reason: not valid java name */
    public static final ULong m931maxWithOrNullzrEWJaI(long[] jArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (comparator.compare(AnonymousClass001.A1A(j), AnonymousClass001.A1A(A0S)) < 0) {
                j = A0S;
            }
        }
        return AnonymousClass001.A1A(j);
    }

    /* renamed from: maxWithOrThrow-U, reason: not valid java name */
    public static final byte m932maxWithOrThrowU(byte[] bArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (comparator.compare(AnonymousClass001.A18(b), AnonymousClass001.A18(A01)) < 0) {
                b = A01;
            }
        }
        return b;
    }

    /* renamed from: minByOrNull-JOV_ifY, reason: not valid java name */
    public static final UByte m936minByOrNullJOV_ifY(byte[] bArr, Function1 function1) {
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

    /* renamed from: minByOrNull-MShoTSo, reason: not valid java name */
    public static final ULong m937minByOrNullMShoTSo(long[] jArr, Function1 function1) {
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

    /* renamed from: minByOrNull-jgv0xPQ, reason: not valid java name */
    public static final UInt m938minByOrNulljgv0xPQ(int[] iArr, Function1 function1) {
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

    /* renamed from: minByOrNull-xTcfx_M, reason: not valid java name */
    public static final UShort m939minByOrNullxTcfx_M(short[] sArr, Function1 function1) {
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

    /* renamed from: minByOrThrow-U, reason: not valid java name */
    public static final byte m940minByOrThrowU(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return b;
    }

    /* renamed from: minOf-JOV_ifY, reason: not valid java name */
    public static final double m944minOfJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    /* renamed from: minOf-MShoTSo, reason: not valid java name */
    public static final double m947minOfMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    /* renamed from: minOf-jgv0xPQ, reason: not valid java name */
    public static final double m950minOfjgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    /* renamed from: minOf-xTcfx_M, reason: not valid java name */
    public static final double m953minOfxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    /* renamed from: minOfOrNull-JOV_ifY, reason: not valid java name */
    public static final Double m957minOfOrNullJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull-MShoTSo, reason: not valid java name */
    public static final Double m960minOfOrNullMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull-jgv0xPQ, reason: not valid java name */
    public static final Double m963minOfOrNulljgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull-xTcfx_M, reason: not valid java name */
    public static final Double m966minOfOrNullxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfWith-5NtCtWE, reason: not valid java name */
    public static final Object m968minOfWith5NtCtWE(long[] jArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        if (A0F == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A1C(jArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0F, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A1C(jArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: minOfWith-LTi4i_s, reason: not valid java name */
    public static final Object m969minOfWithLTi4i_s(byte[] bArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        if (A0D == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A1A(bArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0D, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A1A(bArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: minOfWith-l8EHGbQ, reason: not valid java name */
    public static final Object m970minOfWithl8EHGbQ(short[] sArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        if (A0G == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A1D(sArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0G, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A1D(sArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: minOfWith-myNOsp4, reason: not valid java name */
    public static final Object m971minOfWithmyNOsp4(int[] iArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        if (A0E == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A1B(iArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0E, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A1B(iArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: minOfWithOrNull-5NtCtWE, reason: not valid java name */
    public static final Object m972minOfWithOrNull5NtCtWE(long[] jArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        if (A0F == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A1C(jArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0F, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A1C(jArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: minOfWithOrNull-LTi4i_s, reason: not valid java name */
    public static final Object m973minOfWithOrNullLTi4i_s(byte[] bArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        if (A0D == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A1A(bArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0D, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A1A(bArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: minOfWithOrNull-l8EHGbQ, reason: not valid java name */
    public static final Object m974minOfWithOrNulll8EHGbQ(short[] sArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        if (A0G == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A1D(sArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0G, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A1D(sArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: minOfWithOrNull-myNOsp4, reason: not valid java name */
    public static final Object m975minOfWithOrNullmyNOsp4(int[] iArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        if (A0E == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A1B(iArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0E, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A1B(iArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    /* renamed from: minOrNull--ajY-9A, reason: not valid java name */
    public static final UInt m976minOrNullajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (UnsignedKt.uintCompare(i, A0O) > 0) {
                i = A0O;
            }
        }
        return AnonymousClass001.A19(i);
    }

    /* renamed from: minOrNull-GBYM_sE, reason: not valid java name */
    public static final UByte m977minOrNullGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (AnonymousClass002.A07(b, A01) > 0) {
                b = A01;
            }
        }
        return AnonymousClass001.A18(b);
    }

    /* renamed from: minOrNull-QwZRm1k, reason: not valid java name */
    public static final ULong m978minOrNullQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (UnsignedKt.ulongCompare(j, A0S) > 0) {
                j = A0S;
            }
        }
        return AnonymousClass001.A1A(j);
    }

    /* renamed from: minOrNull-rL5Bavg, reason: not valid java name */
    public static final UShort m979minOrNullrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (AnonymousClass002.A08(s, A17) > 0) {
                s = A17;
            }
        }
        return AnonymousClass001.A1B(s);
    }

    /* renamed from: minOrThrow-U, reason: not valid java name */
    public static final byte m980minOrThrowU(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (AnonymousClass002.A07(b, A01) > 0) {
                b = A01;
            }
        }
        return b;
    }

    /* renamed from: minWithOrNull-XMRcp5o, reason: not valid java name */
    public static final UByte m984minWithOrNullXMRcp5o(byte[] bArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (comparator.compare(AnonymousClass001.A18(b), AnonymousClass001.A18(A01)) > 0) {
                b = A01;
            }
        }
        return AnonymousClass001.A18(b);
    }

    /* renamed from: minWithOrNull-YmdZ_VM, reason: not valid java name */
    public static final UInt m985minWithOrNullYmdZ_VM(int[] iArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (comparator.compare(AnonymousClass001.A19(i), AnonymousClass001.A19(A0O)) > 0) {
                i = A0O;
            }
        }
        return AnonymousClass001.A19(i);
    }

    /* renamed from: minWithOrNull-eOHTfZs, reason: not valid java name */
    public static final UShort m986minWithOrNulleOHTfZs(short[] sArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (comparator.compare(AnonymousClass001.A1B(s), AnonymousClass001.A1B(A17)) > 0) {
                s = A17;
            }
        }
        return AnonymousClass001.A1B(s);
    }

    /* renamed from: minWithOrNull-zrEWJaI, reason: not valid java name */
    public static final ULong m987minWithOrNullzrEWJaI(long[] jArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (comparator.compare(AnonymousClass001.A1A(j), AnonymousClass001.A1A(A0S)) > 0) {
                j = A0S;
            }
        }
        return AnonymousClass001.A1A(j);
    }

    /* renamed from: minWithOrThrow-U, reason: not valid java name */
    public static final byte m988minWithOrThrowU(byte[] bArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (comparator.compare(AnonymousClass001.A18(b), AnonymousClass001.A18(A01)) > 0) {
                b = A01;
            }
        }
        return b;
    }

    /* renamed from: none-JOV_ifY, reason: not valid java name */
    public static final boolean m994noneJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1A(bArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    /* renamed from: none-MShoTSo, reason: not valid java name */
    public static final boolean m995noneMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1C(jArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    /* renamed from: none-jgv0xPQ, reason: not valid java name */
    public static final boolean m997nonejgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1B(iArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    /* renamed from: none-xTcfx_M, reason: not valid java name */
    public static final boolean m999nonexTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1D(sArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    /* renamed from: reduce-ELGow60, reason: not valid java name */
    public static final byte m1036reduceELGow60(byte[] bArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function2);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            b = ((UByte) function2.invoke(AnonymousClass001.A18(b), AnonymousClass000.A1A(bArr, A1F.nextInt()))).data;
        }
        return b;
    }

    /* renamed from: reduce-WyvcNBI, reason: not valid java name */
    public static final int m1037reduceWyvcNBI(int[] iArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function2);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            i = ((UInt) function2.invoke(AnonymousClass001.A19(i), AnonymousClass000.A1B(iArr, A1F.nextInt()))).data;
        }
        return i;
    }

    /* renamed from: reduce-s8dVfGU, reason: not valid java name */
    public static final long m1038reduces8dVfGU(long[] jArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function2);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            j = ((ULong) function2.invoke(AnonymousClass001.A1A(j), AnonymousClass000.A1C(jArr, A1F.nextInt()))).data;
        }
        return j;
    }

    /* renamed from: reduce-xzaTVY8, reason: not valid java name */
    public static final short m1039reducexzaTVY8(short[] sArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function2);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            s = ((UShort) function2.invoke(AnonymousClass001.A1B(s), AnonymousClass000.A1D(sArr, A1F.nextInt()))).data;
        }
        return s;
    }

    /* renamed from: reduceIndexed-D40WMg8, reason: not valid java name */
    public static final int m1040reduceIndexedD40WMg8(int[] iArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function3);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            i = ((UInt) function3.invoke(Integer.valueOf(nextInt), AnonymousClass001.A19(i), AnonymousClass000.A1B(iArr, nextInt))).data;
        }
        return i;
    }

    /* renamed from: reduceIndexed-EOyYB1Y, reason: not valid java name */
    public static final byte m1041reduceIndexedEOyYB1Y(byte[] bArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function3);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            b = ((UByte) function3.invoke(Integer.valueOf(nextInt), AnonymousClass001.A18(b), AnonymousClass000.A1A(bArr, nextInt))).data;
        }
        return b;
    }

    /* renamed from: reduceIndexed-aLgx1Fo, reason: not valid java name */
    public static final short m1042reduceIndexedaLgx1Fo(short[] sArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function3);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            s = ((UShort) function3.invoke(Integer.valueOf(nextInt), AnonymousClass001.A1B(s), AnonymousClass000.A1D(sArr, nextInt))).data;
        }
        return s;
    }

    /* renamed from: reduceIndexed-z1zDJgo, reason: not valid java name */
    public static final long m1043reduceIndexedz1zDJgo(long[] jArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function3);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            j = ((ULong) function3.invoke(Integer.valueOf(nextInt), AnonymousClass001.A1A(j), AnonymousClass000.A1C(jArr, nextInt))).data;
        }
        return j;
    }

    /* renamed from: reduceIndexedOrNull-D40WMg8, reason: not valid java name */
    public static final UInt m1044reduceIndexedOrNullD40WMg8(int[] iArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function3);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            i = ((UInt) function3.invoke(Integer.valueOf(nextInt), AnonymousClass001.A19(i), AnonymousClass000.A1B(iArr, nextInt))).data;
        }
        return AnonymousClass001.A19(i);
    }

    /* renamed from: reduceIndexedOrNull-EOyYB1Y, reason: not valid java name */
    public static final UByte m1045reduceIndexedOrNullEOyYB1Y(byte[] bArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function3);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            b = ((UByte) function3.invoke(Integer.valueOf(nextInt), AnonymousClass001.A18(b), AnonymousClass000.A1A(bArr, nextInt))).data;
        }
        return AnonymousClass001.A18(b);
    }

    /* renamed from: reduceIndexedOrNull-aLgx1Fo, reason: not valid java name */
    public static final UShort m1046reduceIndexedOrNullaLgx1Fo(short[] sArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function3);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            s = ((UShort) function3.invoke(Integer.valueOf(nextInt), AnonymousClass001.A1B(s), AnonymousClass000.A1D(sArr, nextInt))).data;
        }
        return AnonymousClass001.A1B(s);
    }

    /* renamed from: reduceIndexedOrNull-z1zDJgo, reason: not valid java name */
    public static final ULong m1047reduceIndexedOrNullz1zDJgo(long[] jArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function3);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            j = ((ULong) function3.invoke(Integer.valueOf(nextInt), AnonymousClass001.A1A(j), AnonymousClass000.A1C(jArr, nextInt))).data;
        }
        return AnonymousClass001.A1A(j);
    }

    /* renamed from: reduceOrNull-ELGow60, reason: not valid java name */
    public static final UByte m1048reduceOrNullELGow60(byte[] bArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function2);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            b = ((UByte) function2.invoke(AnonymousClass001.A18(b), AnonymousClass000.A1A(bArr, A1F.nextInt()))).data;
        }
        return AnonymousClass001.A18(b);
    }

    /* renamed from: reduceOrNull-WyvcNBI, reason: not valid java name */
    public static final UInt m1049reduceOrNullWyvcNBI(int[] iArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function2);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            i = ((UInt) function2.invoke(AnonymousClass001.A19(i), AnonymousClass000.A1B(iArr, A1F.nextInt()))).data;
        }
        return AnonymousClass001.A19(i);
    }

    /* renamed from: reduceOrNull-s8dVfGU, reason: not valid java name */
    public static final ULong m1050reduceOrNulls8dVfGU(long[] jArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function2);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            j = ((ULong) function2.invoke(AnonymousClass001.A1A(j), AnonymousClass000.A1C(jArr, A1F.nextInt()))).data;
        }
        return AnonymousClass001.A1A(j);
    }

    /* renamed from: reduceOrNull-xzaTVY8, reason: not valid java name */
    public static final UShort m1051reduceOrNullxzaTVY8(short[] sArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function2);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            s = ((UShort) function2.invoke(AnonymousClass001.A1B(s), AnonymousClass000.A1D(sArr, A1F.nextInt()))).data;
        }
        return AnonymousClass001.A1B(s);
    }

    /* renamed from: reverse--ajY-9A, reason: not valid java name */
    public static final void m1068reverseajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        ArraysKt___ArraysKt.reverse(iArr);
    }

    /* renamed from: reverse--nroSd4, reason: not valid java name */
    public static final void m1069reversenroSd4(long[] jArr, int i, int i2) {
        Intrinsics.A03(jArr, 0);
        ArraysKt___ArraysKt.reverse(jArr, i, i2);
    }

    /* renamed from: reverse-4UcCI2c, reason: not valid java name */
    public static final void m1070reverse4UcCI2c(byte[] bArr, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        ArraysKt___ArraysKt.reverse(bArr, i, i2);
    }

    /* renamed from: reverse-Aa5vz7o, reason: not valid java name */
    public static final void m1071reverseAa5vz7o(short[] sArr, int i, int i2) {
        Intrinsics.A03(sArr, 0);
        ArraysKt___ArraysKt.reverse(sArr, i, i2);
    }

    /* renamed from: reverse-GBYM_sE, reason: not valid java name */
    public static final void m1072reverseGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        ArraysKt___ArraysKt.reverse(bArr);
    }

    /* renamed from: reverse-QwZRm1k, reason: not valid java name */
    public static final void m1073reverseQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        ArraysKt___ArraysKt.reverse(jArr);
    }

    /* renamed from: reverse-oBK06Vg, reason: not valid java name */
    public static final void m1074reverseoBK06Vg(int[] iArr, int i, int i2) {
        Intrinsics.A03(iArr, 0);
        ArraysKt___ArraysKt.reverse(iArr, i, i2);
    }

    /* renamed from: reverse-rL5Bavg, reason: not valid java name */
    public static final void m1075reverserL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        ArraysKt___ArraysKt.reverse(sArr);
    }

    /* renamed from: reversedArray--ajY-9A, reason: not valid java name */
    public static final int[] m1080reversedArrayajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysKt.reversedArray(iArr);
    }

    /* renamed from: reversedArray-GBYM_sE, reason: not valid java name */
    public static final byte[] m1081reversedArrayGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return ArraysKt___ArraysKt.reversedArray(bArr);
    }

    /* renamed from: reversedArray-QwZRm1k, reason: not valid java name */
    public static final long[] m1082reversedArrayQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysKt.reversedArray(jArr);
    }

    /* renamed from: reversedArray-rL5Bavg, reason: not valid java name */
    public static final short[] m1083reversedArrayrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return ArraysKt___ArraysKt.reversedArray(sArr);
    }

    /* renamed from: single--ajY-9A, reason: not valid java name */
    public static final int m1116singleajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysKt.single(iArr);
    }

    /* renamed from: single-GBYM_sE, reason: not valid java name */
    public static final byte m1117singleGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return ArraysKt___ArraysKt.single(bArr);
    }

    /* renamed from: single-QwZRm1k, reason: not valid java name */
    public static final long m1120singleQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysKt.single(jArr);
    }

    /* renamed from: single-rL5Bavg, reason: not valid java name */
    public static final short m1122singlerL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return ArraysKt___ArraysKt.single(sArr);
    }

    /* renamed from: singleOrNull--ajY-9A, reason: not valid java name */
    public static final UInt m1124singleOrNullajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        if (iArr.length == 1) {
            return AnonymousClass000.A1B(iArr, 0);
        }
        return null;
    }

    /* renamed from: singleOrNull-GBYM_sE, reason: not valid java name */
    public static final UByte m1125singleOrNullGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        if (bArr.length == 1) {
            return AnonymousClass000.A1A(bArr, 0);
        }
        return null;
    }

    /* renamed from: singleOrNull-QwZRm1k, reason: not valid java name */
    public static final ULong m1128singleOrNullQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        if (jArr.length == 1) {
            return AnonymousClass000.A1C(jArr, 0);
        }
        return null;
    }

    /* renamed from: singleOrNull-rL5Bavg, reason: not valid java name */
    public static final UShort m1130singleOrNullrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        if (sArr.length == 1) {
            return AnonymousClass000.A1D(sArr, 0);
        }
        return null;
    }

    /* renamed from: sort--ajY-9A, reason: not valid java name */
    public static final void m1148sortajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length > 1) {
            UArraySortingKt.m519quickSortoBK06Vg(iArr, 0, length - 1);
        }
    }

    /* renamed from: sort-GBYM_sE, reason: not valid java name */
    public static final void m1155sortGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length > 1) {
            UArraySortingKt.m517quickSort4UcCI2c(bArr, 0, length - 1);
        }
    }

    /* renamed from: sort-QwZRm1k, reason: not valid java name */
    public static final void m1156sortQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length > 1) {
            UArraySortingKt.m516quickSortnroSd4(jArr, 0, length - 1);
        }
    }

    /* renamed from: sort-rL5Bavg, reason: not valid java name */
    public static final void m1159sortrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length > 1) {
            UArraySortingKt.m518quickSortAa5vz7o(sArr, 0, length - 1);
        }
    }

    /* renamed from: sortDescending--nroSd4, reason: not valid java name */
    public static final void m1161sortDescendingnroSd4(long[] jArr, int i, int i2) {
        Intrinsics.A03(jArr, 0);
        m1149sortnroSd4(jArr, i, i2);
        ArraysKt___ArraysKt.reverse(jArr, i, i2);
    }

    /* renamed from: sortDescending-4UcCI2c, reason: not valid java name */
    public static final void m1162sortDescending4UcCI2c(byte[] bArr, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        m1151sort4UcCI2c(bArr, i, i2);
        ArraysKt___ArraysKt.reverse(bArr, i, i2);
    }

    /* renamed from: sortDescending-Aa5vz7o, reason: not valid java name */
    public static final void m1163sortDescendingAa5vz7o(short[] sArr, int i, int i2) {
        Intrinsics.A03(sArr, 0);
        m1153sortAa5vz7o(sArr, i, i2);
        ArraysKt___ArraysKt.reverse(sArr, i, i2);
    }

    /* renamed from: sortDescending-oBK06Vg, reason: not valid java name */
    public static final void m1166sortDescendingoBK06Vg(int[] iArr, int i, int i2) {
        Intrinsics.A03(iArr, 0);
        m1157sortoBK06Vg(iArr, i, i2);
        ArraysKt___ArraysKt.reverse(iArr, i, i2);
    }

    /* renamed from: sum--ajY-9A, reason: not valid java name */
    public static final int m1184sumajY9A(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysKt.sum(iArr);
    }

    /* renamed from: sum-GBYM_sE, reason: not valid java name */
    public static final int m1185sumGBYM_sE(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int i = 0;
        for (byte b : bArr) {
            i += b & 255;
        }
        return i;
    }

    /* renamed from: sum-QwZRm1k, reason: not valid java name */
    public static final long m1186sumQwZRm1k(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysKt.sum(jArr);
    }

    /* renamed from: sum-rL5Bavg, reason: not valid java name */
    public static final int m1187sumrL5Bavg(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int i = 0;
        for (short s : sArr) {
            i += s & 65535;
        }
        return i;
    }

    public static final int sumOfUByte(UByte[] uByteArr) {
        Intrinsics.A03(uByteArr, 0);
        int i = 0;
        for (UByte uByte : uByteArr) {
            i += uByte.data & 255;
        }
        return i;
    }

    public static final int sumOfUShort(UShort[] uShortArr) {
        Intrinsics.A03(uShortArr, 0);
        int i = 0;
        for (UShort uShort : uShortArr) {
            i += uShort.data & 65535;
        }
        return i;
    }

    /* renamed from: take-PpDY95g, reason: not valid java name */
    public static final List m1196takePpDY95g(byte[] bArr, int i) {
        int i2 = 0;
        Intrinsics.A03(bArr, 0);
        int i3 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = bArr.length;
        if (i >= length) {
            return CollectionsKt___CollectionsKt.toList(new UByteArray(bArr));
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A1A(bArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A1A(bArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    /* renamed from: take-nggk6HY, reason: not valid java name */
    public static final List m1197takenggk6HY(short[] sArr, int i) {
        int i2 = 0;
        Intrinsics.A03(sArr, 0);
        int i3 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = sArr.length;
        if (i >= length) {
            return CollectionsKt___CollectionsKt.toList(new UShortArray(sArr));
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A1D(sArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A1D(sArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    /* renamed from: take-qFRl0hI, reason: not valid java name */
    public static final List m1198takeqFRl0hI(int[] iArr, int i) {
        int i2 = 0;
        Intrinsics.A03(iArr, 0);
        int i3 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = iArr.length;
        if (i >= length) {
            return CollectionsKt___CollectionsKt.toList(new UIntArray(iArr));
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A1B(iArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A1B(iArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    /* renamed from: take-r7IrZao, reason: not valid java name */
    public static final List m1199taker7IrZao(long[] jArr, int i) {
        int i2 = 0;
        Intrinsics.A03(jArr, 0);
        int i3 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = jArr.length;
        if (i >= length) {
            return CollectionsKt___CollectionsKt.toList(new ULongArray(jArr));
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A1C(jArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A1C(jArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    /* renamed from: takeLast-PpDY95g, reason: not valid java name */
    public static final List m1200takeLastPpDY95g(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = bArr.length;
        if (i >= length) {
            return CollectionsKt___CollectionsKt.toList(new UByteArray(bArr));
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A1A(bArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A1A(bArr, i2));
        }
        return A0w;
    }

    /* renamed from: takeLast-nggk6HY, reason: not valid java name */
    public static final List m1201takeLastnggk6HY(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = sArr.length;
        if (i >= length) {
            return CollectionsKt___CollectionsKt.toList(new UShortArray(sArr));
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A1D(sArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A1D(sArr, i2));
        }
        return A0w;
    }

    /* renamed from: takeLast-qFRl0hI, reason: not valid java name */
    public static final List m1202takeLastqFRl0hI(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = iArr.length;
        if (i >= length) {
            return CollectionsKt___CollectionsKt.toList(new UIntArray(iArr));
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A1B(iArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A1B(iArr, i2));
        }
        return A0w;
    }

    /* renamed from: takeLast-r7IrZao, reason: not valid java name */
    public static final List m1203takeLastr7IrZao(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = jArr.length;
        if (i >= length) {
            return CollectionsKt___CollectionsKt.toList(new ULongArray(jArr));
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A1C(jArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A1C(jArr, i2));
        }
        return A0w;
    }

    public static final byte[] toUByteArray(UByte[] uByteArr) {
        Intrinsics.A03(uByteArr, 0);
        int length = uByteArr.length;
        byte[] bArr = new byte[length];
        for (int i = 0; i < length; i++) {
            bArr[i] = uByteArr[i].data;
        }
        return bArr;
    }

    public static final int[] toUIntArray(UInt[] uIntArr) {
        Intrinsics.A03(uIntArr, 0);
        int length = uIntArr.length;
        int[] iArr = new int[length];
        for (int i = 0; i < length; i++) {
            iArr[i] = uIntArr[i].data;
        }
        return iArr;
    }

    public static final long[] toULongArray(ULong[] uLongArr) {
        Intrinsics.A03(uLongArr, 0);
        int length = uLongArr.length;
        long[] jArr = new long[length];
        for (int i = 0; i < length; i++) {
            jArr[i] = uLongArr[i].data;
        }
        return jArr;
    }

    public static final short[] toUShortArray(UShort[] uShortArr) {
        Intrinsics.A03(uShortArr, 0);
        int length = uShortArr.length;
        short[] sArr = new short[length];
        for (int i = 0; i < length; i++) {
            sArr[i] = uShortArr[i].data;
        }
        return sArr;
    }

    /* renamed from: withIndex--ajY-9A, reason: not valid java name */
    public static final Iterable m1220withIndexajY9A(final int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.unsigned.UArraysKt___UArraysKt$withIndex$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return new UIntArray.Iterator(iArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return new UIntArray.Iterator(iArr);
            }
        });
    }

    /* renamed from: withIndex-GBYM_sE, reason: not valid java name */
    public static final Iterable m1221withIndexGBYM_sE(final byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.unsigned.UArraysKt___UArraysKt$withIndex$3
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return new UByteArray.Iterator(bArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return new UByteArray.Iterator(bArr);
            }
        });
    }

    /* renamed from: withIndex-QwZRm1k, reason: not valid java name */
    public static final Iterable m1222withIndexQwZRm1k(final long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.unsigned.UArraysKt___UArraysKt$withIndex$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return new ULongArray.Iterator(jArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return new ULongArray.Iterator(jArr);
            }
        });
    }

    /* renamed from: withIndex-rL5Bavg, reason: not valid java name */
    public static final Iterable m1223withIndexrL5Bavg(final short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.unsigned.UArraysKt___UArraysKt$withIndex$4
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return new UShortArray.Iterator(sArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return new UShortArray.Iterator(sArr);
            }
        });
    }

    /* renamed from: contentHashCode-2csIQuQ, reason: not valid java name */
    public static final int m633contentHashCode2csIQuQ(byte[] bArr) {
        if (bArr == null) {
            bArr = null;
        }
        return Arrays.hashCode(bArr);
    }

    /* renamed from: contentHashCode-XUkPCBk, reason: not valid java name */
    public static final int m636contentHashCodeXUkPCBk(int[] iArr) {
        if (iArr == null) {
            iArr = null;
        }
        return Arrays.hashCode(iArr);
    }

    /* renamed from: contentHashCode-d-6D3K8, reason: not valid java name */
    public static final int m637contentHashCoded6D3K8(short[] sArr) {
        if (sArr == null) {
            sArr = null;
        }
        return Arrays.hashCode(sArr);
    }

    /* renamed from: contentHashCode-uLth9ew, reason: not valid java name */
    public static final int m639contentHashCodeuLth9ew(long[] jArr) {
        if (jArr == null) {
            jArr = null;
        }
        return Arrays.hashCode(jArr);
    }

    /* renamed from: contentToString-2csIQuQ, reason: not valid java name */
    public static final String m641contentToString2csIQuQ(byte[] bArr) {
        return bArr != null ? AnonymousClass001.A0r(new UByteArray(bArr)) : StringFormatUtil.NULL_STRING;
    }

    /* renamed from: contentToString-XUkPCBk, reason: not valid java name */
    public static final String m644contentToStringXUkPCBk(int[] iArr) {
        return iArr != null ? AnonymousClass001.A0r(new UIntArray(iArr)) : StringFormatUtil.NULL_STRING;
    }

    /* renamed from: contentToString-d-6D3K8, reason: not valid java name */
    public static final String m645contentToStringd6D3K8(short[] sArr) {
        return sArr != null ? AnonymousClass001.A0r(new UShortArray(sArr)) : StringFormatUtil.NULL_STRING;
    }

    /* renamed from: contentToString-uLth9ew, reason: not valid java name */
    public static final String m647contentToStringuLth9ew(long[] jArr) {
        return jArr != null ? AnonymousClass001.A0r(new ULongArray(jArr)) : StringFormatUtil.NULL_STRING;
    }

    /* renamed from: associateWith-JOV_ifY, reason: not valid java name */
    public static final Map m596associateWithJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            byte b = bArr[i];
            i = AnonymousClass002.A0D(AnonymousClass001.A18(b), AnonymousClass001.A18(b), A11, function1, i);
        }
        return A11;
    }

    /* renamed from: associateWith-MShoTSo, reason: not valid java name */
    public static final Map m597associateWithMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            long j = jArr[i];
            i = AnonymousClass002.A0D(AnonymousClass001.A1A(j), AnonymousClass001.A1A(j), A11, function1, i);
        }
        return A11;
    }

    /* renamed from: associateWith-jgv0xPQ, reason: not valid java name */
    public static final Map m598associateWithjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            int i2 = iArr[i];
            i = AnonymousClass002.A0D(AnonymousClass001.A19(i2), AnonymousClass001.A19(i2), A11, function1, i);
        }
        return A11;
    }

    /* renamed from: associateWith-xTcfx_M, reason: not valid java name */
    public static final Map m599associateWithxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            short s = sArr[i];
            i = AnonymousClass002.A0D(AnonymousClass001.A1B(s), AnonymousClass001.A1B(s), A11, function1, i);
        }
        return A11;
    }

    /* renamed from: associateWithTo-4D70W2E, reason: not valid java name */
    public static final Map m600associateWithTo4D70W2E(int[] iArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(iArr, map);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        int i = 0;
        while (i < A0E) {
            int i2 = iArr[i];
            i = AnonymousClass002.A0E(AnonymousClass001.A19(i2), AnonymousClass001.A19(i2), map, function1, i);
        }
        return map;
    }

    /* renamed from: associateWithTo-H21X9dk, reason: not valid java name */
    public static final Map m601associateWithToH21X9dk(byte[] bArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(bArr, map);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        int i = 0;
        while (i < A0D) {
            byte b = bArr[i];
            i = AnonymousClass002.A0E(AnonymousClass001.A18(b), AnonymousClass001.A18(b), map, function1, i);
        }
        return map;
    }

    /* renamed from: associateWithTo-X6OPwNk, reason: not valid java name */
    public static final Map m602associateWithToX6OPwNk(long[] jArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(jArr, map);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        int i = 0;
        while (i < A0F) {
            long j = jArr[i];
            i = AnonymousClass002.A0E(AnonymousClass001.A1A(j), AnonymousClass001.A1A(j), map, function1, i);
        }
        return map;
    }

    /* renamed from: associateWithTo-ciTST-8, reason: not valid java name */
    public static final Map m603associateWithTociTST8(short[] sArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(sArr, map);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        int i = 0;
        while (i < A0G) {
            short s = sArr[i];
            i = AnonymousClass002.A0E(AnonymousClass001.A1B(s), AnonymousClass001.A1B(s), map, function1, i);
        }
        return map;
    }

    /* renamed from: contentEquals-ctEhBpI, reason: not valid java name */
    public static final /* synthetic */ boolean m626contentEqualsctEhBpI(int[] iArr, int[] iArr2) {
        AnonymousClass000.A1L(iArr, iArr2);
        return Arrays.equals(iArr, iArr2);
    }

    /* renamed from: contentEquals-kdPth3s, reason: not valid java name */
    public static final /* synthetic */ boolean m628contentEqualskdPth3s(byte[] bArr, byte[] bArr2) {
        AnonymousClass000.A1L(bArr, bArr2);
        return Arrays.equals(bArr, bArr2);
    }

    /* renamed from: contentEquals-mazbYpA, reason: not valid java name */
    public static final /* synthetic */ boolean m630contentEqualsmazbYpA(short[] sArr, short[] sArr2) {
        AnonymousClass000.A1L(sArr, sArr2);
        return Arrays.equals(sArr, sArr2);
    }

    /* renamed from: contentEquals-us8wMrg, reason: not valid java name */
    public static final /* synthetic */ boolean m631contentEqualsus8wMrg(long[] jArr, long[] jArr2) {
        AnonymousClass000.A1L(jArr, jArr2);
        return Arrays.equals(jArr, jArr2);
    }

    /* renamed from: copyInto--B0-L2c, reason: not valid java name */
    public static final long[] m648copyIntoB0L2c(long[] jArr, long[] jArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(jArr, jArr2);
        System.arraycopy(jArr, i2, jArr2, i, i3 - i2);
        return jArr2;
    }

    /* renamed from: copyInto--B0-L2c$default, reason: not valid java name */
    public static /* synthetic */ long[] m649copyIntoB0L2c$default(long[] jArr, long[] jArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = jArr.length;
        }
        AnonymousClass000.A1L(jArr, jArr2);
        System.arraycopy(jArr, A06, jArr2, A07, i3 - A06);
        return jArr2;
    }

    /* renamed from: copyInto-9-ak10g, reason: not valid java name */
    public static final short[] m650copyInto9ak10g(short[] sArr, short[] sArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(sArr, sArr2);
        System.arraycopy(sArr, i2, sArr2, i, i3 - i2);
        return sArr2;
    }

    /* renamed from: copyInto-9-ak10g$default, reason: not valid java name */
    public static /* synthetic */ short[] m651copyInto9ak10g$default(short[] sArr, short[] sArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = sArr.length;
        }
        AnonymousClass000.A1L(sArr, sArr2);
        System.arraycopy(sArr, A06, sArr2, A07, i3 - A06);
        return sArr2;
    }

    /* renamed from: copyInto-FUQE5sA, reason: not valid java name */
    public static final byte[] m652copyIntoFUQE5sA(byte[] bArr, byte[] bArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(bArr, bArr2);
        System.arraycopy(bArr, i2, bArr2, i, i3 - i2);
        return bArr2;
    }

    /* renamed from: copyInto-FUQE5sA$default, reason: not valid java name */
    public static /* synthetic */ byte[] m653copyIntoFUQE5sA$default(byte[] bArr, byte[] bArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = bArr.length;
        }
        AnonymousClass000.A1L(bArr, bArr2);
        System.arraycopy(bArr, A06, bArr2, A07, i3 - A06);
        return bArr2;
    }

    /* renamed from: copyInto-sIZ3KeM, reason: not valid java name */
    public static final int[] m654copyIntosIZ3KeM(int[] iArr, int[] iArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(iArr, iArr2);
        System.arraycopy(iArr, i2, iArr2, i, i3 - i2);
        return iArr2;
    }

    /* renamed from: copyInto-sIZ3KeM$default, reason: not valid java name */
    public static /* synthetic */ int[] m655copyIntosIZ3KeM$default(int[] iArr, int[] iArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = iArr.length;
        }
        AnonymousClass000.A1L(iArr, iArr2);
        System.arraycopy(iArr, A06, iArr2, A07, i3 - A06);
        return iArr2;
    }

    /* renamed from: copyOf--ajY-9A, reason: not valid java name */
    public static final int[] m656copyOfajY9A(int[] iArr) {
        return AnonymousClass003.A11(iArr, AnonymousClass001.A0N(iArr));
    }

    /* renamed from: copyOf-GBYM_sE, reason: not valid java name */
    public static final byte[] m657copyOfGBYM_sE(byte[] bArr) {
        return AnonymousClass002.A1X(bArr, AnonymousClass001.A0J(bArr));
    }

    /* renamed from: copyOf-QwZRm1k, reason: not valid java name */
    public static final long[] m659copyOfQwZRm1k(long[] jArr) {
        return AnonymousClass003.A12(jArr, AnonymousClass001.A0O(jArr));
    }

    /* renamed from: copyOf-rL5Bavg, reason: not valid java name */
    public static final short[] m663copyOfrL5Bavg(short[] sArr) {
        return AnonymousClass003.A15(sArr, AnonymousClass001.A0Q(sArr));
    }

    /* renamed from: count-JOV_ifY, reason: not valid java name */
    public static final int m668countJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1A(bArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    /* renamed from: count-MShoTSo, reason: not valid java name */
    public static final int m669countMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1C(jArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    /* renamed from: count-jgv0xPQ, reason: not valid java name */
    public static final int m670countjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1B(iArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    /* renamed from: count-xTcfx_M, reason: not valid java name */
    public static final int m671countxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1D(sArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    /* renamed from: dropLastWhile-JOV_ifY, reason: not valid java name */
    public static final List m680dropLastWhileJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        for (int length = bArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1A(bArr, length), function1)) {
                return m1196takePpDY95g(bArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    /* renamed from: dropLastWhile-MShoTSo, reason: not valid java name */
    public static final List m681dropLastWhileMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        for (int length = jArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1C(jArr, length), function1)) {
                return m1199taker7IrZao(jArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    /* renamed from: dropLastWhile-jgv0xPQ, reason: not valid java name */
    public static final List m682dropLastWhilejgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        for (int length = iArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1B(iArr, length), function1)) {
                return m1198takeqFRl0hI(iArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    /* renamed from: dropLastWhile-xTcfx_M, reason: not valid java name */
    public static final List m683dropLastWhilexTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        for (int length = sArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1D(sArr, length), function1)) {
                return m1197takenggk6HY(sArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    /* renamed from: dropWhile-JOV_ifY, reason: not valid java name */
    public static final List m684dropWhileJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (byte b : bArr) {
            UByte A18 = AnonymousClass001.A18(b);
            if (z) {
                A0v.add(A18);
            } else if (!AnonymousClass000.A1b(A18, function1)) {
                A0v.add(AnonymousClass001.A18(b));
                z = true;
            }
        }
        return A0v;
    }

    /* renamed from: dropWhile-MShoTSo, reason: not valid java name */
    public static final List m685dropWhileMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (long j : jArr) {
            ULong A1A = AnonymousClass001.A1A(j);
            if (z) {
                A0v.add(A1A);
            } else if (!AnonymousClass000.A1b(A1A, function1)) {
                A0v.add(AnonymousClass001.A1A(j));
                z = true;
            }
        }
        return A0v;
    }

    /* renamed from: dropWhile-jgv0xPQ, reason: not valid java name */
    public static final List m686dropWhilejgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (int i : iArr) {
            UInt A19 = AnonymousClass001.A19(i);
            if (z) {
                A0v.add(A19);
            } else if (!AnonymousClass000.A1b(A19, function1)) {
                A0v.add(AnonymousClass001.A19(i));
                z = true;
            }
        }
        return A0v;
    }

    /* renamed from: dropWhile-xTcfx_M, reason: not valid java name */
    public static final List m687dropWhilexTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (short s : sArr) {
            UShort A1B = AnonymousClass001.A1B(s);
            if (z) {
                A0v.add(A1B);
            } else if (!AnonymousClass000.A1b(A1B, function1)) {
                A0v.add(AnonymousClass001.A1B(s));
                z = true;
            }
        }
        return A0v;
    }

    /* renamed from: elementAtOrElse-CVVdw08, reason: not valid java name */
    public static final short m688elementAtOrElseCVVdw08(short[] sArr, int i, Function1 function1) {
        AnonymousClass000.A1M(sArr, function1);
        return (i < 0 || i > sArr.length + (-1)) ? ((UShort) AnonymousClass000.A0g(function1, i)).data : sArr[i];
    }

    /* renamed from: elementAtOrElse-QxvSvLU, reason: not valid java name */
    public static final int m689elementAtOrElseQxvSvLU(int[] iArr, int i, Function1 function1) {
        AnonymousClass000.A1M(iArr, function1);
        return (i < 0 || i > iArr.length + (-1)) ? ((UInt) AnonymousClass000.A0g(function1, i)).data : iArr[i];
    }

    /* renamed from: elementAtOrElse-Xw8i6dc, reason: not valid java name */
    public static final long m690elementAtOrElseXw8i6dc(long[] jArr, int i, Function1 function1) {
        AnonymousClass000.A1M(jArr, function1);
        return (i < 0 || i > jArr.length + (-1)) ? ((ULong) AnonymousClass000.A0g(function1, i)).data : jArr[i];
    }

    /* renamed from: elementAtOrElse-cO-VybQ, reason: not valid java name */
    public static final byte m691elementAtOrElsecOVybQ(byte[] bArr, int i, Function1 function1) {
        AnonymousClass000.A1M(bArr, function1);
        return (i < 0 || i > bArr.length + (-1)) ? ((UByte) AnonymousClass000.A0g(function1, i)).data : bArr[i];
    }

    /* renamed from: fill-2fe2U9s$default, reason: not valid java name */
    public static /* synthetic */ void m697fill2fe2U9s$default(int[] iArr, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i2);
        if ((i4 & 4) != 0) {
            i3 = iArr.length;
        }
        m696fill2fe2U9s(iArr, i, A07, i3);
    }

    /* renamed from: fill-EtDCXyQ$default, reason: not valid java name */
    public static /* synthetic */ void m699fillEtDCXyQ$default(short[] sArr, short s, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = sArr.length;
        }
        m698fillEtDCXyQ(sArr, s, A07, i2);
    }

    /* renamed from: fill-K6DWlUc$default, reason: not valid java name */
    public static /* synthetic */ void m701fillK6DWlUc$default(long[] jArr, long j, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = jArr.length;
        }
        m700fillK6DWlUc(jArr, j, A07, i2);
    }

    /* renamed from: fill-WpHrYlw$default, reason: not valid java name */
    public static /* synthetic */ void m703fillWpHrYlw$default(byte[] bArr, byte b, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = bArr.length;
        }
        m702fillWpHrYlw(bArr, b, A07, i2);
    }

    /* renamed from: filter-JOV_ifY, reason: not valid java name */
    public static final List m704filterJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (byte b : bArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                A0v.add(AnonymousClass001.A18(b));
            }
        }
        return A0v;
    }

    /* renamed from: filter-MShoTSo, reason: not valid java name */
    public static final List m705filterMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (long j : jArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                A0v.add(AnonymousClass001.A1A(j));
            }
        }
        return A0v;
    }

    /* renamed from: filter-jgv0xPQ, reason: not valid java name */
    public static final List m706filterjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (int i : iArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A19(i), function1)) {
                A0v.add(AnonymousClass001.A19(i));
            }
        }
        return A0v;
    }

    /* renamed from: filter-xTcfx_M, reason: not valid java name */
    public static final List m707filterxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (short s : sArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                A0v.add(AnonymousClass001.A1B(s));
            }
        }
        return A0v;
    }

    /* renamed from: filterIndexed-ELGow60, reason: not valid java name */
    public static final List m708filterIndexedELGow60(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            byte b = bArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), AnonymousClass001.A18(b), function2)) {
                A0v.add(AnonymousClass001.A18(b));
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    /* renamed from: filterIndexed-WyvcNBI, reason: not valid java name */
    public static final List m709filterIndexedWyvcNBI(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            int i3 = iArr[i];
            int i4 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), AnonymousClass001.A19(i3), function2)) {
                A0v.add(AnonymousClass001.A19(i3));
            }
            i++;
            i2 = i4;
        }
        return A0v;
    }

    /* renamed from: filterIndexed-s8dVfGU, reason: not valid java name */
    public static final List m710filterIndexeds8dVfGU(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = jArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            long j = jArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), AnonymousClass001.A1A(j), function2)) {
                A0v.add(AnonymousClass001.A1A(j));
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    /* renamed from: filterIndexed-xzaTVY8, reason: not valid java name */
    public static final List m711filterIndexedxzaTVY8(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = sArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            short s = sArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), AnonymousClass001.A1B(s), function2)) {
                A0v.add(AnonymousClass001.A1B(s));
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    /* renamed from: filterIndexedTo--6EtJGI, reason: not valid java name */
    public static final Collection m712filterIndexedTo6EtJGI(int[] iArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function2, iArr);
        int i = 0;
        int i2 = 0;
        while (i < A0E) {
            int i3 = iArr[i];
            int i4 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), AnonymousClass001.A19(i3), function2)) {
                collection.add(AnonymousClass001.A19(i3));
            }
            i++;
            i2 = i4;
        }
        return collection;
    }

    /* renamed from: filterIndexedTo-QqktQ3k, reason: not valid java name */
    public static final Collection m713filterIndexedToQqktQ3k(short[] sArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function2, sArr);
        int i = 0;
        int i2 = 0;
        while (i < A0G) {
            short s = sArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), AnonymousClass001.A1B(s), function2)) {
                collection.add(AnonymousClass001.A1B(s));
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    /* renamed from: filterIndexedTo-eNpIKz8, reason: not valid java name */
    public static final Collection m714filterIndexedToeNpIKz8(byte[] bArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function2, bArr);
        int i = 0;
        int i2 = 0;
        while (i < A0D) {
            byte b = bArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), AnonymousClass001.A18(b), function2)) {
                collection.add(AnonymousClass001.A18(b));
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    /* renamed from: filterIndexedTo-pe2Q0Dw, reason: not valid java name */
    public static final Collection m715filterIndexedTope2Q0Dw(long[] jArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function2, jArr);
        int i = 0;
        int i2 = 0;
        while (i < A0F) {
            long j = jArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), AnonymousClass001.A1A(j), function2)) {
                collection.add(AnonymousClass001.A1A(j));
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    /* renamed from: filterNot-JOV_ifY, reason: not valid java name */
    public static final List m716filterNotJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (byte b : bArr) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                A0v.add(AnonymousClass001.A18(b));
            }
        }
        return A0v;
    }

    /* renamed from: filterNot-MShoTSo, reason: not valid java name */
    public static final List m717filterNotMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (long j : jArr) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                A0v.add(AnonymousClass001.A1A(j));
            }
        }
        return A0v;
    }

    /* renamed from: filterNot-jgv0xPQ, reason: not valid java name */
    public static final List m718filterNotjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (int i : iArr) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A19(i), function1)) {
                A0v.add(AnonymousClass001.A19(i));
            }
        }
        return A0v;
    }

    /* renamed from: filterNot-xTcfx_M, reason: not valid java name */
    public static final List m719filterNotxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (short s : sArr) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                A0v.add(AnonymousClass001.A1B(s));
            }
        }
        return A0v;
    }

    /* renamed from: filterNotTo-HqK1JgA, reason: not valid java name */
    public static final Collection m720filterNotToHqK1JgA(long[] jArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        for (int i = 0; i < A0F; i++) {
            long j = jArr[i];
            if (!AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                collection.add(AnonymousClass001.A1A(j));
            }
        }
        return collection;
    }

    /* renamed from: filterNotTo-oEOeDjA, reason: not valid java name */
    public static final Collection m721filterNotTooEOeDjA(short[] sArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        for (int i = 0; i < A0G; i++) {
            short s = sArr[i];
            if (!AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                collection.add(AnonymousClass001.A1B(s));
            }
        }
        return collection;
    }

    /* renamed from: filterNotTo-wU5IKMo, reason: not valid java name */
    public static final Collection m722filterNotTowU5IKMo(int[] iArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        for (int i = 0; i < A0E; i++) {
            int i2 = iArr[i];
            if (!AnonymousClass000.A1b(AnonymousClass001.A19(i2), function1)) {
                collection.add(AnonymousClass001.A19(i2));
            }
        }
        return collection;
    }

    /* renamed from: filterNotTo-wzUQCXU, reason: not valid java name */
    public static final Collection m723filterNotTowzUQCXU(byte[] bArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        for (int i = 0; i < A0D; i++) {
            byte b = bArr[i];
            if (!AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                collection.add(AnonymousClass001.A18(b));
            }
        }
        return collection;
    }

    /* renamed from: filterTo-HqK1JgA, reason: not valid java name */
    public static final Collection m724filterToHqK1JgA(long[] jArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        for (int i = 0; i < A0F; i++) {
            long j = jArr[i];
            if (AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                collection.add(AnonymousClass001.A1A(j));
            }
        }
        return collection;
    }

    /* renamed from: filterTo-oEOeDjA, reason: not valid java name */
    public static final Collection m725filterTooEOeDjA(short[] sArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        for (int i = 0; i < A0G; i++) {
            short s = sArr[i];
            if (AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                collection.add(AnonymousClass001.A1B(s));
            }
        }
        return collection;
    }

    /* renamed from: filterTo-wU5IKMo, reason: not valid java name */
    public static final Collection m726filterTowU5IKMo(int[] iArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        for (int i = 0; i < A0E; i++) {
            int i2 = iArr[i];
            if (AnonymousClass000.A1b(AnonymousClass001.A19(i2), function1)) {
                collection.add(AnonymousClass001.A19(i2));
            }
        }
        return collection;
    }

    /* renamed from: filterTo-wzUQCXU, reason: not valid java name */
    public static final Collection m727filterTowzUQCXU(byte[] bArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        for (int i = 0; i < A0D; i++) {
            byte b = bArr[i];
            if (AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                collection.add(AnonymousClass001.A18(b));
            }
        }
        return collection;
    }

    /* renamed from: find-JOV_ifY, reason: not valid java name */
    public static final UByte m728findJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        for (byte b : bArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                return AnonymousClass001.A18(b);
            }
        }
        return null;
    }

    /* renamed from: find-MShoTSo, reason: not valid java name */
    public static final ULong m729findMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        for (long j : jArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                return AnonymousClass001.A1A(j);
            }
        }
        return null;
    }

    /* renamed from: find-jgv0xPQ, reason: not valid java name */
    public static final UInt m730findjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        for (int i : iArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A19(i), function1)) {
                return AnonymousClass001.A19(i);
            }
        }
        return null;
    }

    /* renamed from: find-xTcfx_M, reason: not valid java name */
    public static final UShort m731findxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        for (short s : sArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                return AnonymousClass001.A1B(s);
            }
        }
        return null;
    }

    /* renamed from: findLast-JOV_ifY, reason: not valid java name */
    public static final UByte m732findLastJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            byte b = bArr[length];
            if (AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                return AnonymousClass001.A18(b);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    /* renamed from: findLast-MShoTSo, reason: not valid java name */
    public static final ULong m733findLastMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            long j = jArr[length];
            if (AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                return AnonymousClass001.A1A(j);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    /* renamed from: findLast-jgv0xPQ, reason: not valid java name */
    public static final UInt m734findLastjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            int i2 = iArr[length];
            if (AnonymousClass000.A1b(AnonymousClass001.A19(i2), function1)) {
                return AnonymousClass001.A19(i2);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    /* renamed from: findLast-xTcfx_M, reason: not valid java name */
    public static final UShort m735findLastxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            short s = sArr[length];
            if (AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                return AnonymousClass001.A1B(s);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    /* renamed from: first-JOV_ifY, reason: not valid java name */
    public static final byte m738firstJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        for (byte b : bArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                return b;
            }
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: first-MShoTSo, reason: not valid java name */
    public static final long m739firstMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        for (long j : jArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                return j;
            }
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: first-jgv0xPQ, reason: not valid java name */
    public static final int m741firstjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        for (int i : iArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A19(i), function1)) {
                return i;
            }
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: first-xTcfx_M, reason: not valid java name */
    public static final short m743firstxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        for (short s : sArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                return s;
            }
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: firstOrNull-JOV_ifY, reason: not valid java name */
    public static final UByte m746firstOrNullJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        for (byte b : bArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                return AnonymousClass001.A18(b);
            }
        }
        return null;
    }

    /* renamed from: firstOrNull-MShoTSo, reason: not valid java name */
    public static final ULong m747firstOrNullMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        for (long j : jArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                return AnonymousClass001.A1A(j);
            }
        }
        return null;
    }

    /* renamed from: firstOrNull-jgv0xPQ, reason: not valid java name */
    public static final UInt m749firstOrNulljgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        for (int i : iArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A19(i), function1)) {
                return AnonymousClass001.A19(i);
            }
        }
        return null;
    }

    /* renamed from: firstOrNull-xTcfx_M, reason: not valid java name */
    public static final UShort m751firstOrNullxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        for (short s : sArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                return AnonymousClass001.A1B(s);
            }
        }
        return null;
    }

    /* renamed from: flatMap-JOV_ifY, reason: not valid java name */
    public static final List m752flatMapJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = bArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A1A(bArr, i), A0v, function1, i);
        }
        return A0v;
    }

    /* renamed from: flatMap-MShoTSo, reason: not valid java name */
    public static final List m753flatMapMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = jArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A1C(jArr, i), A0v, function1, i);
        }
        return A0v;
    }

    /* renamed from: flatMap-jgv0xPQ, reason: not valid java name */
    public static final List m754flatMapjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = iArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A1B(iArr, i), A0v, function1, i);
        }
        return A0v;
    }

    /* renamed from: flatMap-xTcfx_M, reason: not valid java name */
    public static final List m755flatMapxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = sArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A1D(sArr, i), A0v, function1, i);
        }
        return A0v;
    }

    /* renamed from: flatMapIndexed-ELGow60, reason: not valid java name */
    public static final List m756flatMapIndexedELGow60(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), AnonymousClass001.A18(bArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    /* renamed from: flatMapIndexed-WyvcNBI, reason: not valid java name */
    public static final List m757flatMapIndexedWyvcNBI(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), AnonymousClass001.A19(iArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    /* renamed from: flatMapIndexed-s8dVfGU, reason: not valid java name */
    public static final List m758flatMapIndexeds8dVfGU(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = jArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), AnonymousClass001.A1A(jArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    /* renamed from: flatMapIndexed-xzaTVY8, reason: not valid java name */
    public static final List m759flatMapIndexedxzaTVY8(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = sArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), AnonymousClass001.A1B(sArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    /* renamed from: flatMapIndexedTo--6EtJGI, reason: not valid java name */
    public static final Collection m760flatMapIndexedTo6EtJGI(int[] iArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function2, iArr);
        int i = 0;
        int i2 = 0;
        while (i < A0E) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), AnonymousClass001.A19(iArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    /* renamed from: flatMapIndexedTo-QqktQ3k, reason: not valid java name */
    public static final Collection m761flatMapIndexedToQqktQ3k(short[] sArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function2, sArr);
        int i = 0;
        int i2 = 0;
        while (i < A0G) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), AnonymousClass001.A1B(sArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    /* renamed from: flatMapIndexedTo-eNpIKz8, reason: not valid java name */
    public static final Collection m762flatMapIndexedToeNpIKz8(byte[] bArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function2, bArr);
        int i = 0;
        int i2 = 0;
        while (i < A0D) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), AnonymousClass001.A18(bArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    /* renamed from: flatMapIndexedTo-pe2Q0Dw, reason: not valid java name */
    public static final Collection m763flatMapIndexedTope2Q0Dw(long[] jArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function2, jArr);
        int i = 0;
        int i2 = 0;
        while (i < A0F) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), AnonymousClass001.A1A(jArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    /* renamed from: flatMapTo-HqK1JgA, reason: not valid java name */
    public static final Collection m764flatMapToHqK1JgA(long[] jArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        int i = 0;
        while (i < A0F) {
            i = AnonymousClass000.A0C(AnonymousClass000.A1C(jArr, i), collection, function1, i);
        }
        return collection;
    }

    /* renamed from: flatMapTo-oEOeDjA, reason: not valid java name */
    public static final Collection m765flatMapTooEOeDjA(short[] sArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        int i = 0;
        while (i < A0G) {
            i = AnonymousClass000.A0C(AnonymousClass000.A1D(sArr, i), collection, function1, i);
        }
        return collection;
    }

    /* renamed from: flatMapTo-wU5IKMo, reason: not valid java name */
    public static final Collection m766flatMapTowU5IKMo(int[] iArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        int i = 0;
        while (i < A0E) {
            i = AnonymousClass000.A0C(AnonymousClass000.A1B(iArr, i), collection, function1, i);
        }
        return collection;
    }

    /* renamed from: flatMapTo-wzUQCXU, reason: not valid java name */
    public static final Collection m767flatMapTowzUQCXU(byte[] bArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        int i = 0;
        while (i < A0D) {
            i = AnonymousClass000.A0C(AnonymousClass000.A1A(bArr, i), collection, function1, i);
        }
        return collection;
    }

    /* renamed from: fold-A8wKCXQ, reason: not valid java name */
    public static final Object m768foldA8wKCXQ(long[] jArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(jArr, function2);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A1C(jArr, i));
        }
        return obj;
    }

    /* renamed from: fold-yXmHNn8, reason: not valid java name */
    public static final Object m769foldyXmHNn8(byte[] bArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(bArr, function2);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A1A(bArr, i));
        }
        return obj;
    }

    /* renamed from: fold-zi1B2BA, reason: not valid java name */
    public static final Object m770foldzi1B2BA(int[] iArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iArr, function2);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A1B(iArr, i));
        }
        return obj;
    }

    /* renamed from: fold-zww5nb8, reason: not valid java name */
    public static final Object m771foldzww5nb8(short[] sArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sArr, function2);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A1D(sArr, i));
        }
        return obj;
    }

    /* renamed from: foldIndexed-3iWJZGE, reason: not valid java name */
    public static final Object m772foldIndexed3iWJZGE(byte[] bArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(bArr, function3);
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, AnonymousClass001.A18(bArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    /* renamed from: foldIndexed-bzxtMww, reason: not valid java name */
    public static final Object m773foldIndexedbzxtMww(short[] sArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sArr, function3);
        int length = sArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, AnonymousClass001.A1B(sArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    /* renamed from: foldIndexed-mwnnOCs, reason: not valid java name */
    public static final Object m774foldIndexedmwnnOCs(long[] jArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(jArr, function3);
        int length = jArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, AnonymousClass001.A1A(jArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    /* renamed from: foldIndexed-yVwIW0Q, reason: not valid java name */
    public static final Object m775foldIndexedyVwIW0Q(int[] iArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iArr, function3);
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, AnonymousClass001.A19(iArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    /* renamed from: foldRight-A8wKCXQ, reason: not valid java name */
    public static final Object m776foldRightA8wKCXQ(long[] jArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(jArr, function2);
        int length = jArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A1C(jArr, i), obj);
        }
    }

    /* renamed from: foldRight-yXmHNn8, reason: not valid java name */
    public static final Object m777foldRightyXmHNn8(byte[] bArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(bArr, function2);
        int length = bArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A1A(bArr, i), obj);
        }
    }

    /* renamed from: foldRight-zi1B2BA, reason: not valid java name */
    public static final Object m778foldRightzi1B2BA(int[] iArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iArr, function2);
        int length = iArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A1B(iArr, i), obj);
        }
    }

    /* renamed from: foldRight-zww5nb8, reason: not valid java name */
    public static final Object m779foldRightzww5nb8(short[] sArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sArr, function2);
        int length = sArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A1D(sArr, i), obj);
        }
    }

    /* renamed from: foldRightIndexed-3iWJZGE, reason: not valid java name */
    public static final Object m780foldRightIndexed3iWJZGE(byte[] bArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(bArr, function3);
        for (int length = bArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A1A(bArr, length), obj);
        }
        return obj;
    }

    /* renamed from: foldRightIndexed-bzxtMww, reason: not valid java name */
    public static final Object m781foldRightIndexedbzxtMww(short[] sArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sArr, function3);
        for (int length = sArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A1D(sArr, length), obj);
        }
        return obj;
    }

    /* renamed from: foldRightIndexed-mwnnOCs, reason: not valid java name */
    public static final Object m782foldRightIndexedmwnnOCs(long[] jArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(jArr, function3);
        for (int length = jArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A1C(jArr, length), obj);
        }
        return obj;
    }

    /* renamed from: foldRightIndexed-yVwIW0Q, reason: not valid java name */
    public static final Object m783foldRightIndexedyVwIW0Q(int[] iArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iArr, function3);
        for (int length = iArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A1B(iArr, length), obj);
        }
        return obj;
    }

    /* renamed from: forEach-JOV_ifY, reason: not valid java name */
    public static final void m784forEachJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A1A(bArr, i));
        }
    }

    /* renamed from: forEach-MShoTSo, reason: not valid java name */
    public static final void m785forEachMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A1C(jArr, i));
        }
    }

    /* renamed from: forEach-jgv0xPQ, reason: not valid java name */
    public static final void m786forEachjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A1B(iArr, i));
        }
    }

    /* renamed from: forEach-xTcfx_M, reason: not valid java name */
    public static final void m787forEachxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A1D(sArr, i));
        }
    }

    /* renamed from: forEachIndexed-ELGow60, reason: not valid java name */
    public static final void m788forEachIndexedELGow60(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), AnonymousClass001.A18(bArr[i]));
            i++;
            i2++;
        }
    }

    /* renamed from: forEachIndexed-WyvcNBI, reason: not valid java name */
    public static final void m789forEachIndexedWyvcNBI(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), AnonymousClass001.A19(iArr[i]));
            i++;
            i2++;
        }
    }

    /* renamed from: forEachIndexed-s8dVfGU, reason: not valid java name */
    public static final void m790forEachIndexeds8dVfGU(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        int length = jArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), AnonymousClass001.A1A(jArr[i]));
            i++;
            i2++;
        }
    }

    /* renamed from: forEachIndexed-xzaTVY8, reason: not valid java name */
    public static final void m791forEachIndexedxzaTVY8(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        int length = sArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), AnonymousClass001.A1B(sArr[i]));
            i++;
            i2++;
        }
    }

    /* renamed from: getLastIndex--ajY-9A, reason: not valid java name */
    public static final int m800getLastIndexajY9A(int[] iArr) {
        return AnonymousClass001.A0N(iArr) - 1;
    }

    /* renamed from: getLastIndex-GBYM_sE, reason: not valid java name */
    public static final int m802getLastIndexGBYM_sE(byte[] bArr) {
        return AnonymousClass001.A0J(bArr) - 1;
    }

    /* renamed from: getLastIndex-QwZRm1k, reason: not valid java name */
    public static final int m804getLastIndexQwZRm1k(long[] jArr) {
        return AnonymousClass001.A0O(jArr) - 1;
    }

    /* renamed from: getLastIndex-rL5Bavg, reason: not valid java name */
    public static final int m806getLastIndexrL5Bavg(short[] sArr) {
        return AnonymousClass001.A0Q(sArr) - 1;
    }

    /* renamed from: getOrElse-CVVdw08, reason: not valid java name */
    public static final short m808getOrElseCVVdw08(short[] sArr, int i, Function1 function1) {
        AnonymousClass000.A1M(sArr, function1);
        return (i < 0 || i > sArr.length + (-1)) ? ((UShort) AnonymousClass000.A0g(function1, i)).data : sArr[i];
    }

    /* renamed from: getOrElse-QxvSvLU, reason: not valid java name */
    public static final int m809getOrElseQxvSvLU(int[] iArr, int i, Function1 function1) {
        AnonymousClass000.A1M(iArr, function1);
        return (i < 0 || i > iArr.length + (-1)) ? ((UInt) AnonymousClass000.A0g(function1, i)).data : iArr[i];
    }

    /* renamed from: getOrElse-Xw8i6dc, reason: not valid java name */
    public static final long m810getOrElseXw8i6dc(long[] jArr, int i, Function1 function1) {
        AnonymousClass000.A1M(jArr, function1);
        return (i < 0 || i > jArr.length + (-1)) ? ((ULong) AnonymousClass000.A0g(function1, i)).data : jArr[i];
    }

    /* renamed from: getOrElse-cO-VybQ, reason: not valid java name */
    public static final byte m811getOrElsecOVybQ(byte[] bArr, int i, Function1 function1) {
        AnonymousClass000.A1M(bArr, function1);
        return (i < 0 || i > bArr.length + (-1)) ? ((UByte) AnonymousClass000.A0g(function1, i)).data : bArr[i];
    }

    /* renamed from: groupBy--_j2Y-Q, reason: not valid java name */
    public static final Map m816groupBy_j2YQ(long[] jArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(jArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = jArr.length;
        int i = 0;
        while (i < length) {
            long j = jArr[i];
            i = AnonymousClass000.A0D(AnonymousClass001.A1A(j), (List) AnonymousClass000.A0d(AnonymousClass001.A1A(j), A14, function1), function12, i);
        }
        return A14;
    }

    /* renamed from: groupBy-3bBvP4M, reason: not valid java name */
    public static final Map m817groupBy3bBvP4M(short[] sArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(sArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = sArr.length;
        int i = 0;
        while (i < length) {
            short s = sArr[i];
            i = AnonymousClass000.A0D(AnonymousClass001.A1B(s), (List) AnonymousClass000.A0d(AnonymousClass001.A1B(s), A14, function1), function12, i);
        }
        return A14;
    }

    /* renamed from: groupBy-JOV_ifY, reason: not valid java name */
    public static final Map m818groupByJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (byte b : bArr) {
            ((List) AnonymousClass000.A0d(AnonymousClass001.A18(b), A0Y, function1)).add(AnonymousClass001.A18(b));
        }
        return A0Y;
    }

    /* renamed from: groupBy-L4rlFek, reason: not valid java name */
    public static final Map m819groupByL4rlFek(int[] iArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(iArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = iArr.length;
        int i = 0;
        while (i < length) {
            int i2 = iArr[i];
            i = AnonymousClass000.A0D(AnonymousClass001.A19(i2), (List) AnonymousClass000.A0d(AnonymousClass001.A19(i2), A14, function1), function12, i);
        }
        return A14;
    }

    /* renamed from: groupBy-MShoTSo, reason: not valid java name */
    public static final Map m820groupByMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (long j : jArr) {
            ((List) AnonymousClass000.A0d(AnonymousClass001.A1A(j), A0Y, function1)).add(AnonymousClass001.A1A(j));
        }
        return A0Y;
    }

    /* renamed from: groupBy-bBsjw1Y, reason: not valid java name */
    public static final Map m821groupBybBsjw1Y(byte[] bArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(bArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = bArr.length;
        int i = 0;
        while (i < length) {
            byte b = bArr[i];
            i = AnonymousClass000.A0D(AnonymousClass001.A18(b), (List) AnonymousClass000.A0d(AnonymousClass001.A18(b), A14, function1), function12, i);
        }
        return A14;
    }

    /* renamed from: groupBy-jgv0xPQ, reason: not valid java name */
    public static final Map m822groupByjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (int i : iArr) {
            ((List) AnonymousClass000.A0d(AnonymousClass001.A19(i), A0Y, function1)).add(AnonymousClass001.A19(i));
        }
        return A0Y;
    }

    /* renamed from: groupBy-xTcfx_M, reason: not valid java name */
    public static final Map m823groupByxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (short s : sArr) {
            ((List) AnonymousClass000.A0d(AnonymousClass001.A1B(s), A0Y, function1)).add(AnonymousClass001.A1B(s));
        }
        return A0Y;
    }

    /* renamed from: groupByTo-4D70W2E, reason: not valid java name */
    public static final Map m824groupByTo4D70W2E(int[] iArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(iArr, map);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        for (int i = 0; i < A0E; i++) {
            int i2 = iArr[i];
            ((List) AnonymousClass000.A0e(AnonymousClass001.A19(i2), map, function1)).add(AnonymousClass001.A19(i2));
        }
        return map;
    }

    /* renamed from: groupByTo-H21X9dk, reason: not valid java name */
    public static final Map m825groupByToH21X9dk(byte[] bArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(bArr, map);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        for (int i = 0; i < A0D; i++) {
            byte b = bArr[i];
            ((List) AnonymousClass000.A0e(AnonymousClass001.A18(b), map, function1)).add(AnonymousClass001.A18(b));
        }
        return map;
    }

    /* renamed from: groupByTo-JM6gNCM, reason: not valid java name */
    public static final Map m826groupByToJM6gNCM(int[] iArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(iArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = iArr.length;
        int i = 0;
        while (i < length) {
            int i2 = iArr[i];
            i = AnonymousClass000.A0D(AnonymousClass001.A19(i2), (List) AnonymousClass000.A0e(AnonymousClass001.A19(i2), map, function1), function12, i);
        }
        return map;
    }

    /* renamed from: groupByTo-QxgOkWg, reason: not valid java name */
    public static final Map m827groupByToQxgOkWg(long[] jArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(jArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = jArr.length;
        int i = 0;
        while (i < length) {
            long j = jArr[i];
            i = AnonymousClass000.A0D(AnonymousClass001.A1A(j), (List) AnonymousClass000.A0e(AnonymousClass001.A1A(j), map, function1), function12, i);
        }
        return map;
    }

    /* renamed from: groupByTo-X6OPwNk, reason: not valid java name */
    public static final Map m828groupByToX6OPwNk(long[] jArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(jArr, map);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        for (int i = 0; i < A0F; i++) {
            long j = jArr[i];
            ((List) AnonymousClass000.A0e(AnonymousClass001.A1A(j), map, function1)).add(AnonymousClass001.A1A(j));
        }
        return map;
    }

    /* renamed from: groupByTo-ciTST-8, reason: not valid java name */
    public static final Map m829groupByTociTST8(short[] sArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(sArr, map);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        for (int i = 0; i < A0G; i++) {
            short s = sArr[i];
            ((List) AnonymousClass000.A0e(AnonymousClass001.A1B(s), map, function1)).add(AnonymousClass001.A1B(s));
        }
        return map;
    }

    /* renamed from: groupByTo-q8RuPII, reason: not valid java name */
    public static final Map m830groupByToq8RuPII(short[] sArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(sArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = sArr.length;
        int i = 0;
        while (i < length) {
            short s = sArr[i];
            i = AnonymousClass000.A0D(AnonymousClass001.A1B(s), (List) AnonymousClass000.A0e(AnonymousClass001.A1B(s), map, function1), function12, i);
        }
        return map;
    }

    /* renamed from: groupByTo-qOZmbk8, reason: not valid java name */
    public static final Map m831groupByToqOZmbk8(byte[] bArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(bArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = bArr.length;
        int i = 0;
        while (i < length) {
            byte b = bArr[i];
            i = AnonymousClass000.A0D(AnonymousClass001.A18(b), (List) AnonymousClass000.A0e(AnonymousClass001.A18(b), map, function1), function12, i);
        }
        return map;
    }

    /* renamed from: indexOfFirst-JOV_ifY, reason: not valid java name */
    public static final int m836indexOfFirstJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1A(bArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    /* renamed from: indexOfFirst-MShoTSo, reason: not valid java name */
    public static final int m837indexOfFirstMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1C(jArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    /* renamed from: indexOfFirst-jgv0xPQ, reason: not valid java name */
    public static final int m838indexOfFirstjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1B(iArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    /* renamed from: indexOfFirst-xTcfx_M, reason: not valid java name */
    public static final int m839indexOfFirstxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A1D(sArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    /* renamed from: indexOfLast-JOV_ifY, reason: not valid java name */
    public static final int m840indexOfLastJOV_ifY(byte[] bArr, Function1 function1) {
        int i;
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length - 1;
        if (length >= 0) {
            do {
                i = length - 1;
                if (AnonymousClass000.A1b(AnonymousClass000.A1A(bArr, length), function1)) {
                    return length;
                }
                length = i;
            } while (i >= 0);
        }
        return -1;
    }

    /* renamed from: indexOfLast-MShoTSo, reason: not valid java name */
    public static final int m841indexOfLastMShoTSo(long[] jArr, Function1 function1) {
        int i;
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length - 1;
        if (length >= 0) {
            do {
                i = length - 1;
                if (AnonymousClass000.A1b(AnonymousClass000.A1C(jArr, length), function1)) {
                    return length;
                }
                length = i;
            } while (i >= 0);
        }
        return -1;
    }

    /* renamed from: indexOfLast-jgv0xPQ, reason: not valid java name */
    public static final int m842indexOfLastjgv0xPQ(int[] iArr, Function1 function1) {
        int i;
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length - 1;
        if (length >= 0) {
            do {
                i = length - 1;
                if (AnonymousClass000.A1b(AnonymousClass000.A1B(iArr, length), function1)) {
                    return length;
                }
                length = i;
            } while (i >= 0);
        }
        return -1;
    }

    /* renamed from: indexOfLast-xTcfx_M, reason: not valid java name */
    public static final int m843indexOfLastxTcfx_M(short[] sArr, Function1 function1) {
        int i;
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length - 1;
        if (length >= 0) {
            do {
                i = length - 1;
                if (AnonymousClass000.A1b(AnonymousClass000.A1D(sArr, length), function1)) {
                    return length;
                }
                length = i;
            } while (i >= 0);
        }
        return -1;
    }

    /* renamed from: last-JOV_ifY, reason: not valid java name */
    public static final byte m846lastJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                byte b = bArr[length];
                if (!AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return b;
                }
            }
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: last-MShoTSo, reason: not valid java name */
    public static final long m847lastMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                long j = jArr[length];
                if (!AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return j;
                }
            }
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: last-jgv0xPQ, reason: not valid java name */
    public static final int m849lastjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                int i2 = iArr[length];
                if (!AnonymousClass000.A1b(AnonymousClass001.A19(i2), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return i2;
                }
            }
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: last-xTcfx_M, reason: not valid java name */
    public static final short m851lastxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                short s = sArr[length];
                if (!AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return s;
                }
            }
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: lastOrNull--ajY-9A, reason: not valid java name */
    public static final UInt m856lastOrNullajY9A(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        if (A0N == 0) {
            return null;
        }
        return AnonymousClass000.A1B(iArr, A0N - 1);
    }

    /* renamed from: lastOrNull-GBYM_sE, reason: not valid java name */
    public static final UByte m857lastOrNullGBYM_sE(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        if (A0J == 0) {
            return null;
        }
        return AnonymousClass000.A1A(bArr, A0J - 1);
    }

    /* renamed from: lastOrNull-JOV_ifY, reason: not valid java name */
    public static final UByte m858lastOrNullJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            byte b = bArr[length];
            if (AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                return AnonymousClass001.A18(b);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    /* renamed from: lastOrNull-MShoTSo, reason: not valid java name */
    public static final ULong m859lastOrNullMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            long j = jArr[length];
            if (AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                return AnonymousClass001.A1A(j);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    /* renamed from: lastOrNull-QwZRm1k, reason: not valid java name */
    public static final ULong m860lastOrNullQwZRm1k(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        if (A0O == 0) {
            return null;
        }
        return AnonymousClass000.A1C(jArr, A0O - 1);
    }

    /* renamed from: lastOrNull-jgv0xPQ, reason: not valid java name */
    public static final UInt m861lastOrNulljgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            int i2 = iArr[length];
            if (AnonymousClass000.A1b(AnonymousClass001.A19(i2), function1)) {
                return AnonymousClass001.A19(i2);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    /* renamed from: lastOrNull-rL5Bavg, reason: not valid java name */
    public static final UShort m862lastOrNullrL5Bavg(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        if (A0Q == 0) {
            return null;
        }
        return AnonymousClass000.A1D(sArr, A0Q - 1);
    }

    /* renamed from: lastOrNull-xTcfx_M, reason: not valid java name */
    public static final UShort m863lastOrNullxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            short s = sArr[length];
            if (AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                return AnonymousClass001.A1B(s);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    /* renamed from: map-JOV_ifY, reason: not valid java name */
    public static final List m864mapJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A1A(bArr, i), A0w, function1, i);
        }
        return A0w;
    }

    /* renamed from: map-MShoTSo, reason: not valid java name */
    public static final List m865mapMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A1C(jArr, i), A0w, function1, i);
        }
        return A0w;
    }

    /* renamed from: map-jgv0xPQ, reason: not valid java name */
    public static final List m866mapjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A1B(iArr, i), A0w, function1, i);
        }
        return A0w;
    }

    /* renamed from: map-xTcfx_M, reason: not valid java name */
    public static final List m867mapxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A1D(sArr, i), A0w, function1, i);
        }
        return A0w;
    }

    /* renamed from: mapIndexed-ELGow60, reason: not valid java name */
    public static final List m868mapIndexedELGow60(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        int length = bArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), AnonymousClass001.A18(bArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    /* renamed from: mapIndexed-WyvcNBI, reason: not valid java name */
    public static final List m869mapIndexedWyvcNBI(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        int length = iArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), AnonymousClass001.A19(iArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    /* renamed from: mapIndexed-s8dVfGU, reason: not valid java name */
    public static final List m870mapIndexeds8dVfGU(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        int length = jArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), AnonymousClass001.A1A(jArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    /* renamed from: mapIndexed-xzaTVY8, reason: not valid java name */
    public static final List m871mapIndexedxzaTVY8(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        int length = sArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), AnonymousClass001.A1B(sArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    /* renamed from: mapIndexedTo--6EtJGI, reason: not valid java name */
    public static final Collection m872mapIndexedTo6EtJGI(int[] iArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function2, iArr);
        int i = 0;
        int i2 = 0;
        while (i < A0E) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), AnonymousClass001.A19(iArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    /* renamed from: mapIndexedTo-QqktQ3k, reason: not valid java name */
    public static final Collection m873mapIndexedToQqktQ3k(short[] sArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function2, sArr);
        int i = 0;
        int i2 = 0;
        while (i < A0G) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), AnonymousClass001.A1B(sArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    /* renamed from: mapIndexedTo-eNpIKz8, reason: not valid java name */
    public static final Collection m874mapIndexedToeNpIKz8(byte[] bArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function2, bArr);
        int i = 0;
        int i2 = 0;
        while (i < A0D) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), AnonymousClass001.A18(bArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    /* renamed from: mapIndexedTo-pe2Q0Dw, reason: not valid java name */
    public static final Collection m875mapIndexedTope2Q0Dw(long[] jArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function2, jArr);
        int i = 0;
        int i2 = 0;
        while (i < A0F) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), AnonymousClass001.A1A(jArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    /* renamed from: mapTo-HqK1JgA, reason: not valid java name */
    public static final Collection m876mapToHqK1JgA(long[] jArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        int i = 0;
        while (i < A0F) {
            i = AnonymousClass001.A0B(AnonymousClass000.A1C(jArr, i), collection, function1, i);
        }
        return collection;
    }

    /* renamed from: mapTo-oEOeDjA, reason: not valid java name */
    public static final Collection m877mapTooEOeDjA(short[] sArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        int i = 0;
        while (i < A0G) {
            i = AnonymousClass001.A0B(AnonymousClass000.A1D(sArr, i), collection, function1, i);
        }
        return collection;
    }

    /* renamed from: mapTo-wU5IKMo, reason: not valid java name */
    public static final Collection m878mapTowU5IKMo(int[] iArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        int i = 0;
        while (i < A0E) {
            i = AnonymousClass001.A0B(AnonymousClass000.A1B(iArr, i), collection, function1, i);
        }
        return collection;
    }

    /* renamed from: mapTo-wzUQCXU, reason: not valid java name */
    public static final Collection m879mapTowzUQCXU(byte[] bArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        int i = 0;
        while (i < A0D) {
            i = AnonymousClass001.A0B(AnonymousClass000.A1A(bArr, i), collection, function1, i);
        }
        return collection;
    }

    /* renamed from: none--ajY-9A, reason: not valid java name */
    public static final boolean m992noneajY9A(int[] iArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0N(iArr));
    }

    /* renamed from: none-GBYM_sE, reason: not valid java name */
    public static final boolean m993noneGBYM_sE(byte[] bArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0J(bArr));
    }

    /* renamed from: none-QwZRm1k, reason: not valid java name */
    public static final boolean m996noneQwZRm1k(long[] jArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0O(jArr));
    }

    /* renamed from: none-rL5Bavg, reason: not valid java name */
    public static final boolean m998nonerL5Bavg(short[] sArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0Q(sArr));
    }

    /* renamed from: onEach-JOV_ifY, reason: not valid java name */
    public static final byte[] m1000onEachJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A1A(bArr, i));
        }
        return bArr;
    }

    /* renamed from: onEach-MShoTSo, reason: not valid java name */
    public static final long[] m1001onEachMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A1C(jArr, i));
        }
        return jArr;
    }

    /* renamed from: onEach-jgv0xPQ, reason: not valid java name */
    public static final int[] m1002onEachjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A1B(iArr, i));
        }
        return iArr;
    }

    /* renamed from: onEach-xTcfx_M, reason: not valid java name */
    public static final short[] m1003onEachxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A1D(sArr, i));
        }
        return sArr;
    }

    /* renamed from: onEachIndexed-ELGow60, reason: not valid java name */
    public static final byte[] m1004onEachIndexedELGow60(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), AnonymousClass001.A18(bArr[i]));
            i++;
            i2++;
        }
        return bArr;
    }

    /* renamed from: onEachIndexed-WyvcNBI, reason: not valid java name */
    public static final int[] m1005onEachIndexedWyvcNBI(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), AnonymousClass001.A19(iArr[i]));
            i++;
            i2++;
        }
        return iArr;
    }

    /* renamed from: onEachIndexed-s8dVfGU, reason: not valid java name */
    public static final long[] m1006onEachIndexeds8dVfGU(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        int length = jArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), AnonymousClass001.A1A(jArr[i]));
            i++;
            i2++;
        }
        return jArr;
    }

    /* renamed from: onEachIndexed-xzaTVY8, reason: not valid java name */
    public static final short[] m1007onEachIndexedxzaTVY8(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        int length = sArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), AnonymousClass001.A1B(sArr[i]));
            i++;
            i2++;
        }
        return sArr;
    }

    /* renamed from: plus-3uqUaXg, reason: not valid java name */
    public static final long[] m1008plus3uqUaXg(long[] jArr, long j) {
        int A0O = AnonymousClass001.A0O(jArr);
        long[] copyOf = Arrays.copyOf(jArr, A0O + 1);
        copyOf[A0O] = j;
        return copyOf;
    }

    /* renamed from: plus-CFIt9YE, reason: not valid java name */
    public static final int[] m1009plusCFIt9YE(int[] iArr, Collection collection) {
        AnonymousClass000.A1L(iArr, collection);
        int length = iArr.length;
        int[] A11 = AnonymousClass003.A11(iArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            A11[length] = ((UInt) it.next()).data;
            length++;
        }
        return A11;
    }

    /* renamed from: plus-XzdR7RA, reason: not valid java name */
    public static final short[] m1010plusXzdR7RA(short[] sArr, short s) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        short[] copyOf = Arrays.copyOf(sArr, A0Q + 1);
        copyOf[A0Q] = s;
        return copyOf;
    }

    /* renamed from: plus-ctEhBpI, reason: not valid java name */
    public static final int[] m1011plusctEhBpI(int[] iArr, int[] iArr2) {
        AnonymousClass000.A1L(iArr, iArr2);
        return ArraysKt___ArraysJvmKt.plus(iArr, iArr2);
    }

    /* renamed from: plus-gMuBH34, reason: not valid java name */
    public static final byte[] m1012plusgMuBH34(byte[] bArr, byte b) {
        int A0J = AnonymousClass001.A0J(bArr);
        byte[] copyOf = Arrays.copyOf(bArr, A0J + 1);
        copyOf[A0J] = b;
        return copyOf;
    }

    /* renamed from: plus-kdPth3s, reason: not valid java name */
    public static final byte[] m1013pluskdPth3s(byte[] bArr, byte[] bArr2) {
        AnonymousClass000.A1L(bArr, bArr2);
        return ArraysKt___ArraysJvmKt.plus(bArr, bArr2);
    }

    /* renamed from: plus-kzHmqpY, reason: not valid java name */
    public static final long[] m1014pluskzHmqpY(long[] jArr, Collection collection) {
        AnonymousClass000.A1L(jArr, collection);
        int length = jArr.length;
        long[] A12 = AnonymousClass003.A12(jArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            A12[length] = ((ULong) it.next()).data;
            length++;
        }
        return A12;
    }

    /* renamed from: plus-mazbYpA, reason: not valid java name */
    public static final short[] m1015plusmazbYpA(short[] sArr, short[] sArr2) {
        AnonymousClass000.A1L(sArr, sArr2);
        return ArraysKt___ArraysJvmKt.plus(sArr, sArr2);
    }

    /* renamed from: plus-ojwP5H8, reason: not valid java name */
    public static final short[] m1016plusojwP5H8(short[] sArr, Collection collection) {
        AnonymousClass000.A1L(sArr, collection);
        int length = sArr.length;
        short[] A15 = AnonymousClass003.A15(sArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            A15[length] = ((UShort) it.next()).data;
            length++;
        }
        return A15;
    }

    /* renamed from: plus-uWY9BYg, reason: not valid java name */
    public static final int[] m1017plusuWY9BYg(int[] iArr, int i) {
        int A0N = AnonymousClass001.A0N(iArr);
        int[] copyOf = Arrays.copyOf(iArr, A0N + 1);
        copyOf[A0N] = i;
        return copyOf;
    }

    /* renamed from: plus-us8wMrg, reason: not valid java name */
    public static final long[] m1018plusus8wMrg(long[] jArr, long[] jArr2) {
        AnonymousClass000.A1L(jArr, jArr2);
        return ArraysKt___ArraysJvmKt.plus(jArr, jArr2);
    }

    /* renamed from: plus-xo_DsdI, reason: not valid java name */
    public static final byte[] m1019plusxo_DsdI(byte[] bArr, Collection collection) {
        AnonymousClass000.A1L(bArr, collection);
        int length = bArr.length;
        byte[] A1X = AnonymousClass002.A1X(bArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            A1X[length] = ((UByte) it.next()).data;
            length++;
        }
        return A1X;
    }

    /* renamed from: random--ajY-9A, reason: not valid java name */
    public static final int m1020randomajY9A(int[] iArr) {
        return m1021random2D5oskM(iArr, AnonymousClass000.A1G(iArr));
    }

    /* renamed from: random-2D5oskM, reason: not valid java name */
    public static final int m1021random2D5oskM(int[] iArr, Random random) {
        AnonymousClass000.A1L(iArr, random);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return iArr[random.nextInt(length)];
    }

    /* renamed from: random-GBYM_sE, reason: not valid java name */
    public static final byte m1022randomGBYM_sE(byte[] bArr) {
        return m1025randomoSF2wD8(bArr, AnonymousClass000.A1G(bArr));
    }

    /* renamed from: random-JzugnMA, reason: not valid java name */
    public static final long m1023randomJzugnMA(long[] jArr, Random random) {
        AnonymousClass000.A1L(jArr, random);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return jArr[random.nextInt(length)];
    }

    /* renamed from: random-QwZRm1k, reason: not valid java name */
    public static final long m1024randomQwZRm1k(long[] jArr) {
        return m1023randomJzugnMA(jArr, AnonymousClass000.A1G(jArr));
    }

    /* renamed from: random-oSF2wD8, reason: not valid java name */
    public static final byte m1025randomoSF2wD8(byte[] bArr, Random random) {
        AnonymousClass000.A1L(bArr, random);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return bArr[random.nextInt(length)];
    }

    /* renamed from: random-rL5Bavg, reason: not valid java name */
    public static final short m1026randomrL5Bavg(short[] sArr) {
        return m1027randoms5X_as8(sArr, AnonymousClass000.A1G(sArr));
    }

    /* renamed from: random-s5X_as8, reason: not valid java name */
    public static final short m1027randoms5X_as8(short[] sArr, Random random) {
        AnonymousClass000.A1L(sArr, random);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return sArr[random.nextInt(length)];
    }

    /* renamed from: randomOrNull--ajY-9A, reason: not valid java name */
    public static final UInt m1028randomOrNullajY9A(int[] iArr) {
        return m1029randomOrNull2D5oskM(iArr, AnonymousClass000.A1G(iArr));
    }

    /* renamed from: randomOrNull-2D5oskM, reason: not valid java name */
    public static final UInt m1029randomOrNull2D5oskM(int[] iArr, Random random) {
        AnonymousClass000.A1L(iArr, random);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A1B(iArr, random.nextInt(length));
    }

    /* renamed from: randomOrNull-GBYM_sE, reason: not valid java name */
    public static final UByte m1030randomOrNullGBYM_sE(byte[] bArr) {
        return m1033randomOrNulloSF2wD8(bArr, AnonymousClass000.A1G(bArr));
    }

    /* renamed from: randomOrNull-JzugnMA, reason: not valid java name */
    public static final ULong m1031randomOrNullJzugnMA(long[] jArr, Random random) {
        AnonymousClass000.A1L(jArr, random);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A1C(jArr, random.nextInt(length));
    }

    /* renamed from: randomOrNull-QwZRm1k, reason: not valid java name */
    public static final ULong m1032randomOrNullQwZRm1k(long[] jArr) {
        return m1031randomOrNullJzugnMA(jArr, AnonymousClass000.A1G(jArr));
    }

    /* renamed from: randomOrNull-oSF2wD8, reason: not valid java name */
    public static final UByte m1033randomOrNulloSF2wD8(byte[] bArr, Random random) {
        AnonymousClass000.A1L(bArr, random);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A1A(bArr, random.nextInt(length));
    }

    /* renamed from: randomOrNull-rL5Bavg, reason: not valid java name */
    public static final UShort m1034randomOrNullrL5Bavg(short[] sArr) {
        return m1035randomOrNulls5X_as8(sArr, AnonymousClass000.A1G(sArr));
    }

    /* renamed from: randomOrNull-s5X_as8, reason: not valid java name */
    public static final UShort m1035randomOrNulls5X_as8(short[] sArr, Random random) {
        AnonymousClass000.A1L(sArr, random);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A1D(sArr, random.nextInt(length));
    }

    /* renamed from: reduceRight-ELGow60, reason: not valid java name */
    public static final byte m1052reduceRightELGow60(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        int length = bArr.length - 1;
        if (length < 0) {
            throw AnonymousClass000.A0q();
        }
        byte b = bArr[length];
        for (int i = length - 1; i >= 0; i--) {
            b = ((UByte) function2.invoke(AnonymousClass000.A1A(bArr, i), AnonymousClass001.A18(b))).data;
        }
        return b;
    }

    /* renamed from: reduceRight-WyvcNBI, reason: not valid java name */
    public static final int m1053reduceRightWyvcNBI(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        int length = iArr.length - 1;
        if (length < 0) {
            throw AnonymousClass000.A0q();
        }
        int i = iArr[length];
        for (int i2 = length - 1; i2 >= 0; i2--) {
            i = ((UInt) function2.invoke(AnonymousClass000.A1B(iArr, i2), AnonymousClass001.A19(i))).data;
        }
        return i;
    }

    /* renamed from: reduceRight-s8dVfGU, reason: not valid java name */
    public static final long m1054reduceRights8dVfGU(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        int length = jArr.length - 1;
        if (length < 0) {
            throw AnonymousClass000.A0q();
        }
        long j = jArr[length];
        for (int i = length - 1; i >= 0; i--) {
            j = ((ULong) function2.invoke(AnonymousClass000.A1C(jArr, i), AnonymousClass001.A1A(j))).data;
        }
        return j;
    }

    /* renamed from: reduceRight-xzaTVY8, reason: not valid java name */
    public static final short m1055reduceRightxzaTVY8(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        int length = sArr.length - 1;
        if (length < 0) {
            throw AnonymousClass000.A0q();
        }
        short s = sArr[length];
        for (int i = length - 1; i >= 0; i--) {
            s = ((UShort) function2.invoke(AnonymousClass000.A1D(sArr, i), AnonymousClass001.A1B(s))).data;
        }
        return s;
    }

    /* renamed from: reduceRightIndexed-D40WMg8, reason: not valid java name */
    public static final int m1056reduceRightIndexedD40WMg8(int[] iArr, Function3 function3) {
        AnonymousClass000.A1L(iArr, function3);
        int length = iArr.length - 1;
        if (length < 0) {
            throw AnonymousClass000.A0q();
        }
        int i = iArr[length];
        for (int i2 = length - 1; i2 >= 0; i2--) {
            i = ((UInt) function3.invoke(Integer.valueOf(i2), AnonymousClass000.A1B(iArr, i2), AnonymousClass001.A19(i))).data;
        }
        return i;
    }

    /* renamed from: reduceRightIndexed-EOyYB1Y, reason: not valid java name */
    public static final byte m1057reduceRightIndexedEOyYB1Y(byte[] bArr, Function3 function3) {
        AnonymousClass000.A1L(bArr, function3);
        int length = bArr.length - 1;
        if (length < 0) {
            throw AnonymousClass000.A0q();
        }
        byte b = bArr[length];
        for (int i = length - 1; i >= 0; i--) {
            b = ((UByte) function3.invoke(Integer.valueOf(i), AnonymousClass000.A1A(bArr, i), AnonymousClass001.A18(b))).data;
        }
        return b;
    }

    /* renamed from: reduceRightIndexed-aLgx1Fo, reason: not valid java name */
    public static final short m1058reduceRightIndexedaLgx1Fo(short[] sArr, Function3 function3) {
        AnonymousClass000.A1L(sArr, function3);
        int length = sArr.length - 1;
        if (length < 0) {
            throw AnonymousClass000.A0q();
        }
        short s = sArr[length];
        for (int i = length - 1; i >= 0; i--) {
            s = ((UShort) function3.invoke(Integer.valueOf(i), AnonymousClass000.A1D(sArr, i), AnonymousClass001.A1B(s))).data;
        }
        return s;
    }

    /* renamed from: reduceRightIndexed-z1zDJgo, reason: not valid java name */
    public static final long m1059reduceRightIndexedz1zDJgo(long[] jArr, Function3 function3) {
        AnonymousClass000.A1L(jArr, function3);
        int length = jArr.length - 1;
        if (length < 0) {
            throw AnonymousClass000.A0q();
        }
        long j = jArr[length];
        for (int i = length - 1; i >= 0; i--) {
            j = ((ULong) function3.invoke(Integer.valueOf(i), AnonymousClass000.A1C(jArr, i), AnonymousClass001.A1A(j))).data;
        }
        return j;
    }

    /* renamed from: reduceRightIndexedOrNull-D40WMg8, reason: not valid java name */
    public static final UInt m1060reduceRightIndexedOrNullD40WMg8(int[] iArr, Function3 function3) {
        AnonymousClass000.A1L(iArr, function3);
        int length = iArr.length - 1;
        if (length < 0) {
            return null;
        }
        int i = iArr[length];
        for (int i2 = length - 1; i2 >= 0; i2--) {
            i = ((UInt) function3.invoke(Integer.valueOf(i2), AnonymousClass000.A1B(iArr, i2), AnonymousClass001.A19(i))).data;
        }
        return AnonymousClass001.A19(i);
    }

    /* renamed from: reduceRightIndexedOrNull-EOyYB1Y, reason: not valid java name */
    public static final UByte m1061reduceRightIndexedOrNullEOyYB1Y(byte[] bArr, Function3 function3) {
        AnonymousClass000.A1L(bArr, function3);
        int length = bArr.length - 1;
        if (length < 0) {
            return null;
        }
        byte b = bArr[length];
        for (int i = length - 1; i >= 0; i--) {
            b = ((UByte) function3.invoke(Integer.valueOf(i), AnonymousClass000.A1A(bArr, i), AnonymousClass001.A18(b))).data;
        }
        return AnonymousClass001.A18(b);
    }

    /* renamed from: reduceRightIndexedOrNull-aLgx1Fo, reason: not valid java name */
    public static final UShort m1062reduceRightIndexedOrNullaLgx1Fo(short[] sArr, Function3 function3) {
        AnonymousClass000.A1L(sArr, function3);
        int length = sArr.length - 1;
        if (length < 0) {
            return null;
        }
        short s = sArr[length];
        for (int i = length - 1; i >= 0; i--) {
            s = ((UShort) function3.invoke(Integer.valueOf(i), AnonymousClass000.A1D(sArr, i), AnonymousClass001.A1B(s))).data;
        }
        return AnonymousClass001.A1B(s);
    }

    /* renamed from: reduceRightIndexedOrNull-z1zDJgo, reason: not valid java name */
    public static final ULong m1063reduceRightIndexedOrNullz1zDJgo(long[] jArr, Function3 function3) {
        AnonymousClass000.A1L(jArr, function3);
        int length = jArr.length - 1;
        if (length < 0) {
            return null;
        }
        long j = jArr[length];
        for (int i = length - 1; i >= 0; i--) {
            j = ((ULong) function3.invoke(Integer.valueOf(i), AnonymousClass000.A1C(jArr, i), AnonymousClass001.A1A(j))).data;
        }
        return AnonymousClass001.A1A(j);
    }

    /* renamed from: reduceRightOrNull-ELGow60, reason: not valid java name */
    public static final UByte m1064reduceRightOrNullELGow60(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        int length = bArr.length - 1;
        if (length < 0) {
            return null;
        }
        byte b = bArr[length];
        for (int i = length - 1; i >= 0; i--) {
            b = ((UByte) function2.invoke(AnonymousClass000.A1A(bArr, i), AnonymousClass001.A18(b))).data;
        }
        return AnonymousClass001.A18(b);
    }

    /* renamed from: reduceRightOrNull-WyvcNBI, reason: not valid java name */
    public static final UInt m1065reduceRightOrNullWyvcNBI(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        int length = iArr.length - 1;
        if (length < 0) {
            return null;
        }
        int i = iArr[length];
        for (int i2 = length - 1; i2 >= 0; i2--) {
            i = ((UInt) function2.invoke(AnonymousClass000.A1B(iArr, i2), AnonymousClass001.A19(i))).data;
        }
        return AnonymousClass001.A19(i);
    }

    /* renamed from: reduceRightOrNull-s8dVfGU, reason: not valid java name */
    public static final ULong m1066reduceRightOrNulls8dVfGU(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        int length = jArr.length - 1;
        if (length < 0) {
            return null;
        }
        long j = jArr[length];
        for (int i = length - 1; i >= 0; i--) {
            j = ((ULong) function2.invoke(AnonymousClass000.A1C(jArr, i), AnonymousClass001.A1A(j))).data;
        }
        return AnonymousClass001.A1A(j);
    }

    /* renamed from: reduceRightOrNull-xzaTVY8, reason: not valid java name */
    public static final UShort m1067reduceRightOrNullxzaTVY8(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        int length = sArr.length - 1;
        if (length < 0) {
            return null;
        }
        short s = sArr[length];
        for (int i = length - 1; i >= 0; i--) {
            s = ((UShort) function2.invoke(AnonymousClass000.A1D(sArr, i), AnonymousClass001.A1B(s))).data;
        }
        return AnonymousClass001.A1B(s);
    }

    /* renamed from: reversed--ajY-9A, reason: not valid java name */
    public static final List m1076reversedajY9A(int[] iArr) {
        if (AnonymousClass001.A0N(iArr) == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0X = AnonymousClass003.A0X(new UIntArray(iArr));
        CollectionsKt___CollectionsJvmKt.reverse(A0X);
        return A0X;
    }

    /* renamed from: reversed-GBYM_sE, reason: not valid java name */
    public static final List m1077reversedGBYM_sE(byte[] bArr) {
        if (AnonymousClass001.A0J(bArr) == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0X = AnonymousClass003.A0X(new UByteArray(bArr));
        CollectionsKt___CollectionsJvmKt.reverse(A0X);
        return A0X;
    }

    /* renamed from: reversed-QwZRm1k, reason: not valid java name */
    public static final List m1078reversedQwZRm1k(long[] jArr) {
        if (AnonymousClass001.A0O(jArr) == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0X = AnonymousClass003.A0X(new ULongArray(jArr));
        CollectionsKt___CollectionsJvmKt.reverse(A0X);
        return A0X;
    }

    /* renamed from: reversed-rL5Bavg, reason: not valid java name */
    public static final List m1079reversedrL5Bavg(short[] sArr) {
        if (AnonymousClass001.A0Q(sArr) == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0X = AnonymousClass003.A0X(new UShortArray(sArr));
        CollectionsKt___CollectionsJvmKt.reverse(A0X);
        return A0X;
    }

    /* renamed from: runningFold-A8wKCXQ, reason: not valid java name */
    public static final List m1084runningFoldA8wKCXQ(long[] jArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(jArr, function2);
        int length = jArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A1C(jArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: runningFold-yXmHNn8, reason: not valid java name */
    public static final List m1085runningFoldyXmHNn8(byte[] bArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(bArr, function2);
        int length = bArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A1A(bArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: runningFold-zi1B2BA, reason: not valid java name */
    public static final List m1086runningFoldzi1B2BA(int[] iArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iArr, function2);
        int length = iArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A1B(iArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: runningFold-zww5nb8, reason: not valid java name */
    public static final List m1087runningFoldzww5nb8(short[] sArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sArr, function2);
        int length = sArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A1D(sArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: runningFoldIndexed-3iWJZGE, reason: not valid java name */
    public static final List m1088runningFoldIndexed3iWJZGE(byte[] bArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(bArr, function3);
        int length = bArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A1A(bArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: runningFoldIndexed-bzxtMww, reason: not valid java name */
    public static final List m1089runningFoldIndexedbzxtMww(short[] sArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sArr, function3);
        int length = sArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A1D(sArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: runningFoldIndexed-mwnnOCs, reason: not valid java name */
    public static final List m1090runningFoldIndexedmwnnOCs(long[] jArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(jArr, function3);
        int length = jArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A1C(jArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: runningFoldIndexed-yVwIW0Q, reason: not valid java name */
    public static final List m1091runningFoldIndexedyVwIW0Q(int[] iArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iArr, function3);
        int length = iArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A1B(iArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: runningReduce-ELGow60, reason: not valid java name */
    public static final List m1092runningReduceELGow60(byte[] bArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(bArr, function2);
        int length = bArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        byte b = bArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        A0w.add(AnonymousClass001.A18(b));
        for (int i = 1; i < length; i++) {
            b = ((UByte) function2.invoke(AnonymousClass001.A18(b), AnonymousClass000.A1A(bArr, i))).data;
            A0w.add(AnonymousClass001.A18(b));
        }
        return A0w;
    }

    /* renamed from: runningReduce-WyvcNBI, reason: not valid java name */
    public static final List m1093runningReduceWyvcNBI(int[] iArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(iArr, function2);
        int length = iArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        int i = iArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        A0w.add(AnonymousClass001.A19(i));
        for (int i2 = 1; i2 < length; i2++) {
            i = ((UInt) function2.invoke(AnonymousClass001.A19(i), AnonymousClass000.A1B(iArr, i2))).data;
            A0w.add(AnonymousClass001.A19(i));
        }
        return A0w;
    }

    /* renamed from: runningReduce-s8dVfGU, reason: not valid java name */
    public static final List m1094runningReduces8dVfGU(long[] jArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(jArr, function2);
        int length = jArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        long j = jArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        A0w.add(AnonymousClass001.A1A(j));
        for (int i = 1; i < length; i++) {
            j = ((ULong) function2.invoke(AnonymousClass001.A1A(j), AnonymousClass000.A1C(jArr, i))).data;
            A0w.add(AnonymousClass001.A1A(j));
        }
        return A0w;
    }

    /* renamed from: runningReduce-xzaTVY8, reason: not valid java name */
    public static final List m1095runningReducexzaTVY8(short[] sArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(sArr, function2);
        int length = sArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        short s = sArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        A0w.add(AnonymousClass001.A1B(s));
        for (int i = 1; i < length; i++) {
            s = ((UShort) function2.invoke(AnonymousClass001.A1B(s), AnonymousClass000.A1D(sArr, i))).data;
            A0w.add(AnonymousClass001.A1B(s));
        }
        return A0w;
    }

    /* renamed from: runningReduceIndexed-D40WMg8, reason: not valid java name */
    public static final List m1096runningReduceIndexedD40WMg8(int[] iArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(iArr, function3);
        int length = iArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        int i = iArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        A0w.add(AnonymousClass001.A19(i));
        for (int i2 = 1; i2 < length; i2++) {
            i = ((UInt) function3.invoke(Integer.valueOf(i2), AnonymousClass001.A19(i), AnonymousClass000.A1B(iArr, i2))).data;
            A0w.add(AnonymousClass001.A19(i));
        }
        return A0w;
    }

    /* renamed from: runningReduceIndexed-EOyYB1Y, reason: not valid java name */
    public static final List m1097runningReduceIndexedEOyYB1Y(byte[] bArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(bArr, function3);
        int length = bArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        byte b = bArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        A0w.add(AnonymousClass001.A18(b));
        for (int i = 1; i < length; i++) {
            b = ((UByte) function3.invoke(Integer.valueOf(i), AnonymousClass001.A18(b), AnonymousClass000.A1A(bArr, i))).data;
            A0w.add(AnonymousClass001.A18(b));
        }
        return A0w;
    }

    /* renamed from: runningReduceIndexed-aLgx1Fo, reason: not valid java name */
    public static final List m1098runningReduceIndexedaLgx1Fo(short[] sArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(sArr, function3);
        int length = sArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        short s = sArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        A0w.add(AnonymousClass001.A1B(s));
        for (int i = 1; i < length; i++) {
            s = ((UShort) function3.invoke(Integer.valueOf(i), AnonymousClass001.A1B(s), AnonymousClass000.A1D(sArr, i))).data;
            A0w.add(AnonymousClass001.A1B(s));
        }
        return A0w;
    }

    /* renamed from: runningReduceIndexed-z1zDJgo, reason: not valid java name */
    public static final List m1099runningReduceIndexedz1zDJgo(long[] jArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(jArr, function3);
        int length = jArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        long j = jArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        A0w.add(AnonymousClass001.A1A(j));
        for (int i = 1; i < length; i++) {
            j = ((ULong) function3.invoke(Integer.valueOf(i), AnonymousClass001.A1A(j), AnonymousClass000.A1C(jArr, i))).data;
            A0w.add(AnonymousClass001.A1A(j));
        }
        return A0w;
    }

    /* renamed from: scan-A8wKCXQ, reason: not valid java name */
    public static final List m1100scanA8wKCXQ(long[] jArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(jArr, function2);
        int length = jArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A1C(jArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: scan-yXmHNn8, reason: not valid java name */
    public static final List m1101scanyXmHNn8(byte[] bArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(bArr, function2);
        int length = bArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A1A(bArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: scan-zi1B2BA, reason: not valid java name */
    public static final List m1102scanzi1B2BA(int[] iArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iArr, function2);
        int length = iArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A1B(iArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: scan-zww5nb8, reason: not valid java name */
    public static final List m1103scanzww5nb8(short[] sArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sArr, function2);
        int length = sArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A1D(sArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: scanIndexed-3iWJZGE, reason: not valid java name */
    public static final List m1104scanIndexed3iWJZGE(byte[] bArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(bArr, function3);
        int length = bArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A1A(bArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: scanIndexed-bzxtMww, reason: not valid java name */
    public static final List m1105scanIndexedbzxtMww(short[] sArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sArr, function3);
        int length = sArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A1D(sArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: scanIndexed-mwnnOCs, reason: not valid java name */
    public static final List m1106scanIndexedmwnnOCs(long[] jArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(jArr, function3);
        int length = jArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A1C(jArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: scanIndexed-yVwIW0Q, reason: not valid java name */
    public static final List m1107scanIndexedyVwIW0Q(int[] iArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iArr, function3);
        int length = iArr.length;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        int i = 0;
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A1B(iArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    /* renamed from: shuffle--ajY-9A, reason: not valid java name */
    public static final void m1108shuffleajY9A(int[] iArr) {
        m1109shuffle2D5oskM(iArr, AnonymousClass000.A1G(iArr));
    }

    /* renamed from: shuffle-2D5oskM, reason: not valid java name */
    public static final void m1109shuffle2D5oskM(int[] iArr, Random random) {
        AnonymousClass000.A1L(iArr, random);
        for (int length = iArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            int i = iArr[length];
            iArr[length] = iArr[nextInt];
            iArr[nextInt] = i;
        }
    }

    /* renamed from: shuffle-GBYM_sE, reason: not valid java name */
    public static final void m1110shuffleGBYM_sE(byte[] bArr) {
        m1113shuffleoSF2wD8(bArr, AnonymousClass000.A1G(bArr));
    }

    /* renamed from: shuffle-JzugnMA, reason: not valid java name */
    public static final void m1111shuffleJzugnMA(long[] jArr, Random random) {
        AnonymousClass000.A1L(jArr, random);
        for (int length = jArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            long j = jArr[length];
            jArr[length] = jArr[nextInt];
            jArr[nextInt] = j;
        }
    }

    /* renamed from: shuffle-QwZRm1k, reason: not valid java name */
    public static final void m1112shuffleQwZRm1k(long[] jArr) {
        m1111shuffleJzugnMA(jArr, AnonymousClass000.A1G(jArr));
    }

    /* renamed from: shuffle-oSF2wD8, reason: not valid java name */
    public static final void m1113shuffleoSF2wD8(byte[] bArr, Random random) {
        AnonymousClass000.A1L(bArr, random);
        for (int length = bArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            byte b = bArr[length];
            bArr[length] = bArr[nextInt];
            bArr[nextInt] = b;
        }
    }

    /* renamed from: shuffle-rL5Bavg, reason: not valid java name */
    public static final void m1114shufflerL5Bavg(short[] sArr) {
        m1115shuffles5X_as8(sArr, AnonymousClass000.A1G(sArr));
    }

    /* renamed from: shuffle-s5X_as8, reason: not valid java name */
    public static final void m1115shuffles5X_as8(short[] sArr, Random random) {
        AnonymousClass000.A1L(sArr, random);
        for (int length = sArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            short s = sArr[length];
            sArr[length] = sArr[nextInt];
            sArr[nextInt] = s;
        }
    }

    /* renamed from: single-JOV_ifY, reason: not valid java name */
    public static final byte m1118singleJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        UByte uByte = null;
        boolean z = false;
        for (byte b : bArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                if (z) {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
                uByte = AnonymousClass001.A18(b);
                z = true;
            }
        }
        if (z) {
            return uByte.data;
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: single-MShoTSo, reason: not valid java name */
    public static final long m1119singleMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ULong uLong = null;
        boolean z = false;
        for (long j : jArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                if (z) {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
                uLong = AnonymousClass001.A1A(j);
                z = true;
            }
        }
        if (z) {
            return uLong.data;
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: single-jgv0xPQ, reason: not valid java name */
    public static final int m1121singlejgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        UInt uInt = null;
        boolean z = false;
        for (int i : iArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A19(i), function1)) {
                if (z) {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
                uInt = AnonymousClass001.A19(i);
                z = true;
            }
        }
        if (z) {
            return uInt.data;
        }
        throw AnonymousClass001.A14();
    }

    /* renamed from: single-xTcfx_M, reason: not valid java name */
    public static final short m1123singlexTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        UShort uShort = null;
        boolean z = false;
        for (short s : sArr) {
            if (AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                if (z) {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
                uShort = AnonymousClass001.A1B(s);
                z = true;
            }
        }
        if (z) {
            return uShort.data;
        }
        throw AnonymousClass001.A14();
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /* renamed from: singleOrNull-JOV_ifY, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.UByte m1126singleOrNullJOV_ifY(byte[] r7, kotlin.jvm.functions.Function1 r8) {
        /*
            X.AnonymousClass000.A1L(r7, r8)
            int r6 = r7.length
            r5 = 0
            r4 = 0
            r0 = r4
            r3 = 0
        L8:
            if (r5 >= r6) goto L20
            r2 = r7[r5]
            kotlin.UByte r1 = X.AnonymousClass001.A18(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r8)
            if (r1 == 0) goto L1d
            if (r3 != 0) goto L23
            kotlin.UByte r0 = X.AnonymousClass001.A18(r2)
            r3 = 1
        L1d:
            int r5 = r5 + 1
            goto L8
        L20:
            if (r3 == 0) goto L23
            return r0
        L23:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.unsigned.UArraysKt___UArraysKt.m1126singleOrNullJOV_ifY(byte[], kotlin.jvm.functions.Function1):kotlin.UByte");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /* renamed from: singleOrNull-MShoTSo, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.ULong m1127singleOrNullMShoTSo(long[] r8, kotlin.jvm.functions.Function1 r9) {
        /*
            X.AnonymousClass000.A1L(r8, r9)
            int r7 = r8.length
            r6 = 0
            r5 = 0
            r0 = r5
            r4 = 0
        L8:
            if (r6 >= r7) goto L20
            r2 = r8[r6]
            kotlin.ULong r1 = X.AnonymousClass001.A1A(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r9)
            if (r1 == 0) goto L1d
            if (r4 != 0) goto L23
            kotlin.ULong r0 = X.AnonymousClass001.A1A(r2)
            r4 = 1
        L1d:
            int r6 = r6 + 1
            goto L8
        L20:
            if (r4 == 0) goto L23
            return r0
        L23:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.unsigned.UArraysKt___UArraysKt.m1127singleOrNullMShoTSo(long[], kotlin.jvm.functions.Function1):kotlin.ULong");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /* renamed from: singleOrNull-jgv0xPQ, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.UInt m1129singleOrNulljgv0xPQ(int[] r7, kotlin.jvm.functions.Function1 r8) {
        /*
            X.AnonymousClass000.A1L(r7, r8)
            int r6 = r7.length
            r5 = 0
            r4 = 0
            r0 = r4
            r3 = 0
        L8:
            if (r5 >= r6) goto L20
            r2 = r7[r5]
            kotlin.UInt r1 = X.AnonymousClass001.A19(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r8)
            if (r1 == 0) goto L1d
            if (r3 != 0) goto L23
            kotlin.UInt r0 = X.AnonymousClass001.A19(r2)
            r3 = 1
        L1d:
            int r5 = r5 + 1
            goto L8
        L20:
            if (r3 == 0) goto L23
            return r0
        L23:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.unsigned.UArraysKt___UArraysKt.m1129singleOrNulljgv0xPQ(int[], kotlin.jvm.functions.Function1):kotlin.UInt");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /* renamed from: singleOrNull-xTcfx_M, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final kotlin.UShort m1131singleOrNullxTcfx_M(short[] r7, kotlin.jvm.functions.Function1 r8) {
        /*
            X.AnonymousClass000.A1L(r7, r8)
            int r6 = r7.length
            r5 = 0
            r4 = 0
            r0 = r4
            r3 = 0
        L8:
            if (r5 >= r6) goto L20
            short r2 = r7[r5]
            kotlin.UShort r1 = X.AnonymousClass001.A1B(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r8)
            if (r1 == 0) goto L1d
            if (r3 != 0) goto L23
            kotlin.UShort r0 = X.AnonymousClass001.A1B(r2)
            r3 = 1
        L1d:
            int r5 = r5 + 1
            goto L8
        L20:
            if (r3 == 0) goto L23
            return r0
        L23:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.unsigned.UArraysKt___UArraysKt.m1131singleOrNullxTcfx_M(short[], kotlin.jvm.functions.Function1):kotlin.UShort");
    }

    /* renamed from: slice-F7u83W8, reason: not valid java name */
    public static final List m1132sliceF7u83W8(long[] jArr, Iterable iterable) {
        AnonymousClass000.A1L(jArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A1C(jArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    /* renamed from: slice-HwE9HBo, reason: not valid java name */
    public static final List m1133sliceHwE9HBo(int[] iArr, Iterable iterable) {
        AnonymousClass000.A1L(iArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A1B(iArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    /* renamed from: slice-JGPC0-M, reason: not valid java name */
    public static final List m1134sliceJGPC0M(short[] sArr, Iterable iterable) {
        AnonymousClass000.A1L(sArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A1D(sArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    /* renamed from: slice-JQknh5Q, reason: not valid java name */
    public static final List m1135sliceJQknh5Q(byte[] bArr, Iterable iterable) {
        AnonymousClass000.A1L(bArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A1A(bArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    /* renamed from: slice-Q6IL4kU, reason: not valid java name */
    public static final List m1136sliceQ6IL4kU(short[] sArr, IntRange intRange) {
        AnonymousClass000.A1L(sArr, intRange);
        return intRange.isEmpty() ? EmptyList.INSTANCE : new UArraysKt___UArraysJvmKt$asList$4(ArraysKt___ArraysJvmKt.copyOfRange(sArr, intRange.first, intRange.last + 1));
    }

    /* renamed from: slice-ZRhS8yI, reason: not valid java name */
    public static final List m1137sliceZRhS8yI(long[] jArr, IntRange intRange) {
        AnonymousClass000.A1L(jArr, intRange);
        return intRange.isEmpty() ? EmptyList.INSTANCE : new UArraysKt___UArraysJvmKt$asList$2(ArraysKt___ArraysJvmKt.copyOfRange(jArr, intRange.first, intRange.last + 1));
    }

    /* renamed from: slice-c0bezYM, reason: not valid java name */
    public static final List m1138slicec0bezYM(byte[] bArr, IntRange intRange) {
        AnonymousClass000.A1L(bArr, intRange);
        return intRange.isEmpty() ? EmptyList.INSTANCE : new UArraysKt___UArraysJvmKt$asList$3(ArraysKt___ArraysJvmKt.copyOfRange(bArr, intRange.first, intRange.last + 1));
    }

    /* renamed from: slice-tAntMlw, reason: not valid java name */
    public static final List m1139slicetAntMlw(int[] iArr, IntRange intRange) {
        AnonymousClass000.A1L(iArr, intRange);
        return intRange.isEmpty() ? EmptyList.INSTANCE : new UArraysKt___UArraysJvmKt$asList$1(ArraysKt___ArraysJvmKt.copyOfRange(iArr, intRange.first, intRange.last + 1));
    }

    /* renamed from: sliceArray-CFIt9YE, reason: not valid java name */
    public static final int[] m1140sliceArrayCFIt9YE(int[] iArr, Collection collection) {
        AnonymousClass000.A1L(iArr, collection);
        return ArraysKt___ArraysKt.sliceArray(iArr, collection);
    }

    /* renamed from: sliceArray-Q6IL4kU, reason: not valid java name */
    public static final short[] m1141sliceArrayQ6IL4kU(short[] sArr, IntRange intRange) {
        AnonymousClass000.A1L(sArr, intRange);
        return ArraysKt___ArraysKt.sliceArray(sArr, intRange);
    }

    /* renamed from: sliceArray-ZRhS8yI, reason: not valid java name */
    public static final long[] m1142sliceArrayZRhS8yI(long[] jArr, IntRange intRange) {
        AnonymousClass000.A1L(jArr, intRange);
        return ArraysKt___ArraysKt.sliceArray(jArr, intRange);
    }

    /* renamed from: sliceArray-c0bezYM, reason: not valid java name */
    public static final byte[] m1143sliceArrayc0bezYM(byte[] bArr, IntRange intRange) {
        AnonymousClass000.A1L(bArr, intRange);
        return ArraysKt___ArraysKt.sliceArray(bArr, intRange);
    }

    /* renamed from: sliceArray-kzHmqpY, reason: not valid java name */
    public static final long[] m1144sliceArraykzHmqpY(long[] jArr, Collection collection) {
        AnonymousClass000.A1L(jArr, collection);
        return ArraysKt___ArraysKt.sliceArray(jArr, collection);
    }

    /* renamed from: sliceArray-ojwP5H8, reason: not valid java name */
    public static final short[] m1145sliceArrayojwP5H8(short[] sArr, Collection collection) {
        AnonymousClass000.A1L(sArr, collection);
        return ArraysKt___ArraysKt.sliceArray(sArr, collection);
    }

    /* renamed from: sliceArray-tAntMlw, reason: not valid java name */
    public static final int[] m1146sliceArraytAntMlw(int[] iArr, IntRange intRange) {
        AnonymousClass000.A1L(iArr, intRange);
        return ArraysKt___ArraysKt.sliceArray(iArr, intRange);
    }

    /* renamed from: sliceArray-xo_DsdI, reason: not valid java name */
    public static final byte[] m1147sliceArrayxo_DsdI(byte[] bArr, Collection collection) {
        AnonymousClass000.A1L(bArr, collection);
        return ArraysKt___ArraysKt.sliceArray(bArr, collection);
    }

    /* renamed from: sort--nroSd4, reason: not valid java name */
    public static final void m1149sortnroSd4(long[] jArr, int i, int i2) {
        AnonymousClass001.A1C(jArr).checkRangeIndexes$kotlin_stdlib(i, i2, jArr.length);
        UArraySortingKt.m516quickSortnroSd4(jArr, i, i2 - 1);
    }

    /* renamed from: sort--nroSd4$default, reason: not valid java name */
    public static /* synthetic */ void m1150sortnroSd4$default(long[] jArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = jArr.length;
        }
        m1149sortnroSd4(jArr, A05, i2);
    }

    /* renamed from: sort-4UcCI2c, reason: not valid java name */
    public static final void m1151sort4UcCI2c(byte[] bArr, int i, int i2) {
        AnonymousClass001.A1C(bArr).checkRangeIndexes$kotlin_stdlib(i, i2, bArr.length);
        UArraySortingKt.m517quickSort4UcCI2c(bArr, i, i2 - 1);
    }

    /* renamed from: sort-4UcCI2c$default, reason: not valid java name */
    public static /* synthetic */ void m1152sort4UcCI2c$default(byte[] bArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = bArr.length;
        }
        m1151sort4UcCI2c(bArr, A05, i2);
    }

    /* renamed from: sort-Aa5vz7o, reason: not valid java name */
    public static final void m1153sortAa5vz7o(short[] sArr, int i, int i2) {
        AnonymousClass001.A1C(sArr).checkRangeIndexes$kotlin_stdlib(i, i2, sArr.length);
        UArraySortingKt.m518quickSortAa5vz7o(sArr, i, i2 - 1);
    }

    /* renamed from: sort-Aa5vz7o$default, reason: not valid java name */
    public static /* synthetic */ void m1154sortAa5vz7o$default(short[] sArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = sArr.length;
        }
        m1153sortAa5vz7o(sArr, A05, i2);
    }

    /* renamed from: sort-oBK06Vg, reason: not valid java name */
    public static final void m1157sortoBK06Vg(int[] iArr, int i, int i2) {
        AnonymousClass001.A1C(iArr).checkRangeIndexes$kotlin_stdlib(i, i2, iArr.length);
        UArraySortingKt.m519quickSortoBK06Vg(iArr, i, i2 - 1);
    }

    /* renamed from: sort-oBK06Vg$default, reason: not valid java name */
    public static /* synthetic */ void m1158sortoBK06Vg$default(int[] iArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = iArr.length;
        }
        m1157sortoBK06Vg(iArr, A05, i2);
    }

    /* renamed from: sortDescending--ajY-9A, reason: not valid java name */
    public static final void m1160sortDescendingajY9A(int[] iArr) {
        if (AnonymousClass001.A0N(iArr) > 1) {
            m1148sortajY9A(iArr);
            ArraysKt___ArraysKt.reverse(iArr);
        }
    }

    /* renamed from: sortDescending-GBYM_sE, reason: not valid java name */
    public static final void m1164sortDescendingGBYM_sE(byte[] bArr) {
        if (AnonymousClass001.A0J(bArr) > 1) {
            m1155sortGBYM_sE(bArr);
            ArraysKt___ArraysKt.reverse(bArr);
        }
    }

    /* renamed from: sortDescending-QwZRm1k, reason: not valid java name */
    public static final void m1165sortDescendingQwZRm1k(long[] jArr) {
        if (AnonymousClass001.A0O(jArr) > 1) {
            m1156sortQwZRm1k(jArr);
            ArraysKt___ArraysKt.reverse(jArr);
        }
    }

    /* renamed from: sortDescending-rL5Bavg, reason: not valid java name */
    public static final void m1167sortDescendingrL5Bavg(short[] sArr) {
        if (AnonymousClass001.A0Q(sArr) > 1) {
            m1159sortrL5Bavg(sArr);
            ArraysKt___ArraysKt.reverse(sArr);
        }
    }

    /* renamed from: sorted--ajY-9A, reason: not valid java name */
    public static final List m1168sortedajY9A(int[] iArr) {
        int[] A11 = AnonymousClass003.A11(iArr, AnonymousClass001.A0N(iArr));
        m1148sortajY9A(A11);
        return new UArraysKt___UArraysJvmKt$asList$1(A11);
    }

    /* renamed from: sorted-GBYM_sE, reason: not valid java name */
    public static final List m1169sortedGBYM_sE(byte[] bArr) {
        byte[] A1X = AnonymousClass002.A1X(bArr, AnonymousClass001.A0J(bArr));
        m1155sortGBYM_sE(A1X);
        return new UArraysKt___UArraysJvmKt$asList$3(A1X);
    }

    /* renamed from: sorted-QwZRm1k, reason: not valid java name */
    public static final List m1170sortedQwZRm1k(long[] jArr) {
        long[] A12 = AnonymousClass003.A12(jArr, AnonymousClass001.A0O(jArr));
        m1156sortQwZRm1k(A12);
        return new UArraysKt___UArraysJvmKt$asList$2(A12);
    }

    /* renamed from: sorted-rL5Bavg, reason: not valid java name */
    public static final List m1171sortedrL5Bavg(short[] sArr) {
        short[] A15 = AnonymousClass003.A15(sArr, AnonymousClass001.A0Q(sArr));
        m1159sortrL5Bavg(A15);
        return new UArraysKt___UArraysJvmKt$asList$4(A15);
    }

    /* renamed from: sortedArray--ajY-9A, reason: not valid java name */
    public static final int[] m1172sortedArrayajY9A(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        if (A0N == 0) {
            return iArr;
        }
        int[] A11 = AnonymousClass003.A11(iArr, A0N);
        m1148sortajY9A(A11);
        return A11;
    }

    /* renamed from: sortedArray-GBYM_sE, reason: not valid java name */
    public static final byte[] m1173sortedArrayGBYM_sE(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        if (A0J == 0) {
            return bArr;
        }
        byte[] A1X = AnonymousClass002.A1X(bArr, A0J);
        m1155sortGBYM_sE(A1X);
        return A1X;
    }

    /* renamed from: sortedArray-QwZRm1k, reason: not valid java name */
    public static final long[] m1174sortedArrayQwZRm1k(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        if (A0O == 0) {
            return jArr;
        }
        long[] A12 = AnonymousClass003.A12(jArr, A0O);
        m1156sortQwZRm1k(A12);
        return A12;
    }

    /* renamed from: sortedArray-rL5Bavg, reason: not valid java name */
    public static final short[] m1175sortedArrayrL5Bavg(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        if (A0Q == 0) {
            return sArr;
        }
        short[] A15 = AnonymousClass003.A15(sArr, A0Q);
        m1159sortrL5Bavg(A15);
        return A15;
    }

    /* renamed from: sortedArrayDescending--ajY-9A, reason: not valid java name */
    public static final int[] m1176sortedArrayDescendingajY9A(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        if (A0N == 0) {
            return iArr;
        }
        int[] A11 = AnonymousClass003.A11(iArr, A0N);
        m1160sortDescendingajY9A(A11);
        return A11;
    }

    /* renamed from: sortedArrayDescending-GBYM_sE, reason: not valid java name */
    public static final byte[] m1177sortedArrayDescendingGBYM_sE(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        if (A0J == 0) {
            return bArr;
        }
        byte[] A1X = AnonymousClass002.A1X(bArr, A0J);
        m1164sortDescendingGBYM_sE(A1X);
        return A1X;
    }

    /* renamed from: sortedArrayDescending-QwZRm1k, reason: not valid java name */
    public static final long[] m1178sortedArrayDescendingQwZRm1k(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        if (A0O == 0) {
            return jArr;
        }
        long[] A12 = AnonymousClass003.A12(jArr, A0O);
        m1165sortDescendingQwZRm1k(A12);
        return A12;
    }

    /* renamed from: sortedArrayDescending-rL5Bavg, reason: not valid java name */
    public static final short[] m1179sortedArrayDescendingrL5Bavg(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        if (A0Q == 0) {
            return sArr;
        }
        short[] A15 = AnonymousClass003.A15(sArr, A0Q);
        m1167sortDescendingrL5Bavg(A15);
        return A15;
    }

    /* renamed from: sortedDescending--ajY-9A, reason: not valid java name */
    public static final List m1180sortedDescendingajY9A(int[] iArr) {
        int[] A11 = AnonymousClass003.A11(iArr, AnonymousClass001.A0N(iArr));
        m1148sortajY9A(A11);
        return m1076reversedajY9A(A11);
    }

    /* renamed from: sortedDescending-GBYM_sE, reason: not valid java name */
    public static final List m1181sortedDescendingGBYM_sE(byte[] bArr) {
        byte[] A1X = AnonymousClass002.A1X(bArr, AnonymousClass001.A0J(bArr));
        m1155sortGBYM_sE(A1X);
        return m1077reversedGBYM_sE(A1X);
    }

    /* renamed from: sortedDescending-QwZRm1k, reason: not valid java name */
    public static final List m1182sortedDescendingQwZRm1k(long[] jArr) {
        long[] A12 = AnonymousClass003.A12(jArr, AnonymousClass001.A0O(jArr));
        m1156sortQwZRm1k(A12);
        return m1078reversedQwZRm1k(A12);
    }

    /* renamed from: sortedDescending-rL5Bavg, reason: not valid java name */
    public static final List m1183sortedDescendingrL5Bavg(short[] sArr) {
        short[] A15 = AnonymousClass003.A15(sArr, AnonymousClass001.A0Q(sArr));
        m1159sortrL5Bavg(A15);
        return m1079reversedrL5Bavg(A15);
    }

    /* renamed from: sumBy-JOV_ifY, reason: not valid java name */
    public static final int m1188sumByJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A1A(bArr, i2), function1, i);
        }
        return i;
    }

    /* renamed from: sumBy-MShoTSo, reason: not valid java name */
    public static final int m1189sumByMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A1C(jArr, i2), function1, i);
        }
        return i;
    }

    /* renamed from: sumBy-jgv0xPQ, reason: not valid java name */
    public static final int m1190sumByjgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A1B(iArr, i2), function1, i);
        }
        return i;
    }

    /* renamed from: sumBy-xTcfx_M, reason: not valid java name */
    public static final int m1191sumByxTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A1D(sArr, i2), function1, i);
        }
        return i;
    }

    /* renamed from: sumByDouble-JOV_ifY, reason: not valid java name */
    public static final double m1192sumByDoubleJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A1A(bArr, i), function1);
        }
        return d;
    }

    /* renamed from: sumByDouble-MShoTSo, reason: not valid java name */
    public static final double m1193sumByDoubleMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A1C(jArr, i), function1);
        }
        return d;
    }

    /* renamed from: sumByDouble-jgv0xPQ, reason: not valid java name */
    public static final double m1194sumByDoublejgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A1B(iArr, i), function1);
        }
        return d;
    }

    /* renamed from: sumByDouble-xTcfx_M, reason: not valid java name */
    public static final double m1195sumByDoublexTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A1D(sArr, i), function1);
        }
        return d;
    }

    public static final double sumOfDouble(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A1A(bArr, i), function1);
        }
        return d;
    }

    public static final int sumOfInt(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A1A(bArr, i2), function1, i);
        }
        return i;
    }

    public static final long sumOfLong(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A1A(bArr, i), function1, j);
        }
        return j;
    }

    public static final int sumOfUInt(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int i = 0;
        int length = bArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A1A(bArr, i2), function1, i);
        }
        return i;
    }

    public static final long sumOfULong(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        long j = 0;
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A1A(bArr, i), function1, j);
        }
        return j;
    }

    /* renamed from: takeLastWhile-JOV_ifY, reason: not valid java name */
    public static final List m1204takeLastWhileJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        for (int length = bArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1A(bArr, length), function1)) {
                return m672dropPpDY95g(bArr, length + 1);
            }
        }
        return CollectionsKt___CollectionsKt.toList(new UByteArray(bArr));
    }

    /* renamed from: takeLastWhile-MShoTSo, reason: not valid java name */
    public static final List m1205takeLastWhileMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        for (int length = jArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1C(jArr, length), function1)) {
                return m675dropr7IrZao(jArr, length + 1);
            }
        }
        return CollectionsKt___CollectionsKt.toList(new ULongArray(jArr));
    }

    /* renamed from: takeLastWhile-jgv0xPQ, reason: not valid java name */
    public static final List m1206takeLastWhilejgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        for (int length = iArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1B(iArr, length), function1)) {
                return m674dropqFRl0hI(iArr, length + 1);
            }
        }
        return CollectionsKt___CollectionsKt.toList(new UIntArray(iArr));
    }

    /* renamed from: takeLastWhile-xTcfx_M, reason: not valid java name */
    public static final List m1207takeLastWhilexTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        for (int length = sArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A1D(sArr, length), function1)) {
                return m673dropnggk6HY(sArr, length + 1);
            }
        }
        return CollectionsKt___CollectionsKt.toList(new UShortArray(sArr));
    }

    /* renamed from: takeWhile-JOV_ifY, reason: not valid java name */
    public static final List m1208takeWhileJOV_ifY(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (byte b : bArr) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A18(b), function1)) {
                break;
            }
            A0v.add(AnonymousClass001.A18(b));
        }
        return A0v;
    }

    /* renamed from: takeWhile-MShoTSo, reason: not valid java name */
    public static final List m1209takeWhileMShoTSo(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (long j : jArr) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A1A(j), function1)) {
                break;
            }
            A0v.add(AnonymousClass001.A1A(j));
        }
        return A0v;
    }

    /* renamed from: takeWhile-jgv0xPQ, reason: not valid java name */
    public static final List m1210takeWhilejgv0xPQ(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (int i : iArr) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A19(i), function1)) {
                break;
            }
            A0v.add(AnonymousClass001.A19(i));
        }
        return A0v;
    }

    /* renamed from: takeWhile-xTcfx_M, reason: not valid java name */
    public static final List m1211takeWhilexTcfx_M(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (short s : sArr) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A1B(s), function1)) {
                break;
            }
            A0v.add(AnonymousClass001.A1B(s));
        }
        return A0v;
    }

    /* renamed from: toByteArray-GBYM_sE, reason: not valid java name */
    public static final byte[] m1212toByteArrayGBYM_sE(byte[] bArr) {
        return AnonymousClass002.A1X(bArr, AnonymousClass001.A0J(bArr));
    }

    /* renamed from: toIntArray--ajY-9A, reason: not valid java name */
    public static final int[] m1213toIntArrayajY9A(int[] iArr) {
        return AnonymousClass003.A11(iArr, AnonymousClass001.A0N(iArr));
    }

    /* renamed from: toLongArray-QwZRm1k, reason: not valid java name */
    public static final long[] m1214toLongArrayQwZRm1k(long[] jArr) {
        return AnonymousClass003.A12(jArr, AnonymousClass001.A0O(jArr));
    }

    /* renamed from: toShortArray-rL5Bavg, reason: not valid java name */
    public static final short[] m1215toShortArrayrL5Bavg(short[] sArr) {
        return AnonymousClass003.A15(sArr, AnonymousClass001.A0Q(sArr));
    }

    /* renamed from: toTypedArray--ajY-9A, reason: not valid java name */
    public static final UInt[] m1216toTypedArrayajY9A(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        UInt[] uIntArr = new UInt[A0N];
        for (int i = 0; i < A0N; i++) {
            uIntArr[i] = AnonymousClass000.A1B(iArr, i);
        }
        return uIntArr;
    }

    /* renamed from: toTypedArray-GBYM_sE, reason: not valid java name */
    public static final UByte[] m1217toTypedArrayGBYM_sE(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        UByte[] uByteArr = new UByte[A0J];
        for (int i = 0; i < A0J; i++) {
            uByteArr[i] = AnonymousClass000.A1A(bArr, i);
        }
        return uByteArr;
    }

    /* renamed from: toTypedArray-QwZRm1k, reason: not valid java name */
    public static final ULong[] m1218toTypedArrayQwZRm1k(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        ULong[] uLongArr = new ULong[A0O];
        for (int i = 0; i < A0O; i++) {
            uLongArr[i] = AnonymousClass000.A1C(jArr, i);
        }
        return uLongArr;
    }

    /* renamed from: toTypedArray-rL5Bavg, reason: not valid java name */
    public static final UShort[] m1219toTypedArrayrL5Bavg(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        UShort[] uShortArr = new UShort[A0Q];
        for (int i = 0; i < A0Q; i++) {
            uShortArr[i] = AnonymousClass000.A1D(sArr, i);
        }
        return uShortArr;
    }

    /* renamed from: zip-7znnbtw, reason: not valid java name */
    public static final List m1224zip7znnbtw(int[] iArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iArr, iterable);
        int A0E = AnonymousClass001.A0E(function2, iArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0E);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0E) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A1B(iArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    /* renamed from: zip-8LME4QE, reason: not valid java name */
    public static final List m1225zip8LME4QE(long[] jArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, objArr);
        int min = Math.min(AnonymousClass001.A0F(function2, jArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A1C(jArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    /* renamed from: zip-C-E_24M, reason: not valid java name */
    public static final List m1226zipCE_24M(int[] iArr, Object[] objArr) {
        AnonymousClass000.A1L(iArr, objArr);
        int min = Math.min(iArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            int i2 = iArr[i];
            AnonymousClass000.A1P(AnonymousClass001.A19(i2), objArr[i], A0w);
        }
        return A0w;
    }

    /* renamed from: zip-F7u83W8, reason: not valid java name */
    public static final List m1227zipF7u83W8(long[] jArr, Iterable iterable) {
        AnonymousClass000.A1L(jArr, iterable);
        int length = jArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A1C(jArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    /* renamed from: zip-HwE9HBo, reason: not valid java name */
    public static final List m1228zipHwE9HBo(int[] iArr, Iterable iterable) {
        AnonymousClass000.A1L(iArr, iterable);
        int length = iArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A1B(iArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    /* renamed from: zip-JAKpvQM, reason: not valid java name */
    public static final List m1229zipJAKpvQM(byte[] bArr, byte[] bArr2, Function2 function2) {
        AnonymousClass000.A1L(bArr, bArr2);
        int min = Math.min(AnonymousClass001.A0D(function2, bArr), bArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A1A(bArr, i), AnonymousClass000.A1A(bArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    /* renamed from: zip-JGPC0-M, reason: not valid java name */
    public static final List m1230zipJGPC0M(short[] sArr, Iterable iterable) {
        AnonymousClass000.A1L(sArr, iterable);
        int length = sArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A1D(sArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    /* renamed from: zip-JQknh5Q, reason: not valid java name */
    public static final List m1231zipJQknh5Q(byte[] bArr, Iterable iterable) {
        AnonymousClass000.A1L(bArr, iterable);
        int length = bArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A1A(bArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    /* renamed from: zip-L83TJbI, reason: not valid java name */
    public static final List m1232zipL83TJbI(int[] iArr, int[] iArr2, Function2 function2) {
        AnonymousClass000.A1L(iArr, iArr2);
        int min = Math.min(AnonymousClass001.A0E(function2, iArr), iArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A1B(iArr, i), AnonymousClass000.A1B(iArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    /* renamed from: zip-LuipOMY, reason: not valid java name */
    public static final List m1233zipLuipOMY(byte[] bArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, objArr);
        int min = Math.min(AnonymousClass001.A0D(function2, bArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A1A(bArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    /* renamed from: zip-PabeH-Q, reason: not valid java name */
    public static final List m1234zipPabeHQ(long[] jArr, long[] jArr2, Function2 function2) {
        AnonymousClass000.A1L(jArr, jArr2);
        int min = Math.min(AnonymousClass001.A0F(function2, jArr), jArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A1C(jArr, i), AnonymousClass000.A1C(jArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    /* renamed from: zip-TUPTUsU, reason: not valid java name */
    public static final List m1235zipTUPTUsU(long[] jArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(jArr, iterable);
        int A0F = AnonymousClass001.A0F(function2, jArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0F);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0F) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A1C(jArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    /* renamed from: zip-UCnP4_w, reason: not valid java name */
    public static final List m1236zipUCnP4_w(byte[] bArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(bArr, iterable);
        int A0D = AnonymousClass001.A0D(function2, bArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0D);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0D) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A1A(bArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    /* renamed from: zip-ZjwqOic, reason: not valid java name */
    public static final List m1237zipZjwqOic(int[] iArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, objArr);
        int min = Math.min(AnonymousClass001.A0E(function2, iArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A1B(iArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    /* renamed from: zip-ctEhBpI, reason: not valid java name */
    public static final List m1238zipctEhBpI(int[] iArr, int[] iArr2) {
        AnonymousClass000.A1L(iArr, iArr2);
        int min = Math.min(iArr.length, iArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(AnonymousClass001.A19(iArr[i]), AnonymousClass001.A19(iArr2[i]), A0w);
        }
        return A0w;
    }

    /* renamed from: zip-ePBmRWY, reason: not valid java name */
    public static final List m1239zipePBmRWY(short[] sArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, objArr);
        int min = Math.min(AnonymousClass001.A0G(function2, sArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A1D(sArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    /* renamed from: zip-f7H3mmw, reason: not valid java name */
    public static final List m1240zipf7H3mmw(long[] jArr, Object[] objArr) {
        AnonymousClass000.A1L(jArr, objArr);
        int min = Math.min(jArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            long j = jArr[i];
            AnonymousClass000.A1P(AnonymousClass001.A1A(j), objArr[i], A0w);
        }
        return A0w;
    }

    /* renamed from: zip-gVVukQo, reason: not valid java name */
    public static final List m1241zipgVVukQo(short[] sArr, short[] sArr2, Function2 function2) {
        AnonymousClass000.A1L(sArr, sArr2);
        int min = Math.min(AnonymousClass001.A0G(function2, sArr), sArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A1D(sArr, i), AnonymousClass000.A1D(sArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    /* renamed from: zip-kBb4a-s, reason: not valid java name */
    public static final List m1242zipkBb4as(short[] sArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(sArr, iterable);
        int A0G = AnonymousClass001.A0G(function2, sArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0G);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0G) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A1D(sArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    /* renamed from: zip-kdPth3s, reason: not valid java name */
    public static final List m1243zipkdPth3s(byte[] bArr, byte[] bArr2) {
        AnonymousClass000.A1L(bArr, bArr2);
        int min = Math.min(bArr.length, bArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(AnonymousClass001.A18(bArr[i]), AnonymousClass001.A18(bArr2[i]), A0w);
        }
        return A0w;
    }

    /* renamed from: zip-mazbYpA, reason: not valid java name */
    public static final List m1244zipmazbYpA(short[] sArr, short[] sArr2) {
        AnonymousClass000.A1L(sArr, sArr2);
        int min = Math.min(sArr.length, sArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(AnonymousClass001.A1B(sArr[i]), AnonymousClass001.A1B(sArr2[i]), A0w);
        }
        return A0w;
    }

    /* renamed from: zip-nl983wc, reason: not valid java name */
    public static final List m1245zipnl983wc(byte[] bArr, Object[] objArr) {
        AnonymousClass000.A1L(bArr, objArr);
        int min = Math.min(bArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            byte b = bArr[i];
            AnonymousClass000.A1P(AnonymousClass001.A18(b), objArr[i], A0w);
        }
        return A0w;
    }

    /* renamed from: zip-uaTIQ5s, reason: not valid java name */
    public static final List m1246zipuaTIQ5s(short[] sArr, Object[] objArr) {
        AnonymousClass000.A1L(sArr, objArr);
        int min = Math.min(sArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            short s = sArr[i];
            AnonymousClass000.A1P(AnonymousClass001.A1B(s), objArr[i], A0w);
        }
        return A0w;
    }

    /* renamed from: zip-us8wMrg, reason: not valid java name */
    public static final List m1247zipus8wMrg(long[] jArr, long[] jArr2) {
        AnonymousClass000.A1L(jArr, jArr2);
        int min = Math.min(jArr.length, jArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(AnonymousClass001.A1A(jArr[i]), AnonymousClass001.A1A(jArr2[i]), A0w);
        }
        return A0w;
    }

    /* renamed from: maxByOrThrow-U, reason: not valid java name */
    public static final short m887maxByOrThrowU(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return s;
    }

    /* renamed from: maxOf-JOV_ifY, reason: not valid java name */
    public static final Comparable m890maxOfJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf-MShoTSo, reason: not valid java name */
    public static final Comparable m893maxOfMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf-jgv0xPQ, reason: not valid java name */
    public static final Comparable m896maxOfjgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf-xTcfx_M, reason: not valid java name */
    public static final Comparable m899maxOfxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOfOrNull-JOV_ifY, reason: not valid java name */
    public static final Comparable m900maxOfOrNullJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOfOrNull-MShoTSo, reason: not valid java name */
    public static final Comparable m903maxOfOrNullMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOfOrNull-jgv0xPQ, reason: not valid java name */
    public static final Comparable m906maxOfOrNulljgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOfOrNull-xTcfx_M, reason: not valid java name */
    public static final Comparable m909maxOfOrNullxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOrThrow-U, reason: not valid java name */
    public static final int m925maxOrThrowU(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (UnsignedKt.uintCompare(i, A0O) < 0) {
                i = A0O;
            }
        }
        return i;
    }

    /* renamed from: maxWithOrThrow-U, reason: not valid java name */
    public static final short m935maxWithOrThrowU(short[] sArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (comparator.compare(AnonymousClass001.A1B(s), AnonymousClass001.A1B(A17)) < 0) {
                s = A17;
            }
        }
        return s;
    }

    /* renamed from: minByOrThrow-U, reason: not valid java name */
    public static final short m943minByOrThrowU(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return s;
    }

    /* renamed from: minOf-JOV_ifY, reason: not valid java name */
    public static final Comparable m946minOfJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf-MShoTSo, reason: not valid java name */
    public static final Comparable m949minOfMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf-jgv0xPQ, reason: not valid java name */
    public static final Comparable m952minOfjgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf-xTcfx_M, reason: not valid java name */
    public static final Comparable m955minOfxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOfOrNull-JOV_ifY, reason: not valid java name */
    public static final Comparable m956minOfOrNullJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOfOrNull-MShoTSo, reason: not valid java name */
    public static final Comparable m959minOfOrNullMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOfOrNull-jgv0xPQ, reason: not valid java name */
    public static final Comparable m962minOfOrNulljgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOfOrNull-xTcfx_M, reason: not valid java name */
    public static final Comparable m965minOfOrNullxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOrThrow-U, reason: not valid java name */
    public static final int m981minOrThrowU(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (UnsignedKt.uintCompare(i, A0O) > 0) {
                i = A0O;
            }
        }
        return i;
    }

    /* renamed from: minWithOrThrow-U, reason: not valid java name */
    public static final short m991minWithOrThrowU(short[] sArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (comparator.compare(AnonymousClass001.A1B(s), AnonymousClass001.A1B(A17)) > 0) {
                s = A17;
            }
        }
        return s;
    }

    public static final double sumOfDouble(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A1D(sArr, i), function1);
        }
        return d;
    }

    public static final int sumOfInt(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A1D(sArr, i2), function1, i);
        }
        return i;
    }

    public static final long sumOfLong(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A1D(sArr, i), function1, j);
        }
        return j;
    }

    public static final int sumOfUInt(UInt[] uIntArr) {
        Intrinsics.A03(uIntArr, 0);
        int i = 0;
        for (UInt uInt : uIntArr) {
            i += uInt.data;
        }
        return i;
    }

    public static final long sumOfULong(ULong[] uLongArr) {
        Intrinsics.A03(uLongArr, 0);
        long j = 0;
        for (ULong uLong : uLongArr) {
            j += uLong.data;
        }
        return j;
    }

    public static final byte[] toUByteArray(byte[] bArr) {
        return AnonymousClass002.A1X(bArr, AnonymousClass001.A0J(bArr));
    }

    public static final int[] toUIntArray(int[] iArr) {
        return AnonymousClass003.A11(iArr, AnonymousClass001.A0N(iArr));
    }

    public static final long[] toULongArray(long[] jArr) {
        return AnonymousClass003.A12(jArr, AnonymousClass001.A0O(jArr));
    }

    public static final short[] toUShortArray(short[] sArr) {
        return AnonymousClass003.A15(sArr, AnonymousClass001.A0Q(sArr));
    }

    /* renamed from: maxByOrThrow-U, reason: not valid java name */
    public static final int m885maxByOrThrowU(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return i;
    }

    /* renamed from: maxOf-JOV_ifY, reason: not valid java name */
    public static final float m889maxOfJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOf-MShoTSo, reason: not valid java name */
    public static final float m892maxOfMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOf-jgv0xPQ, reason: not valid java name */
    public static final float m895maxOfjgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOf-xTcfx_M, reason: not valid java name */
    public static final float m898maxOfxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOfOrNull-JOV_ifY, reason: not valid java name */
    public static final Float m902maxOfOrNullJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull-MShoTSo, reason: not valid java name */
    public static final Float m905maxOfOrNullMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull-jgv0xPQ, reason: not valid java name */
    public static final Float m908maxOfOrNulljgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull-xTcfx_M, reason: not valid java name */
    public static final Float m911maxOfOrNullxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOrThrow-U, reason: not valid java name */
    public static final short m927maxOrThrowU(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (AnonymousClass002.A08(s, A17) < 0) {
                s = A17;
            }
        }
        return s;
    }

    /* renamed from: maxWithOrThrow-U, reason: not valid java name */
    public static final int m933maxWithOrThrowU(int[] iArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (comparator.compare(AnonymousClass001.A19(i), AnonymousClass001.A19(A0O)) < 0) {
                i = A0O;
            }
        }
        return i;
    }

    /* renamed from: minByOrThrow-U, reason: not valid java name */
    public static final int m941minByOrThrowU(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return i;
    }

    /* renamed from: minOf-JOV_ifY, reason: not valid java name */
    public static final float m945minOfJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf-MShoTSo, reason: not valid java name */
    public static final float m948minOfMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf-jgv0xPQ, reason: not valid java name */
    public static final float m951minOfjgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf-xTcfx_M, reason: not valid java name */
    public static final float m954minOfxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOfOrNull-JOV_ifY, reason: not valid java name */
    public static final Float m958minOfOrNullJOV_ifY(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1A(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A1A(bArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull-MShoTSo, reason: not valid java name */
    public static final Float m961minOfOrNullMShoTSo(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1C(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A1C(jArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull-jgv0xPQ, reason: not valid java name */
    public static final Float m964minOfOrNulljgv0xPQ(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1B(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A1B(iArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull-xTcfx_M, reason: not valid java name */
    public static final Float m967minOfOrNullxTcfx_M(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A1D(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A1D(sArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOrThrow-U, reason: not valid java name */
    public static final short m983minOrThrowU(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (AnonymousClass002.A08(s, A17) > 0) {
                s = A17;
            }
        }
        return s;
    }

    /* renamed from: minWithOrThrow-U, reason: not valid java name */
    public static final int m989minWithOrThrowU(int[] iArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (comparator.compare(AnonymousClass001.A19(i), AnonymousClass001.A19(A0O)) > 0) {
                i = A0O;
            }
        }
        return i;
    }

    public static final double sumOfDouble(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A1B(iArr, i), function1);
        }
        return d;
    }

    public static final int sumOfInt(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A1B(iArr, i2), function1, i);
        }
        return i;
    }

    public static final long sumOfLong(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A1B(iArr, i), function1, j);
        }
        return j;
    }

    public static final int sumOfUInt(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int i = 0;
        int length = iArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A1B(iArr, i2), function1, i);
        }
        return i;
    }

    public static final long sumOfULong(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        long j = 0;
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A1B(iArr, i), function1, j);
        }
        return j;
    }

    /* renamed from: maxByOrThrow-U, reason: not valid java name */
    public static final long m886maxByOrThrowU(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return j;
    }

    /* renamed from: maxOrThrow-U, reason: not valid java name */
    public static final long m926maxOrThrowU(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (UnsignedKt.ulongCompare(j, A0S) < 0) {
                j = A0S;
            }
        }
        return j;
    }

    /* renamed from: maxWithOrThrow-U, reason: not valid java name */
    public static final long m934maxWithOrThrowU(long[] jArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (comparator.compare(AnonymousClass001.A1A(j), AnonymousClass001.A1A(A0S)) < 0) {
                j = A0S;
            }
        }
        return j;
    }

    /* renamed from: minByOrThrow-U, reason: not valid java name */
    public static final long m942minByOrThrowU(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return j;
    }

    /* renamed from: minOrThrow-U, reason: not valid java name */
    public static final long m982minOrThrowU(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (UnsignedKt.ulongCompare(j, A0S) > 0) {
                j = A0S;
            }
        }
        return j;
    }

    /* renamed from: minWithOrThrow-U, reason: not valid java name */
    public static final long m990minWithOrThrowU(long[] jArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (comparator.compare(AnonymousClass001.A1A(j), AnonymousClass001.A1A(A0S)) > 0) {
                j = A0S;
            }
        }
        return j;
    }

    public static final double sumOfDouble(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A1C(jArr, i), function1);
        }
        return d;
    }

    public static final int sumOfInt(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A1C(jArr, i2), function1, i);
        }
        return i;
    }

    public static final long sumOfLong(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A1C(jArr, i), function1, j);
        }
        return j;
    }

    public static final int sumOfUInt(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int i = 0;
        int length = sArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A1D(sArr, i2), function1, i);
        }
        return i;
    }

    public static final long sumOfULong(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        long j = 0;
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A1D(sArr, i), function1, j);
        }
        return j;
    }

    public static final int sumOfUInt(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int i = 0;
        int length = jArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A1C(jArr, i2), function1, i);
        }
        return i;
    }

    public static final long sumOfULong(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        long j = 0;
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A1C(jArr, i), function1, j);
        }
        return j;
    }
}
