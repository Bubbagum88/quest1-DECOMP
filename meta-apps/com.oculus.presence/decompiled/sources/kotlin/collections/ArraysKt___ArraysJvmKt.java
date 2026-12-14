package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.SortedSet;
import java.util.TreeSet;
import kotlin.internal.PlatformImplementationsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class ArraysKt___ArraysJvmKt extends ArraysKt__ArraysKt {
    public static final boolean contentDeepEqualsNullable(Object[] objArr, Object[] objArr2) {
        return PlatformImplementationsKt.apiVersionIsAtLeast(1, 3, 0) ? ArraysKt__ArraysKt.contentDeepEquals(objArr, objArr2) : Arrays.deepEquals(objArr, objArr2);
    }

    public static final int contentDeepHashCodeInline(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return Arrays.deepHashCode(objArr);
    }

    public static final String contentDeepToStringInline(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return ArraysKt__ArraysKt.contentDeepToString(objArr);
    }

    public static final String contentDeepToStringNullable(Object[] objArr) {
        if (PlatformImplementationsKt.apiVersionIsAtLeast(1, 3, 0)) {
            return ArraysKt__ArraysKt.contentDeepToString(objArr);
        }
        String deepToString = Arrays.deepToString(objArr);
        Intrinsics.A01(deepToString);
        return deepToString;
    }

    public static final boolean contentDeepEqualsInline(Object[] objArr, Object[] objArr2) {
        AnonymousClass000.A1L(objArr, objArr2);
        return ArraysKt__ArraysKt.contentDeepEquals(objArr, objArr2);
    }

    public static final int contentDeepHashCodeNullable(Object[] objArr) {
        return Arrays.deepHashCode(objArr);
    }

    public static final List filterIsInstance(Object[] objArr, Class cls) {
        AnonymousClass000.A1L(objArr, cls);
        ArrayList A0v = AnonymousClass000.A0v();
        filterIsInstanceTo(objArr, A0v, cls);
        return A0v;
    }

    public static final Collection filterIsInstanceTo(Object[] objArr, Collection collection, Class cls) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, cls);
        for (int i = 0; i < A0P; i++) {
            Object obj = objArr[i];
            if (cls.isInstance(obj)) {
                collection.add(obj);
            }
        }
        return collection;
    }

    public static final Object[] plusElement(Object[] objArr, Object obj) {
        int A0P = AnonymousClass001.A0P(objArr);
        Object[] copyOf = Arrays.copyOf(objArr, A0P + 1);
        copyOf[A0P] = obj;
        return copyOf;
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean] */
    public static final void sortWith(Object[] objArr, Comparator comparator) {
        if (objArr.length > AnonymousClass000.A1Z(objArr, comparator)) {
            Arrays.sort(objArr, comparator);
        }
    }

    public static /* synthetic */ void sortWith$default(Object[] objArr, Comparator comparator, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = objArr.length;
        }
        sortWith(objArr, comparator, A07, i2);
    }

    public static final Boolean[] toTypedArray(boolean[] zArr) {
        int A0Q = AnonymousClass002.A0Q(zArr);
        Boolean[] boolArr = new Boolean[A0Q];
        for (int i = 0; i < A0Q; i++) {
            boolArr[i] = AnonymousClass000.A0Q(zArr, i);
        }
        return boolArr;
    }

    public static final int contentHashCodeNullable(Object[] objArr) {
        return Arrays.hashCode(objArr);
    }

    public static final int contentHashCodeNullable(byte[] bArr) {
        return Arrays.hashCode(bArr);
    }

    public static final int contentHashCodeNullable(long[] jArr) {
        return Arrays.hashCode(jArr);
    }

    public static final int contentHashCodeNullable(int[] iArr) {
        return Arrays.hashCode(iArr);
    }

    public static final int contentHashCodeNullable(short[] sArr) {
        return Arrays.hashCode(sArr);
    }

    public static final int contentHashCodeNullable(char[] cArr) {
        return Arrays.hashCode(cArr);
    }

    public static final int contentHashCodeNullable(double[] dArr) {
        return Arrays.hashCode(dArr);
    }

    public static final int contentHashCodeNullable(float[] fArr) {
        return Arrays.hashCode(fArr);
    }

    public static final int contentHashCodeNullable(boolean[] zArr) {
        return Arrays.hashCode(zArr);
    }

    public static final void fill(byte[] bArr, byte b, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        Arrays.fill(bArr, i, i2, b);
    }

    public static final void fill(char[] cArr, char c, int i, int i2) {
        Intrinsics.A03(cArr, 0);
        Arrays.fill(cArr, i, i2, c);
    }

    public static final void fill(float[] fArr, float f, int i, int i2) {
        Intrinsics.A03(fArr, 0);
        Arrays.fill(fArr, i, i2, f);
    }

    public static final void fill(int[] iArr, int i, int i2, int i3) {
        Intrinsics.A03(iArr, 0);
        Arrays.fill(iArr, i2, i3, i);
    }

    public static final void fill(Object[] objArr, Object obj, int i, int i2) {
        Intrinsics.A03(objArr, 0);
        Arrays.fill(objArr, i, i2, obj);
    }

    public static final void fill(short[] sArr, short s, int i, int i2) {
        Intrinsics.A03(sArr, 0);
        Arrays.fill(sArr, i, i2, s);
    }

    public static final void fill(boolean[] zArr, boolean z, int i, int i2) {
        Intrinsics.A03(zArr, 0);
        Arrays.fill(zArr, i, i2, z);
    }

    public static final void fill(double[] dArr, double d, int i, int i2) {
        Intrinsics.A03(dArr, 0);
        Arrays.fill(dArr, i, i2, d);
    }

    public static final void fill(long[] jArr, long j, int i, int i2) {
        Intrinsics.A03(jArr, 0);
        Arrays.fill(jArr, i, i2, j);
    }

    public static final void sort(byte[] bArr, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        Arrays.sort(bArr, i, i2);
    }

    public static final void sort(char[] cArr, int i, int i2) {
        Intrinsics.A03(cArr, 0);
        Arrays.sort(cArr, i, i2);
    }

    public static final void sort(double[] dArr, int i, int i2) {
        Intrinsics.A03(dArr, 0);
        Arrays.sort(dArr, i, i2);
    }

    public static final void sort(float[] fArr, int i, int i2) {
        Intrinsics.A03(fArr, 0);
        Arrays.sort(fArr, i, i2);
    }

    public static final void sort(int[] iArr, int i, int i2) {
        Intrinsics.A03(iArr, 0);
        Arrays.sort(iArr, i, i2);
    }

    public static final void sort(long[] jArr, int i, int i2) {
        Intrinsics.A03(jArr, 0);
        Arrays.sort(jArr, i, i2);
    }

    public static final void sort(Comparable[] comparableArr, int i, int i2) {
        Intrinsics.A03(comparableArr, 0);
        Arrays.sort(comparableArr, i, i2);
    }

    public static final void sort(Object[] objArr, int i, int i2) {
        Intrinsics.A03(objArr, 0);
        Arrays.sort(objArr, i, i2);
    }

    public static final void sort(short[] sArr, int i, int i2) {
        Intrinsics.A03(sArr, 0);
        Arrays.sort(sArr, i, i2);
    }

    public static final void sort(Comparable[] comparableArr) {
        Intrinsics.A03(comparableArr, 0);
        sort((Object[]) comparableArr);
    }

    public static final List asList(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return new ArraysKt___ArraysJvmKt$asList$1(bArr);
    }

    public static final List asList(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return new ArraysKt___ArraysJvmKt$asList$8(cArr);
    }

    public static final List asList(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return new ArraysKt___ArraysJvmKt$asList$6(dArr);
    }

    public static final List asList(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return new ArraysKt___ArraysJvmKt$asList$5(fArr);
    }

    public static final List asList(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return new ArraysKt___ArraysJvmKt$asList$3(iArr);
    }

    public static final List asList(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return new ArraysKt___ArraysJvmKt$asList$4(jArr);
    }

    public static final List asList(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return new ArraysKt___ArraysJvmKt$asList$2(sArr);
    }

    public static final List asList(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return new ArraysKt___ArraysJvmKt$asList$7(zArr);
    }

    public static final /* synthetic */ Byte max(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return ArraysKt___ArraysKt.maxOrNull(bArr);
    }

    public static final /* synthetic */ Character max(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return ArraysKt___ArraysKt.maxOrNull(cArr);
    }

    public static final /* synthetic */ Comparable max(Comparable[] comparableArr) {
        Intrinsics.A03(comparableArr, 0);
        return ArraysKt___ArraysKt.maxOrNull(comparableArr);
    }

    public static final /* synthetic */ Double max(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return ArraysKt___ArraysKt.maxOrNull(dArr);
    }

    public static final /* synthetic */ Double max(Double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return ArraysKt___ArraysKt.maxOrNull(dArr);
    }

    public static final /* synthetic */ Float max(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return ArraysKt___ArraysKt.maxOrNull(fArr);
    }

    public static final /* synthetic */ Float max(Float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return ArraysKt___ArraysKt.maxOrNull(fArr);
    }

    public static final /* synthetic */ Integer max(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysKt.maxOrNull(iArr);
    }

    public static final /* synthetic */ Long max(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysKt.maxOrNull(jArr);
    }

    public static final /* synthetic */ Short max(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return ArraysKt___ArraysKt.maxOrNull(sArr);
    }

    public static final /* synthetic */ Byte min(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return ArraysKt___ArraysKt.minOrNull(bArr);
    }

    public static final /* synthetic */ Character min(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return ArraysKt___ArraysKt.minOrNull(cArr);
    }

    public static final /* synthetic */ Comparable min(Comparable[] comparableArr) {
        Intrinsics.A03(comparableArr, 0);
        return ArraysKt___ArraysKt.minOrNull(comparableArr);
    }

    public static final /* synthetic */ Double min(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return ArraysKt___ArraysKt.minOrNull(dArr);
    }

    public static final /* synthetic */ Double min(Double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return ArraysKt___ArraysKt.minOrNull(dArr);
    }

    public static final /* synthetic */ Float min(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return ArraysKt___ArraysKt.minOrNull(fArr);
    }

    public static final /* synthetic */ Float min(Float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return ArraysKt___ArraysKt.minOrNull(fArr);
    }

    public static final /* synthetic */ Integer min(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return ArraysKt___ArraysKt.minOrNull(iArr);
    }

    public static final /* synthetic */ Long min(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return ArraysKt___ArraysKt.minOrNull(jArr);
    }

    public static final /* synthetic */ Short min(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return ArraysKt___ArraysKt.minOrNull(sArr);
    }

    public static final List asList(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        List asList = Arrays.asList(objArr);
        Intrinsics.A01(asList);
        return asList;
    }

    public static final /* synthetic */ String contentToString(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        String arrays = Arrays.toString(bArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final /* synthetic */ String contentToString(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        String arrays = Arrays.toString(cArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final /* synthetic */ String contentToString(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        String arrays = Arrays.toString(dArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final /* synthetic */ String contentToString(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        String arrays = Arrays.toString(fArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final /* synthetic */ String contentToString(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        String arrays = Arrays.toString(iArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final /* synthetic */ String contentToString(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        String arrays = Arrays.toString(jArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final /* synthetic */ String contentToString(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        String arrays = Arrays.toString(objArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final /* synthetic */ String contentToString(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        String arrays = Arrays.toString(sArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final /* synthetic */ String contentToString(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        String arrays = Arrays.toString(zArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final byte[] copyOf(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        return AnonymousClass002.A1X(bArr, i);
    }

    public static final int[] copyOf(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        return AnonymousClass003.A11(iArr, i);
    }

    public static final long[] copyOf(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        return AnonymousClass003.A12(jArr, i);
    }

    public static final Object[] copyOf(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        return AnonymousClass003.A14(objArr, i);
    }

    public static final short[] copyOf(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        return AnonymousClass003.A15(sArr, i);
    }

    public static final char[] copyOf(char[] cArr, int i) {
        Intrinsics.A03(cArr, 0);
        char[] copyOf = Arrays.copyOf(cArr, i);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final double[] copyOf(double[] dArr, int i) {
        Intrinsics.A03(dArr, 0);
        double[] copyOf = Arrays.copyOf(dArr, i);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final float[] copyOf(float[] fArr, int i) {
        Intrinsics.A03(fArr, 0);
        float[] copyOf = Arrays.copyOf(fArr, i);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final boolean[] copyOf(boolean[] zArr, int i) {
        Intrinsics.A03(zArr, 0);
        boolean[] copyOf = Arrays.copyOf(zArr, i);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final Object elementAt(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        return objArr[i];
    }

    public static final boolean contentEqualsNullable(byte[] bArr, byte[] bArr2) {
        return Arrays.equals(bArr, bArr2);
    }

    public static final /* synthetic */ boolean contentEquals(byte[] bArr, byte[] bArr2) {
        AnonymousClass000.A1L(bArr, bArr2);
        return Arrays.equals(bArr, bArr2);
    }

    public static final /* synthetic */ boolean contentEquals(char[] cArr, char[] cArr2) {
        AnonymousClass000.A1L(cArr, cArr2);
        return Arrays.equals(cArr, cArr2);
    }

    public static final boolean contentEqualsNullable(char[] cArr, char[] cArr2) {
        return Arrays.equals(cArr, cArr2);
    }

    public static final boolean contentEqualsNullable(double[] dArr, double[] dArr2) {
        return Arrays.equals(dArr, dArr2);
    }

    public static final /* synthetic */ boolean contentEquals(double[] dArr, double[] dArr2) {
        AnonymousClass000.A1L(dArr, dArr2);
        return Arrays.equals(dArr, dArr2);
    }

    public static final /* synthetic */ boolean contentEquals(float[] fArr, float[] fArr2) {
        AnonymousClass000.A1L(fArr, fArr2);
        return Arrays.equals(fArr, fArr2);
    }

    public static final boolean contentEqualsNullable(float[] fArr, float[] fArr2) {
        return Arrays.equals(fArr, fArr2);
    }

    public static final boolean contentEqualsNullable(int[] iArr, int[] iArr2) {
        return Arrays.equals(iArr, iArr2);
    }

    public static final /* synthetic */ boolean contentEquals(int[] iArr, int[] iArr2) {
        AnonymousClass000.A1L(iArr, iArr2);
        return Arrays.equals(iArr, iArr2);
    }

    public static final /* synthetic */ boolean contentEquals(long[] jArr, long[] jArr2) {
        AnonymousClass000.A1L(jArr, jArr2);
        return Arrays.equals(jArr, jArr2);
    }

    public static final boolean contentEqualsNullable(long[] jArr, long[] jArr2) {
        return Arrays.equals(jArr, jArr2);
    }

    public static final boolean contentEqualsNullable(Object[] objArr, Object[] objArr2) {
        return Arrays.equals(objArr, objArr2);
    }

    public static final /* synthetic */ boolean contentEquals(Object[] objArr, Object[] objArr2) {
        AnonymousClass000.A1L(objArr, objArr2);
        return Arrays.equals(objArr, objArr2);
    }

    public static final /* synthetic */ boolean contentEquals(short[] sArr, short[] sArr2) {
        AnonymousClass000.A1L(sArr, sArr2);
        return Arrays.equals(sArr, sArr2);
    }

    public static final boolean contentEqualsNullable(short[] sArr, short[] sArr2) {
        return Arrays.equals(sArr, sArr2);
    }

    public static final boolean contentEqualsNullable(boolean[] zArr, boolean[] zArr2) {
        return Arrays.equals(zArr, zArr2);
    }

    public static final /* synthetic */ boolean contentEquals(boolean[] zArr, boolean[] zArr2) {
        AnonymousClass000.A1L(zArr, zArr2);
        return Arrays.equals(zArr, zArr2);
    }

    public static final String contentToStringNullable(byte[] bArr) {
        String arrays = Arrays.toString(bArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final String contentToStringNullable(char[] cArr) {
        String arrays = Arrays.toString(cArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final String contentToStringNullable(double[] dArr) {
        String arrays = Arrays.toString(dArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final String contentToStringNullable(float[] fArr) {
        String arrays = Arrays.toString(fArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final String contentToStringNullable(int[] iArr) {
        String arrays = Arrays.toString(iArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final String contentToStringNullable(long[] jArr) {
        String arrays = Arrays.toString(jArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final String contentToStringNullable(Object[] objArr) {
        String arrays = Arrays.toString(objArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final String contentToStringNullable(short[] sArr) {
        String arrays = Arrays.toString(sArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final String contentToStringNullable(boolean[] zArr) {
        String arrays = Arrays.toString(zArr);
        Intrinsics.A01(arrays);
        return arrays;
    }

    public static final int binarySearch(byte[] bArr, byte b, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        return Arrays.binarySearch(bArr, i, i2, b);
    }

    public static final int binarySearch(char[] cArr, char c, int i, int i2) {
        Intrinsics.A03(cArr, 0);
        return Arrays.binarySearch(cArr, i, i2, c);
    }

    public static final int binarySearch(float[] fArr, float f, int i, int i2) {
        Intrinsics.A03(fArr, 0);
        return Arrays.binarySearch(fArr, i, i2, f);
    }

    public static final int binarySearch(int[] iArr, int i, int i2, int i3) {
        Intrinsics.A03(iArr, 0);
        return Arrays.binarySearch(iArr, i2, i3, i);
    }

    public static final int binarySearch(Object[] objArr, Object obj, int i, int i2) {
        Intrinsics.A03(objArr, 0);
        return Arrays.binarySearch(objArr, i, i2, obj);
    }

    public static final int binarySearch(short[] sArr, short s, int i, int i2) {
        Intrinsics.A03(sArr, 0);
        return Arrays.binarySearch(sArr, i, i2, s);
    }

    public static final int binarySearch(double[] dArr, double d, int i, int i2) {
        Intrinsics.A03(dArr, 0);
        return Arrays.binarySearch(dArr, i, i2, d);
    }

    public static final int binarySearch(long[] jArr, long j, int i, int i2) {
        Intrinsics.A03(jArr, 0);
        return Arrays.binarySearch(jArr, i, i2, j);
    }

    public static final /* synthetic */ int contentHashCode(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return Arrays.hashCode(bArr);
    }

    public static final /* synthetic */ int contentHashCode(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return Arrays.hashCode(cArr);
    }

    public static final /* synthetic */ int contentHashCode(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return Arrays.hashCode(dArr);
    }

    public static final /* synthetic */ int contentHashCode(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return Arrays.hashCode(fArr);
    }

    public static final /* synthetic */ int contentHashCode(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return Arrays.hashCode(iArr);
    }

    public static final /* synthetic */ int contentHashCode(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return Arrays.hashCode(jArr);
    }

    public static final /* synthetic */ int contentHashCode(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return Arrays.hashCode(objArr);
    }

    public static final /* synthetic */ int contentHashCode(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return Arrays.hashCode(sArr);
    }

    public static final /* synthetic */ int contentHashCode(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return Arrays.hashCode(zArr);
    }

    public static final BigDecimal sumOfBigDecimal(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        for (Object obj : objArr) {
            A0r = AnonymousClass000.A0s(obj, A0r, function1);
        }
        return A0r;
    }

    public static final BigDecimal sumOfBigDecimal(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A0R(bArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigDecimal sumOfBigDecimal(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A0T(cArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigDecimal sumOfBigDecimal(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A0V(dArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigDecimal sumOfBigDecimal(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A0W(fArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigDecimal sumOfBigDecimal(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A0a(jArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigDecimal sumOfBigDecimal(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A0h(sArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigDecimal sumOfBigDecimal(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            A0r = AnonymousClass000.A0s(AnonymousClass000.A0Q(zArr, i), A0r, function1);
        }
        return A0r;
    }

    public static final BigInteger sumOfBigInteger(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A0R(bArr, i), A0t, function1);
        }
        return A0t;
    }

    public static final BigInteger sumOfBigInteger(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A0T(cArr, i), A0t, function1);
        }
        return A0t;
    }

    public static final BigInteger sumOfBigInteger(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A0V(dArr, i), A0t, function1);
        }
        return A0t;
    }

    public static final BigInteger sumOfBigInteger(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A0W(fArr, i), A0t, function1);
        }
        return A0t;
    }

    public static final BigInteger sumOfBigInteger(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A0a(jArr, i), A0t, function1);
        }
        return A0t;
    }

    public static final BigInteger sumOfBigInteger(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A0h(sArr, i), A0t, function1);
        }
        return A0t;
    }

    public static final BigInteger sumOfBigInteger(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            A0t = AnonymousClass000.A0u(AnonymousClass000.A0Q(zArr, i), A0t, function1);
        }
        return A0t;
    }

    public static final BigInteger sumOfBigInteger(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        for (Object obj : objArr) {
            A0t = AnonymousClass000.A0u(obj, A0t, function1);
        }
        return A0t;
    }

    public static final BigDecimal sumOfBigDecimal(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        BigDecimal A0r = AnonymousClass000.A0r();
        for (int i : iArr) {
            A0r = A0r.add((BigDecimal) AnonymousClass000.A0g(function1, i));
            Intrinsics.A01(A0r);
        }
        return A0r;
    }

    public static final BigInteger sumOfBigInteger(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        BigInteger A0t = AnonymousClass000.A0t();
        for (int i : iArr) {
            A0t = A0t.add((BigInteger) AnonymousClass000.A0g(function1, i));
            Intrinsics.A01(A0t);
        }
        return A0t;
    }

    public static final /* synthetic */ Boolean maxWith(boolean[] zArr, Comparator comparator) {
        AnonymousClass000.A1L(zArr, comparator);
        return ArraysKt___ArraysKt.maxWithOrNull(zArr, comparator);
    }

    public static final /* synthetic */ Byte maxWith(byte[] bArr, Comparator comparator) {
        AnonymousClass000.A1L(bArr, comparator);
        return ArraysKt___ArraysKt.maxWithOrNull(bArr, comparator);
    }

    public static final /* synthetic */ Character maxWith(char[] cArr, Comparator comparator) {
        AnonymousClass000.A1L(cArr, comparator);
        return ArraysKt___ArraysKt.maxWithOrNull(cArr, comparator);
    }

    public static final /* synthetic */ Double maxWith(double[] dArr, Comparator comparator) {
        AnonymousClass000.A1L(dArr, comparator);
        return ArraysKt___ArraysKt.maxWithOrNull(dArr, comparator);
    }

    public static final /* synthetic */ Float maxWith(float[] fArr, Comparator comparator) {
        AnonymousClass000.A1L(fArr, comparator);
        return ArraysKt___ArraysKt.maxWithOrNull(fArr, comparator);
    }

    public static final /* synthetic */ Integer maxWith(int[] iArr, Comparator comparator) {
        AnonymousClass000.A1L(iArr, comparator);
        return ArraysKt___ArraysKt.maxWithOrNull(iArr, comparator);
    }

    public static final /* synthetic */ Long maxWith(long[] jArr, Comparator comparator) {
        AnonymousClass000.A1L(jArr, comparator);
        return ArraysKt___ArraysKt.maxWithOrNull(jArr, comparator);
    }

    public static final /* synthetic */ Object maxWith(Object[] objArr, Comparator comparator) {
        AnonymousClass000.A1L(objArr, comparator);
        return ArraysKt___ArraysKt.maxWithOrNull(objArr, comparator);
    }

    public static final /* synthetic */ Short maxWith(short[] sArr, Comparator comparator) {
        AnonymousClass000.A1L(sArr, comparator);
        return ArraysKt___ArraysKt.maxWithOrNull(sArr, comparator);
    }

    public static final /* synthetic */ Boolean minWith(boolean[] zArr, Comparator comparator) {
        AnonymousClass000.A1L(zArr, comparator);
        return ArraysKt___ArraysKt.minWithOrNull(zArr, comparator);
    }

    public static final /* synthetic */ Byte minWith(byte[] bArr, Comparator comparator) {
        AnonymousClass000.A1L(bArr, comparator);
        return ArraysKt___ArraysKt.minWithOrNull(bArr, comparator);
    }

    public static final /* synthetic */ Character minWith(char[] cArr, Comparator comparator) {
        AnonymousClass000.A1L(cArr, comparator);
        return ArraysKt___ArraysKt.minWithOrNull(cArr, comparator);
    }

    public static final /* synthetic */ Double minWith(double[] dArr, Comparator comparator) {
        AnonymousClass000.A1L(dArr, comparator);
        return ArraysKt___ArraysKt.minWithOrNull(dArr, comparator);
    }

    public static final /* synthetic */ Float minWith(float[] fArr, Comparator comparator) {
        AnonymousClass000.A1L(fArr, comparator);
        return ArraysKt___ArraysKt.minWithOrNull(fArr, comparator);
    }

    public static final /* synthetic */ Integer minWith(int[] iArr, Comparator comparator) {
        AnonymousClass000.A1L(iArr, comparator);
        return ArraysKt___ArraysKt.minWithOrNull(iArr, comparator);
    }

    public static final /* synthetic */ Long minWith(long[] jArr, Comparator comparator) {
        AnonymousClass000.A1L(jArr, comparator);
        return ArraysKt___ArraysKt.minWithOrNull(jArr, comparator);
    }

    public static final /* synthetic */ Object minWith(Object[] objArr, Comparator comparator) {
        AnonymousClass000.A1L(objArr, comparator);
        return ArraysKt___ArraysKt.minWithOrNull(objArr, comparator);
    }

    public static final /* synthetic */ Short minWith(short[] sArr, Comparator comparator) {
        AnonymousClass000.A1L(sArr, comparator);
        return ArraysKt___ArraysKt.minWithOrNull(sArr, comparator);
    }

    public static final SortedSet toSortedSet(byte[] bArr) {
        TreeSet A17 = AnonymousClass001.A17(bArr);
        ArraysKt___ArraysKt.toCollection(bArr, (Collection) A17);
        return A17;
    }

    public static final SortedSet toSortedSet(char[] cArr) {
        TreeSet A17 = AnonymousClass001.A17(cArr);
        ArraysKt___ArraysKt.toCollection(cArr, (Collection) A17);
        return A17;
    }

    public static final SortedSet toSortedSet(double[] dArr) {
        TreeSet A17 = AnonymousClass001.A17(dArr);
        ArraysKt___ArraysKt.toCollection(dArr, A17);
        return A17;
    }

    public static final SortedSet toSortedSet(float[] fArr) {
        TreeSet A17 = AnonymousClass001.A17(fArr);
        ArraysKt___ArraysKt.toCollection(fArr, (Collection) A17);
        return A17;
    }

    public static final SortedSet toSortedSet(int[] iArr) {
        TreeSet A17 = AnonymousClass001.A17(iArr);
        ArraysKt___ArraysKt.toCollection(iArr, (Collection) A17);
        return A17;
    }

    public static final SortedSet toSortedSet(long[] jArr) {
        TreeSet A17 = AnonymousClass001.A17(jArr);
        ArraysKt___ArraysKt.toCollection(jArr, (Collection) A17);
        return A17;
    }

    public static final SortedSet toSortedSet(Comparable[] comparableArr) {
        TreeSet A17 = AnonymousClass001.A17(comparableArr);
        ArraysKt___ArraysKt.toCollection(comparableArr, A17);
        return A17;
    }

    public static final SortedSet toSortedSet(short[] sArr) {
        TreeSet A17 = AnonymousClass001.A17(sArr);
        ArraysKt___ArraysKt.toCollection(sArr, (Collection) A17);
        return A17;
    }

    public static final SortedSet toSortedSet(boolean[] zArr) {
        TreeSet A17 = AnonymousClass001.A17(zArr);
        ArraysKt___ArraysKt.toCollection(zArr, A17);
        return A17;
    }

    public static final byte[] copyOf(byte[] bArr) {
        return AnonymousClass002.A1X(bArr, AnonymousClass001.A0J(bArr));
    }

    public static final double[] copyOf(double[] dArr) {
        double[] copyOf = Arrays.copyOf(dArr, AnonymousClass001.A0L(dArr));
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final char[] copyOf(char[] cArr) {
        char[] copyOf = Arrays.copyOf(cArr, AnonymousClass001.A0K(cArr));
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final float[] copyOf(float[] fArr) {
        float[] copyOf = Arrays.copyOf(fArr, AnonymousClass001.A0M(fArr));
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final boolean[] copyOf(boolean[] zArr) {
        boolean[] copyOf = Arrays.copyOf(zArr, AnonymousClass002.A0Q(zArr));
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final short[] copyOf(short[] sArr) {
        return AnonymousClass003.A15(sArr, AnonymousClass001.A0Q(sArr));
    }

    public static final long[] copyOf(long[] jArr) {
        return AnonymousClass003.A12(jArr, AnonymousClass001.A0O(jArr));
    }

    public static final int[] copyOf(int[] iArr) {
        return AnonymousClass003.A11(iArr, AnonymousClass001.A0N(iArr));
    }

    public static final Object[] copyOf(Object[] objArr) {
        return AnonymousClass003.A14(objArr, AnonymousClass001.A0P(objArr));
    }

    public static final int binarySearch(Object[] objArr, Object obj, Comparator comparator, int i, int i2) {
        AnonymousClass000.A1M(objArr, comparator);
        return Arrays.binarySearch(objArr, i, i2, obj, comparator);
    }

    public static /* synthetic */ int binarySearch$default(byte[] bArr, byte b, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = bArr.length;
        }
        Intrinsics.A03(bArr, 0);
        return Arrays.binarySearch(bArr, A07, i2, b);
    }

    public static /* synthetic */ int binarySearch$default(char[] cArr, char c, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = cArr.length;
        }
        Intrinsics.A03(cArr, 0);
        return Arrays.binarySearch(cArr, A07, i2, c);
    }

    public static /* synthetic */ int binarySearch$default(float[] fArr, float f, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = fArr.length;
        }
        Intrinsics.A03(fArr, 0);
        return Arrays.binarySearch(fArr, A07, i2, f);
    }

    public static /* synthetic */ int binarySearch$default(int[] iArr, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i2);
        if ((i4 & 4) != 0) {
            i3 = iArr.length;
        }
        Intrinsics.A03(iArr, 0);
        return Arrays.binarySearch(iArr, A07, i3, i);
    }

    public static /* synthetic */ int binarySearch$default(Object[] objArr, Object obj, int i, int i2, int i3, Object obj2) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = objArr.length;
        }
        Intrinsics.A03(objArr, 0);
        return Arrays.binarySearch(objArr, A07, i2, obj);
    }

    public static /* synthetic */ int binarySearch$default(short[] sArr, short s, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = sArr.length;
        }
        Intrinsics.A03(sArr, 0);
        return Arrays.binarySearch(sArr, A07, i2, s);
    }

    public static /* synthetic */ void fill$default(byte[] bArr, byte b, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = bArr.length;
        }
        fill(bArr, b, A07, i2);
    }

    public static /* synthetic */ void fill$default(char[] cArr, char c, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = cArr.length;
        }
        fill(cArr, c, A07, i2);
    }

    public static /* synthetic */ void fill$default(float[] fArr, float f, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = fArr.length;
        }
        fill(fArr, f, A07, i2);
    }

    public static /* synthetic */ void fill$default(int[] iArr, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i2);
        if ((i4 & 4) != 0) {
            i3 = iArr.length;
        }
        fill(iArr, i, A07, i3);
    }

    public static /* synthetic */ void fill$default(Object[] objArr, Object obj, int i, int i2, int i3, Object obj2) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = objArr.length;
        }
        fill(objArr, obj, A07, i2);
    }

    public static /* synthetic */ void fill$default(short[] sArr, short s, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = sArr.length;
        }
        fill(sArr, s, A07, i2);
    }

    public static /* synthetic */ void fill$default(boolean[] zArr, boolean z, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = zArr.length;
        }
        fill(zArr, z, A07, i2);
    }

    public static /* synthetic */ int binarySearch$default(double[] dArr, double d, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = dArr.length;
        }
        Intrinsics.A03(dArr, 0);
        return Arrays.binarySearch(dArr, A07, i2, d);
    }

    public static /* synthetic */ int binarySearch$default(long[] jArr, long j, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = jArr.length;
        }
        Intrinsics.A03(jArr, 0);
        return Arrays.binarySearch(jArr, A07, i2, j);
    }

    public static /* synthetic */ void fill$default(double[] dArr, double d, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = dArr.length;
        }
        fill(dArr, d, A07, i2);
    }

    public static /* synthetic */ void fill$default(long[] jArr, long j, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = jArr.length;
        }
        fill(jArr, j, A07, i2);
    }

    public static /* synthetic */ int binarySearch$default(Object[] objArr, Object obj, Comparator comparator, int i, int i2, int i3, Object obj2) {
        int A06 = AnonymousClass002.A06(i3, i);
        if ((i3 & 8) != 0) {
            i2 = objArr.length;
        }
        AnonymousClass000.A1M(objArr, comparator);
        return Arrays.binarySearch(objArr, A06, i2, obj, comparator);
    }

    public static final byte[] copyInto(byte[] bArr, byte[] bArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(bArr, bArr2);
        System.arraycopy(bArr, i2, bArr2, i, i3 - i2);
        return bArr2;
    }

    public static final char[] copyInto(char[] cArr, char[] cArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(cArr, cArr2);
        System.arraycopy(cArr, i2, cArr2, i, i3 - i2);
        return cArr2;
    }

    public static final double[] copyInto(double[] dArr, double[] dArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(dArr, dArr2);
        System.arraycopy(dArr, i2, dArr2, i, i3 - i2);
        return dArr2;
    }

    public static final float[] copyInto(float[] fArr, float[] fArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(fArr, fArr2);
        System.arraycopy(fArr, i2, fArr2, i, i3 - i2);
        return fArr2;
    }

    public static final int[] copyInto(int[] iArr, int[] iArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(iArr, iArr2);
        System.arraycopy(iArr, i2, iArr2, i, i3 - i2);
        return iArr2;
    }

    public static final long[] copyInto(long[] jArr, long[] jArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(jArr, jArr2);
        System.arraycopy(jArr, i2, jArr2, i, i3 - i2);
        return jArr2;
    }

    public static final Object[] copyInto(Object[] objArr, Object[] objArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(objArr, objArr2);
        System.arraycopy(objArr, i2, objArr2, i, i3 - i2);
        return objArr2;
    }

    public static final short[] copyInto(short[] sArr, short[] sArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(sArr, sArr2);
        System.arraycopy(sArr, i2, sArr2, i, i3 - i2);
        return sArr2;
    }

    public static final boolean[] copyInto(boolean[] zArr, boolean[] zArr2, int i, int i2, int i3) {
        AnonymousClass000.A1L(zArr, zArr2);
        System.arraycopy(zArr, i2, zArr2, i, i3 - i2);
        return zArr2;
    }

    public static /* synthetic */ byte[] copyInto$default(byte[] bArr, byte[] bArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = bArr.length;
        }
        copyInto(bArr, bArr2, A07, A06, i3);
        return bArr2;
    }

    public static /* synthetic */ char[] copyInto$default(char[] cArr, char[] cArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = cArr.length;
        }
        copyInto(cArr, cArr2, A07, A06, i3);
        return cArr2;
    }

    public static /* synthetic */ double[] copyInto$default(double[] dArr, double[] dArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = dArr.length;
        }
        copyInto(dArr, dArr2, A07, A06, i3);
        return dArr2;
    }

    public static /* synthetic */ float[] copyInto$default(float[] fArr, float[] fArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = fArr.length;
        }
        copyInto(fArr, fArr2, A07, A06, i3);
        return fArr2;
    }

    public static /* synthetic */ int[] copyInto$default(int[] iArr, int[] iArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = iArr.length;
        }
        copyInto(iArr, iArr2, A07, A06, i3);
        return iArr2;
    }

    public static /* synthetic */ long[] copyInto$default(long[] jArr, long[] jArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = jArr.length;
        }
        copyInto(jArr, jArr2, A07, A06, i3);
        return jArr2;
    }

    public static /* synthetic */ Object[] copyInto$default(Object[] objArr, Object[] objArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = objArr.length;
        }
        copyInto(objArr, objArr2, A07, A06, i3);
        return objArr2;
    }

    public static /* synthetic */ short[] copyInto$default(short[] sArr, short[] sArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = sArr.length;
        }
        copyInto(sArr, sArr2, A07, A06, i3);
        return sArr2;
    }

    public static /* synthetic */ boolean[] copyInto$default(boolean[] zArr, boolean[] zArr2, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = zArr.length;
        }
        copyInto(zArr, zArr2, A07, A06, i3);
        return zArr2;
    }

    public static final byte[] copyOfRange(byte[] bArr, int i, int i2) {
        ArraysKt__ArraysJVMKt.copyOfRangeToIndexCheck(i2, AnonymousClass001.A0J(bArr));
        byte[] copyOfRange = Arrays.copyOfRange(bArr, i, i2);
        Intrinsics.A01(copyOfRange);
        return copyOfRange;
    }

    public static final char[] copyOfRange(char[] cArr, int i, int i2) {
        ArraysKt__ArraysJVMKt.copyOfRangeToIndexCheck(i2, AnonymousClass001.A0K(cArr));
        char[] copyOfRange = Arrays.copyOfRange(cArr, i, i2);
        Intrinsics.A01(copyOfRange);
        return copyOfRange;
    }

    public static final double[] copyOfRange(double[] dArr, int i, int i2) {
        ArraysKt__ArraysJVMKt.copyOfRangeToIndexCheck(i2, AnonymousClass001.A0L(dArr));
        double[] copyOfRange = Arrays.copyOfRange(dArr, i, i2);
        Intrinsics.A01(copyOfRange);
        return copyOfRange;
    }

    public static final float[] copyOfRange(float[] fArr, int i, int i2) {
        ArraysKt__ArraysJVMKt.copyOfRangeToIndexCheck(i2, AnonymousClass001.A0M(fArr));
        float[] copyOfRange = Arrays.copyOfRange(fArr, i, i2);
        Intrinsics.A01(copyOfRange);
        return copyOfRange;
    }

    public static final int[] copyOfRange(int[] iArr, int i, int i2) {
        ArraysKt__ArraysJVMKt.copyOfRangeToIndexCheck(i2, AnonymousClass001.A0N(iArr));
        int[] copyOfRange = Arrays.copyOfRange(iArr, i, i2);
        Intrinsics.A01(copyOfRange);
        return copyOfRange;
    }

    public static final long[] copyOfRange(long[] jArr, int i, int i2) {
        ArraysKt__ArraysJVMKt.copyOfRangeToIndexCheck(i2, AnonymousClass001.A0O(jArr));
        long[] copyOfRange = Arrays.copyOfRange(jArr, i, i2);
        Intrinsics.A01(copyOfRange);
        return copyOfRange;
    }

    public static final Object[] copyOfRange(Object[] objArr, int i, int i2) {
        ArraysKt__ArraysJVMKt.copyOfRangeToIndexCheck(i2, AnonymousClass001.A0P(objArr));
        Object[] copyOfRange = Arrays.copyOfRange(objArr, i, i2);
        Intrinsics.A01(copyOfRange);
        return copyOfRange;
    }

    public static final short[] copyOfRange(short[] sArr, int i, int i2) {
        ArraysKt__ArraysJVMKt.copyOfRangeToIndexCheck(i2, AnonymousClass001.A0Q(sArr));
        short[] copyOfRange = Arrays.copyOfRange(sArr, i, i2);
        Intrinsics.A01(copyOfRange);
        return copyOfRange;
    }

    public static final boolean[] copyOfRange(boolean[] zArr, int i, int i2) {
        ArraysKt__ArraysJVMKt.copyOfRangeToIndexCheck(i2, AnonymousClass002.A0Q(zArr));
        boolean[] copyOfRange = Arrays.copyOfRange(zArr, i, i2);
        Intrinsics.A01(copyOfRange);
        return copyOfRange;
    }

    public static final boolean[] copyOfRangeInline(boolean[] zArr, int i, int i2) {
        if (AnonymousClass000.A1W(zArr)) {
            return copyOfRange(zArr, i, i2);
        }
        int length = zArr.length;
        if (i2 <= length) {
            boolean[] copyOfRange = Arrays.copyOfRange(zArr, i, i2);
            Intrinsics.A01(copyOfRange);
            return copyOfRange;
        }
        throw C00170Hu.A02(i2, length);
    }

    public static final byte[] copyOfRangeInline(byte[] bArr, int i, int i2) {
        if (AnonymousClass000.A1W(bArr)) {
            return copyOfRange(bArr, i, i2);
        }
        int length = bArr.length;
        if (i2 <= length) {
            byte[] copyOfRange = Arrays.copyOfRange(bArr, i, i2);
            Intrinsics.A01(copyOfRange);
            return copyOfRange;
        }
        throw C00170Hu.A02(i2, length);
    }

    public static final char[] copyOfRangeInline(char[] cArr, int i, int i2) {
        if (AnonymousClass000.A1W(cArr)) {
            return copyOfRange(cArr, i, i2);
        }
        int length = cArr.length;
        if (i2 <= length) {
            char[] copyOfRange = Arrays.copyOfRange(cArr, i, i2);
            Intrinsics.A01(copyOfRange);
            return copyOfRange;
        }
        throw C00170Hu.A02(i2, length);
    }

    public static final double[] copyOfRangeInline(double[] dArr, int i, int i2) {
        if (AnonymousClass000.A1W(dArr)) {
            return copyOfRange(dArr, i, i2);
        }
        int length = dArr.length;
        if (i2 <= length) {
            double[] copyOfRange = Arrays.copyOfRange(dArr, i, i2);
            Intrinsics.A01(copyOfRange);
            return copyOfRange;
        }
        throw C00170Hu.A02(i2, length);
    }

    public static final float[] copyOfRangeInline(float[] fArr, int i, int i2) {
        if (AnonymousClass000.A1W(fArr)) {
            return copyOfRange(fArr, i, i2);
        }
        int length = fArr.length;
        if (i2 <= length) {
            float[] copyOfRange = Arrays.copyOfRange(fArr, i, i2);
            Intrinsics.A01(copyOfRange);
            return copyOfRange;
        }
        throw C00170Hu.A02(i2, length);
    }

    public static final int[] copyOfRangeInline(int[] iArr, int i, int i2) {
        if (AnonymousClass000.A1W(iArr)) {
            return copyOfRange(iArr, i, i2);
        }
        int length = iArr.length;
        if (i2 <= length) {
            int[] copyOfRange = Arrays.copyOfRange(iArr, i, i2);
            Intrinsics.A01(copyOfRange);
            return copyOfRange;
        }
        throw C00170Hu.A02(i2, length);
    }

    public static final long[] copyOfRangeInline(long[] jArr, int i, int i2) {
        if (AnonymousClass000.A1W(jArr)) {
            return copyOfRange(jArr, i, i2);
        }
        int length = jArr.length;
        if (i2 <= length) {
            long[] copyOfRange = Arrays.copyOfRange(jArr, i, i2);
            Intrinsics.A01(copyOfRange);
            return copyOfRange;
        }
        throw C00170Hu.A02(i2, length);
    }

    public static final Object[] copyOfRangeInline(Object[] objArr, int i, int i2) {
        if (AnonymousClass000.A1W(objArr)) {
            return copyOfRange(objArr, i, i2);
        }
        int length = objArr.length;
        if (i2 <= length) {
            Object[] copyOfRange = Arrays.copyOfRange(objArr, i, i2);
            Intrinsics.A01(copyOfRange);
            return copyOfRange;
        }
        throw C00170Hu.A02(i2, length);
    }

    public static final short[] copyOfRangeInline(short[] sArr, int i, int i2) {
        if (AnonymousClass000.A1W(sArr)) {
            return copyOfRange(sArr, i, i2);
        }
        int length = sArr.length;
        if (i2 <= length) {
            short[] copyOfRange = Arrays.copyOfRange(sArr, i, i2);
            Intrinsics.A01(copyOfRange);
            return copyOfRange;
        }
        throw C00170Hu.A02(i2, length);
    }

    public static final byte elementAt(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        return bArr[i];
    }

    public static final char elementAt(char[] cArr, int i) {
        Intrinsics.A03(cArr, 0);
        return cArr[i];
    }

    public static final float elementAt(float[] fArr, int i) {
        Intrinsics.A03(fArr, 0);
        return fArr[i];
    }

    public static final int elementAt(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        return iArr[i];
    }

    public static final short elementAt(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        return sArr[i];
    }

    public static final boolean elementAt(boolean[] zArr, int i) {
        Intrinsics.A03(zArr, 0);
        return zArr[i];
    }

    public static final double elementAt(double[] dArr, int i) {
        Intrinsics.A03(dArr, 0);
        return dArr[i];
    }

    public static final long elementAt(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        return jArr[i];
    }

    public static final /* synthetic */ Boolean maxBy(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        boolean z = zArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Boolean.valueOf(z), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                boolean z2 = zArr[A1E.nextInt()];
                Comparable A0U2 = AnonymousClass000.A0U(Boolean.valueOf(z2), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    z = z2;
                    A0U = A0U2;
                }
            }
        }
        return Boolean.valueOf(z);
    }

    public static final /* synthetic */ Boolean minBy(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        boolean z = zArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Boolean.valueOf(z), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                boolean z2 = zArr[A1E.nextInt()];
                Comparable A0U2 = AnonymousClass000.A0U(Boolean.valueOf(z2), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    z = z2;
                    A0U = A0U2;
                }
            }
        }
        return Boolean.valueOf(z);
    }

    public static final /* synthetic */ Short maxBy(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Short.valueOf(s), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                short A17 = AnonymousClass002.A17(A1E, sArr);
                Comparable A0U2 = AnonymousClass000.A0U(Short.valueOf(A17), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    s = A17;
                    A0U = A0U2;
                }
            }
        }
        return Short.valueOf(s);
    }

    public static final /* synthetic */ Short minBy(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Short.valueOf(s), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                short A17 = AnonymousClass002.A17(A1E, sArr);
                Comparable A0U2 = AnonymousClass000.A0U(Short.valueOf(A17), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    s = A17;
                    A0U = A0U2;
                }
            }
        }
        return Short.valueOf(s);
    }

    public static final /* synthetic */ Byte minBy(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Byte.valueOf(b), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                byte A01 = AnonymousClass002.A01(A1E, bArr);
                Comparable A0U2 = AnonymousClass000.A0U(Byte.valueOf(A01), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    b = A01;
                    A0U = A0U2;
                }
            }
        }
        return Byte.valueOf(b);
    }

    public static final /* synthetic */ Byte maxBy(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Byte.valueOf(b), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                byte A01 = AnonymousClass002.A01(A1E, bArr);
                Comparable A0U2 = AnonymousClass000.A0U(Byte.valueOf(A01), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    b = A01;
                    A0U = A0U2;
                }
            }
        }
        return Byte.valueOf(b);
    }

    public static final /* synthetic */ Integer minBy(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        int i2 = length - 1;
        if (i2 != 0) {
            Comparable A0U = AnonymousClass000.A0U(Integer.valueOf(i), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i2);
            while (A1E.hasNext()) {
                int A0O = AnonymousClass002.A0O(A1E, iArr);
                Comparable A0U2 = AnonymousClass000.A0U(Integer.valueOf(A0O), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    i = A0O;
                    A0U = A0U2;
                }
            }
        }
        return Integer.valueOf(i);
    }

    public static final /* synthetic */ Integer maxBy(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        int i2 = length - 1;
        if (i2 != 0) {
            Comparable A0U = AnonymousClass000.A0U(Integer.valueOf(i), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i2);
            while (A1E.hasNext()) {
                int A0O = AnonymousClass002.A0O(A1E, iArr);
                Comparable A0U2 = AnonymousClass000.A0U(Integer.valueOf(A0O), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    i = A0O;
                    A0U = A0U2;
                }
            }
        }
        return Integer.valueOf(i);
    }

    public static final /* synthetic */ Float minBy(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float f = fArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Float.valueOf(f), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                float f2 = fArr[A1E.nextInt()];
                Comparable A0U2 = AnonymousClass000.A0U(Float.valueOf(f2), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    f = f2;
                    A0U = A0U2;
                }
            }
        }
        return Float.valueOf(f);
    }

    public static final /* synthetic */ Float maxBy(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float f = fArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Float.valueOf(f), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                float f2 = fArr[A1E.nextInt()];
                Comparable A0U2 = AnonymousClass000.A0U(Float.valueOf(f2), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    f = f2;
                    A0U = A0U2;
                }
            }
        }
        return Float.valueOf(f);
    }

    public static final /* synthetic */ Character maxBy(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        char c = cArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Character.valueOf(c), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                char c2 = cArr[A1E.nextInt()];
                Comparable A0U2 = AnonymousClass000.A0U(Character.valueOf(c2), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    c = c2;
                    A0U = A0U2;
                }
            }
        }
        return Character.valueOf(c);
    }

    public static final /* synthetic */ Character minBy(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        char c = cArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Character.valueOf(c), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                char c2 = cArr[A1E.nextInt()];
                Comparable A0U2 = AnonymousClass000.A0U(Character.valueOf(c2), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    c = c2;
                    A0U = A0U2;
                }
            }
        }
        return Character.valueOf(c);
    }

    public static final /* synthetic */ Object maxBy(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        Object obj = objArr[0];
        int i = length - 1;
        if (i == 0) {
            return obj;
        }
        Comparable A0U = AnonymousClass000.A0U(obj, function1);
        IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
        while (A1E.hasNext()) {
            Object A0n = AnonymousClass002.A0n(A1E, objArr);
            Comparable A0U2 = AnonymousClass000.A0U(A0n, function1);
            if (A0U.compareTo(A0U2) < 0) {
                obj = A0n;
                A0U = A0U2;
            }
        }
        return obj;
    }

    public static final /* synthetic */ Object minBy(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        Object obj = objArr[0];
        int i = length - 1;
        if (i == 0) {
            return obj;
        }
        Comparable A0U = AnonymousClass000.A0U(obj, function1);
        IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
        while (A1E.hasNext()) {
            Object A0n = AnonymousClass002.A0n(A1E, objArr);
            Comparable A0U2 = AnonymousClass000.A0U(A0n, function1);
            if (A0U.compareTo(A0U2) > 0) {
                obj = A0n;
                A0U = A0U2;
            }
        }
        return obj;
    }

    public static final /* synthetic */ Double maxBy(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double d = dArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Double.valueOf(d), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                double d2 = dArr[A1E.nextInt()];
                Comparable A0U2 = AnonymousClass000.A0U(Double.valueOf(d2), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    A0U = A0U2;
                    d = d2;
                }
            }
        }
        return Double.valueOf(d);
    }

    public static final /* synthetic */ Double minBy(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double d = dArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Double.valueOf(d), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                double d2 = dArr[A1E.nextInt()];
                Comparable A0U2 = AnonymousClass000.A0U(Double.valueOf(d2), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    A0U = A0U2;
                    d = d2;
                }
            }
        }
        return Double.valueOf(d);
    }

    public static final /* synthetic */ Long maxBy(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Long.valueOf(j), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                long A0S = AnonymousClass002.A0S(A1E, jArr);
                Comparable A0U2 = AnonymousClass000.A0U(Long.valueOf(A0S), function1);
                if (A0U.compareTo(A0U2) < 0) {
                    A0U = A0U2;
                    j = A0S;
                }
            }
        }
        return Long.valueOf(j);
    }

    public static final /* synthetic */ Long minBy(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        int i = length - 1;
        if (i != 0) {
            Comparable A0U = AnonymousClass000.A0U(Long.valueOf(j), function1);
            IntIterator A1E = AnonymousClass000.A1E(A1Z ? 1 : 0, i);
            while (A1E.hasNext()) {
                long A0S = AnonymousClass002.A0S(A1E, jArr);
                Comparable A0U2 = AnonymousClass000.A0U(Long.valueOf(A0S), function1);
                if (A0U.compareTo(A0U2) > 0) {
                    A0U = A0U2;
                    j = A0S;
                }
            }
        }
        return Long.valueOf(j);
    }

    public static final byte[] plus(byte[] bArr, byte b) {
        int A0J = AnonymousClass001.A0J(bArr);
        byte[] copyOf = Arrays.copyOf(bArr, A0J + 1);
        copyOf[A0J] = b;
        return copyOf;
    }

    public static final char[] plus(char[] cArr, char c) {
        int A0K = AnonymousClass001.A0K(cArr);
        char[] copyOf = Arrays.copyOf(cArr, A0K + 1);
        copyOf[A0K] = c;
        return copyOf;
    }

    public static final double[] plus(double[] dArr, double d) {
        int A0L = AnonymousClass001.A0L(dArr);
        double[] copyOf = Arrays.copyOf(dArr, A0L + 1);
        copyOf[A0L] = d;
        return copyOf;
    }

    public static final long[] plus(long[] jArr, long j) {
        int A0O = AnonymousClass001.A0O(jArr);
        long[] copyOf = Arrays.copyOf(jArr, A0O + 1);
        copyOf[A0O] = j;
        return copyOf;
    }

    public static final float[] plus(float[] fArr, float f) {
        int A0M = AnonymousClass001.A0M(fArr);
        float[] copyOf = Arrays.copyOf(fArr, A0M + 1);
        copyOf[A0M] = f;
        return copyOf;
    }

    public static final int[] plus(int[] iArr, int i) {
        int A0N = AnonymousClass001.A0N(iArr);
        int[] copyOf = Arrays.copyOf(iArr, A0N + 1);
        copyOf[A0N] = i;
        return copyOf;
    }

    public static final Object[] plus(Object[] objArr, Object obj) {
        int A0P = AnonymousClass001.A0P(objArr);
        Object[] copyOf = Arrays.copyOf(objArr, A0P + 1);
        copyOf[A0P] = obj;
        return copyOf;
    }

    public static final short[] plus(short[] sArr, short s) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        short[] copyOf = Arrays.copyOf(sArr, A0Q + 1);
        copyOf[A0Q] = s;
        return copyOf;
    }

    public static final boolean[] plus(boolean[] zArr, boolean z) {
        int A0Q = AnonymousClass002.A0Q(zArr);
        boolean[] copyOf = Arrays.copyOf(zArr, A0Q + 1);
        copyOf[A0Q] = z;
        return copyOf;
    }

    public static final byte[] plus(byte[] bArr, Collection collection) {
        AnonymousClass000.A1L(bArr, collection);
        int length = bArr.length;
        byte[] copyOf = Arrays.copyOf(bArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            copyOf[length] = AnonymousClass003.A00(it.next());
            length++;
        }
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final short[] plus(short[] sArr, Collection collection) {
        AnonymousClass000.A1L(sArr, collection);
        int length = sArr.length;
        short[] copyOf = Arrays.copyOf(sArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            copyOf[length] = AnonymousClass003.A0d(it.next());
            length++;
        }
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final boolean[] plus(boolean[] zArr, Collection collection) {
        AnonymousClass000.A1L(zArr, collection);
        int length = zArr.length;
        boolean[] copyOf = Arrays.copyOf(zArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            copyOf[length] = AnonymousClass003.A0z(it.next());
            length++;
        }
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final char[] plus(char[] cArr, Collection collection) {
        AnonymousClass000.A1L(cArr, collection);
        int length = cArr.length;
        char[] copyOf = Arrays.copyOf(cArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            copyOf[length] = ((Character) it.next()).charValue();
            length++;
        }
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final Object[] plus(Object[] objArr, Collection collection) {
        AnonymousClass000.A1L(objArr, collection);
        int length = objArr.length;
        Object[] copyOf = Arrays.copyOf(objArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            copyOf[length] = it.next();
            length++;
        }
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final float[] plus(float[] fArr, Collection collection) {
        AnonymousClass000.A1L(fArr, collection);
        int length = fArr.length;
        float[] copyOf = Arrays.copyOf(fArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            copyOf[length] = AnonymousClass000.A05(it);
            length++;
        }
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final int[] plus(int[] iArr, Collection collection) {
        AnonymousClass000.A1L(iArr, collection);
        int length = iArr.length;
        int[] copyOf = Arrays.copyOf(iArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            copyOf[length] = AnonymousClass000.A0G(it);
            length++;
        }
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final byte[] plus(byte[] bArr, byte[] bArr2) {
        boolean A1Y = AnonymousClass000.A1Y(bArr, bArr2);
        int length = bArr.length;
        int length2 = bArr2.length;
        byte[] copyOf = Arrays.copyOf(bArr, length + length2);
        System.arraycopy(bArr2, A1Y ? 1 : 0, copyOf, length, length2);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final char[] plus(char[] cArr, char[] cArr2) {
        boolean A1Y = AnonymousClass000.A1Y(cArr, cArr2);
        int length = cArr.length;
        int length2 = cArr2.length;
        char[] copyOf = Arrays.copyOf(cArr, length + length2);
        System.arraycopy(cArr2, A1Y ? 1 : 0, copyOf, length, length2);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final double[] plus(double[] dArr, double[] dArr2) {
        boolean A1Y = AnonymousClass000.A1Y(dArr, dArr2);
        int length = dArr.length;
        int length2 = dArr2.length;
        double[] copyOf = Arrays.copyOf(dArr, length + length2);
        System.arraycopy(dArr2, A1Y ? 1 : 0, copyOf, length, length2);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final float[] plus(float[] fArr, float[] fArr2) {
        boolean A1Y = AnonymousClass000.A1Y(fArr, fArr2);
        int length = fArr.length;
        int length2 = fArr2.length;
        float[] copyOf = Arrays.copyOf(fArr, length + length2);
        System.arraycopy(fArr2, A1Y ? 1 : 0, copyOf, length, length2);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final int[] plus(int[] iArr, int[] iArr2) {
        boolean A1Y = AnonymousClass000.A1Y(iArr, iArr2);
        int length = iArr.length;
        int length2 = iArr2.length;
        int[] copyOf = Arrays.copyOf(iArr, length + length2);
        System.arraycopy(iArr2, A1Y ? 1 : 0, copyOf, length, length2);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final long[] plus(long[] jArr, long[] jArr2) {
        boolean A1Y = AnonymousClass000.A1Y(jArr, jArr2);
        int length = jArr.length;
        int length2 = jArr2.length;
        long[] copyOf = Arrays.copyOf(jArr, length + length2);
        System.arraycopy(jArr2, A1Y ? 1 : 0, copyOf, length, length2);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final Object[] plus(Object[] objArr, Object[] objArr2) {
        boolean A1Y = AnonymousClass000.A1Y(objArr, objArr2);
        int length = objArr.length;
        int length2 = objArr2.length;
        Object[] copyOf = Arrays.copyOf(objArr, length + length2);
        System.arraycopy(objArr2, A1Y ? 1 : 0, copyOf, length, length2);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final short[] plus(short[] sArr, short[] sArr2) {
        boolean A1Y = AnonymousClass000.A1Y(sArr, sArr2);
        int length = sArr.length;
        int length2 = sArr2.length;
        short[] copyOf = Arrays.copyOf(sArr, length + length2);
        System.arraycopy(sArr2, A1Y ? 1 : 0, copyOf, length, length2);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final boolean[] plus(boolean[] zArr, boolean[] zArr2) {
        boolean A1Y = AnonymousClass000.A1Y(zArr, zArr2);
        int length = zArr.length;
        int length2 = zArr2.length;
        boolean[] copyOf = Arrays.copyOf(zArr, length + length2);
        System.arraycopy(zArr2, A1Y ? 1 : 0, copyOf, length, length2);
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final double[] plus(double[] dArr, Collection collection) {
        AnonymousClass000.A1L(dArr, collection);
        int length = dArr.length;
        double[] copyOf = Arrays.copyOf(dArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            copyOf[length] = AnonymousClass000.A03(it);
            length++;
        }
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final long[] plus(long[] jArr, Collection collection) {
        AnonymousClass000.A1L(jArr, collection);
        int length = jArr.length;
        long[] copyOf = Arrays.copyOf(jArr, collection.size() + length);
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            copyOf[length] = AnonymousClass001.A0U(it.next());
            length++;
        }
        Intrinsics.A01(copyOf);
        return copyOf;
    }

    public static final void sort(byte[] bArr) {
        if (AnonymousClass001.A0J(bArr) > 1) {
            Arrays.sort(bArr);
        }
    }

    public static final void sort(char[] cArr) {
        if (AnonymousClass001.A0K(cArr) > 1) {
            Arrays.sort(cArr);
        }
    }

    public static final void sort(double[] dArr) {
        if (AnonymousClass001.A0L(dArr) > 1) {
            Arrays.sort(dArr);
        }
    }

    public static final void sort(float[] fArr) {
        if (AnonymousClass001.A0M(fArr) > 1) {
            Arrays.sort(fArr);
        }
    }

    public static final void sort(int[] iArr) {
        if (AnonymousClass001.A0N(iArr) > 1) {
            Arrays.sort(iArr);
        }
    }

    public static final void sort(long[] jArr) {
        if (AnonymousClass001.A0O(jArr) > 1) {
            Arrays.sort(jArr);
        }
    }

    public static final void sort(Object[] objArr) {
        if (AnonymousClass001.A0P(objArr) > 1) {
            Arrays.sort(objArr);
        }
    }

    public static final void sort(short[] sArr) {
        if (AnonymousClass001.A0Q(sArr) > 1) {
            Arrays.sort(sArr);
        }
    }

    public static /* synthetic */ void sort$default(byte[] bArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = bArr.length;
        }
        sort(bArr, A05, i2);
    }

    public static /* synthetic */ void sort$default(char[] cArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = cArr.length;
        }
        sort(cArr, A05, i2);
    }

    public static /* synthetic */ void sort$default(double[] dArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = dArr.length;
        }
        sort(dArr, A05, i2);
    }

    public static /* synthetic */ void sort$default(float[] fArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = fArr.length;
        }
        sort(fArr, A05, i2);
    }

    public static /* synthetic */ void sort$default(int[] iArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = iArr.length;
        }
        sort(iArr, A05, i2);
    }

    public static /* synthetic */ void sort$default(long[] jArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = jArr.length;
        }
        sort(jArr, A05, i2);
    }

    public static /* synthetic */ void sort$default(Comparable[] comparableArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = comparableArr.length;
        }
        sort(comparableArr, A05, i2);
    }

    public static /* synthetic */ void sort$default(Object[] objArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = objArr.length;
        }
        sort(objArr, A05, i2);
    }

    public static /* synthetic */ void sort$default(short[] sArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = sArr.length;
        }
        sort(sArr, A05, i2);
    }

    public static final SortedSet toSortedSet(Object[] objArr, Comparator comparator) {
        AnonymousClass000.A1L(objArr, comparator);
        TreeSet treeSet = new TreeSet(comparator);
        ArraysKt___ArraysKt.toCollection(objArr, treeSet);
        return treeSet;
    }

    public static final void sortWith(Object[] objArr, Comparator comparator, int i, int i2) {
        AnonymousClass000.A1L(objArr, comparator);
        Arrays.sort(objArr, i, i2, comparator);
    }

    public static final Float[] toTypedArray(float[] fArr) {
        int A0M = AnonymousClass001.A0M(fArr);
        Float[] fArr2 = new Float[A0M];
        for (int i = 0; i < A0M; i++) {
            fArr2[i] = AnonymousClass000.A0W(fArr, i);
        }
        return fArr2;
    }

    public static final Short[] toTypedArray(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        Short[] shArr = new Short[A0Q];
        for (int i = 0; i < A0Q; i++) {
            shArr[i] = AnonymousClass000.A0h(sArr, i);
        }
        return shArr;
    }

    public static final Integer[] toTypedArray(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        Integer[] numArr = new Integer[A0N];
        for (int i = 0; i < A0N; i++) {
            numArr[i] = AnonymousClass001.A0k(iArr, i);
        }
        return numArr;
    }

    public static final Long[] toTypedArray(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        Long[] lArr = new Long[A0O];
        for (int i = 0; i < A0O; i++) {
            lArr[i] = AnonymousClass000.A0a(jArr, i);
        }
        return lArr;
    }

    public static final Double[] toTypedArray(double[] dArr) {
        int A0L = AnonymousClass001.A0L(dArr);
        Double[] dArr2 = new Double[A0L];
        for (int i = 0; i < A0L; i++) {
            dArr2[i] = AnonymousClass000.A0V(dArr, i);
        }
        return dArr2;
    }

    public static final Byte[] toTypedArray(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        Byte[] bArr2 = new Byte[A0J];
        for (int i = 0; i < A0J; i++) {
            bArr2[i] = AnonymousClass000.A0R(bArr, i);
        }
        return bArr2;
    }

    public static final Character[] toTypedArray(char[] cArr) {
        int A0K = AnonymousClass001.A0K(cArr);
        Character[] chArr = new Character[A0K];
        for (int i = 0; i < A0K; i++) {
            chArr[i] = AnonymousClass000.A0T(cArr, i);
        }
        return chArr;
    }
}
