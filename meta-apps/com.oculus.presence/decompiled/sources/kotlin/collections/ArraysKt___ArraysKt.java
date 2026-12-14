package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Comparator;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Pair;
import kotlin.UInt;
import kotlin.ULong;
import kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2;
import kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1;
import kotlin.comparisons.ReverseOrderComparator;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.ArrayIteratorKt;
import kotlin.jvm.internal.ArrayIteratorsKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;
import kotlin.ranges.IntRange;
import kotlin.sequences.EmptySequence;
import kotlin.sequences.Sequence;

/* loaded from: classes.dex */
public class ArraysKt___ArraysKt extends ArraysKt___ArraysJvmKt {
    public static final double averageOfByte(Byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        double d = 0.0d;
        int i = 0;
        for (Byte b : bArr) {
            d += b.byteValue();
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfDouble(Double[] dArr) {
        Intrinsics.A03(dArr, 0);
        double d = 0.0d;
        int i = 0;
        for (Double d2 : dArr) {
            d += d2.doubleValue();
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfFloat(Float[] fArr) {
        Intrinsics.A03(fArr, 0);
        double d = 0.0d;
        int i = 0;
        for (Float f : fArr) {
            d += f.floatValue();
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfInt(Integer[] numArr) {
        Intrinsics.A03(numArr, 0);
        double d = 0.0d;
        int i = 0;
        for (Integer num : numArr) {
            d += num.intValue();
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfLong(Long[] lArr) {
        Intrinsics.A03(lArr, 0);
        double d = 0.0d;
        int i = 0;
        for (Long l : lArr) {
            d += l.longValue();
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfShort(Short[] shArr) {
        Intrinsics.A03(shArr, 0);
        double d = 0.0d;
        int i = 0;
        for (Short sh : shArr) {
            d += sh.shortValue();
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final /* synthetic */ List filterIsInstance(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        ArrayList A0v = AnonymousClass000.A0v();
        if (0 >= objArr.length) {
            return A0v;
        }
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final List filterNotNull(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        ArrayList A0v = AnonymousClass000.A0v();
        filterNotNullTo(objArr, A0v);
        return A0v;
    }

    public static final List sorted(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        Byte[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(bArr);
        ArraysKt___ArraysJvmKt.sort((Object[]) typedArray);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final Comparable[] sortedArrayDescending(Comparable[] comparableArr) {
        Intrinsics.A03(comparableArr, 0);
        int length = comparableArr.length;
        if (length == 0) {
            return comparableArr;
        }
        Comparable[] comparableArr2 = (Comparable[]) AnonymousClass003.A14(comparableArr, length);
        ReverseOrderComparator reverseOrderComparator = ReverseOrderComparator.INSTANCE;
        Intrinsics.checkNotNull(reverseOrderComparator, "null cannot be cast to non-null type java.util.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.reverseOrder>{ kotlin.TypeAliasesKt.Comparator<T of kotlin.comparisons.ComparisonsKt__ComparisonsKt.reverseOrder> }");
        ArraysKt___ArraysJvmKt.sortWith(comparableArr2, reverseOrderComparator);
        return comparableArr2;
    }

    public static final int sumOfByte(Byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int i = 0;
        for (Byte b : bArr) {
            i += b.byteValue();
        }
        return i;
    }

    public static final float sumOfFloat(Float[] fArr) {
        Intrinsics.A03(fArr, 0);
        float f = 0.0f;
        for (Float f2 : fArr) {
            f += f2.floatValue();
        }
        return f;
    }

    public static final int sumOfShort(Short[] shArr) {
        Intrinsics.A03(shArr, 0);
        int i = 0;
        for (Short sh : shArr) {
            i += sh.shortValue();
        }
        return i;
    }

    public static final boolean[] toBooleanArray(Boolean[] boolArr) {
        Intrinsics.A03(boolArr, 0);
        int length = boolArr.length;
        boolean[] zArr = new boolean[length];
        for (int i = 0; i < length; i++) {
            zArr[i] = boolArr[i].booleanValue();
        }
        return zArr;
    }

    public static final byte[] toByteArray(Byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        byte[] bArr2 = new byte[length];
        for (int i = 0; i < length; i++) {
            bArr2[i] = bArr[i].byteValue();
        }
        return bArr2;
    }

    public static final char[] toCharArray(Character[] chArr) {
        Intrinsics.A03(chArr, 0);
        int length = chArr.length;
        char[] cArr = new char[length];
        for (int i = 0; i < length; i++) {
            cArr[i] = chArr[i].charValue();
        }
        return cArr;
    }

    public static final double[] toDoubleArray(Double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        double[] dArr2 = new double[length];
        for (int i = 0; i < length; i++) {
            dArr2[i] = dArr[i].doubleValue();
        }
        return dArr2;
    }

    public static final float[] toFloatArray(Float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        float[] fArr2 = new float[length];
        for (int i = 0; i < length; i++) {
            fArr2[i] = fArr[i].floatValue();
        }
        return fArr2;
    }

    public static final int[] toIntArray(Integer[] numArr) {
        Intrinsics.A03(numArr, 0);
        int length = numArr.length;
        int[] iArr = new int[length];
        for (int i = 0; i < length; i++) {
            iArr[i] = numArr[i].intValue();
        }
        return iArr;
    }

    public static final long[] toLongArray(Long[] lArr) {
        Intrinsics.A03(lArr, 0);
        int length = lArr.length;
        long[] jArr = new long[length];
        for (int i = 0; i < length; i++) {
            jArr[i] = lArr[i].longValue();
        }
        return jArr;
    }

    public static final short[] toShortArray(Short[] shArr) {
        Intrinsics.A03(shArr, 0);
        int length = shArr.length;
        short[] sArr = new short[length];
        for (int i = 0; i < length; i++) {
            sArr[i] = shArr[i].shortValue();
        }
        return sArr;
    }

    public static final double average(byte[] bArr) {
        double d = 0.0d;
        int i = 0;
        for (int i2 = 0; i2 < AnonymousClass001.A0J(bArr); i2++) {
            d += bArr[i2];
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean] */
    public static final /* synthetic */ Collection filterIsInstanceTo(Object[] objArr, Collection collection) {
        if (AnonymousClass000.A1Y(objArr, collection) >= objArr.length) {
            return collection;
        }
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final Collection filterNotNullTo(Object[] objArr, Collection collection) {
        AnonymousClass000.A1L(objArr, collection);
        for (Object obj : objArr) {
            if (obj != null) {
                collection.add(obj);
            }
        }
        return collection;
    }

    public static final Object firstNotNullOf(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        for (Object obj : objArr) {
            Object invoke = function1.invoke(obj);
            if (invoke != null) {
                return invoke;
            }
        }
        throw AnonymousClass003.A0Z("No element of the array was transformed to a non-null value.");
    }

    public static final Object firstNotNullOfOrNull(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        for (Object obj : objArr) {
            Object invoke = function1.invoke(obj);
            if (invoke != null) {
                return invoke;
            }
        }
        return null;
    }

    public static final List flatMapIndexedSequence(Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(objArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = objArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            CollectionsKt__MutableCollectionsKt.addAll(A0v, (Sequence) AnonymousClass002.A0m(objArr[i], function2, i2));
            i++;
            i2++;
        }
        return A0v;
    }

    public static final Collection flatMapIndexedSequenceTo(Object[] objArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function2);
        int i = 0;
        int i2 = 0;
        while (i < A0P) {
            CollectionsKt__MutableCollectionsKt.addAll(collection, (Sequence) AnonymousClass002.A0m(objArr[i], function2, i2));
            i++;
            i2++;
        }
        return collection;
    }

    public static final List flatMapSequence(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : objArr) {
            CollectionsKt__MutableCollectionsKt.addAll(A0v, (Sequence) function1.invoke(obj));
        }
        return A0v;
    }

    public static final Collection flatMapSequenceTo(Object[] objArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        for (int i = 0; i < A0P; i++) {
            CollectionsKt__MutableCollectionsKt.addAll(collection, (Sequence) function1.invoke(objArr[i]));
        }
        return collection;
    }

    public static final Grouping groupingBy(final Object[] objArr, final Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        return new Grouping() { // from class: kotlin.collections.ArraysKt___ArraysKt$groupingBy$1
            @Override // kotlin.collections.Grouping
            public Object keyOf(Object obj) {
                return function1.invoke(obj);
            }

            @Override // kotlin.collections.Grouping
            public Iterator sourceIterator() {
                return ArrayIteratorKt.iterator(objArr);
            }
        };
    }

    public static final List mapIndexedNotNull(Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(objArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = objArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            int i3 = i2 + 1;
            Object A0m = AnonymousClass002.A0m(objArr[i], function2, i2);
            if (A0m != null) {
                A0v.add(A0m);
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    public static final Collection mapIndexedNotNullTo(Object[] objArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function2);
        int i = 0;
        int i2 = 0;
        while (i < A0P) {
            int i3 = i2 + 1;
            Object A0m = AnonymousClass002.A0m(objArr[i], function2, i2);
            if (A0m != null) {
                collection.add(A0m);
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    public static final List mapNotNull(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : objArr) {
            Object invoke = function1.invoke(obj);
            if (invoke != null) {
                A0v.add(invoke);
            }
        }
        return A0v;
    }

    public static final Collection mapNotNullTo(Object[] objArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        for (int i = 0; i < A0P; i++) {
            Object invoke = function1.invoke(objArr[i]);
            if (invoke != null) {
                collection.add(invoke);
            }
        }
        return collection;
    }

    public static final Object[] requireNoNulls(Object[] objArr) {
        int A0P = AnonymousClass001.A0P(objArr);
        for (int i = 0; i < A0P; i++) {
            if (objArr[i] == null) {
                throw AnonymousClass000.A0Y(AnonymousClass000.A0m(objArr, "null element found in "));
            }
        }
        return objArr;
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean] */
    public static final void sortBy(Object[] objArr, Function1 function1) {
        if (objArr.length > AnonymousClass000.A1Z(objArr, function1)) {
            ArraysKt___ArraysJvmKt.sortWith(objArr, new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
        }
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean] */
    public static final void sortByDescending(Object[] objArr, Function1 function1) {
        if (objArr.length > AnonymousClass000.A1Z(objArr, function1)) {
            ArraysKt___ArraysJvmKt.sortWith(objArr, new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
        }
    }

    public static final char[] sortedArray(char[] cArr) {
        int A0K = AnonymousClass001.A0K(cArr);
        if (A0K == 0) {
            return cArr;
        }
        char[] copyOf = Arrays.copyOf(cArr, A0K);
        Intrinsics.A01(copyOf);
        ArraysKt___ArraysJvmKt.sort(copyOf);
        return copyOf;
    }

    public static final Object[] sortedArrayWith(Object[] objArr, Comparator comparator) {
        AnonymousClass000.A1L(objArr, comparator);
        int length = objArr.length;
        if (length == 0) {
            return objArr;
        }
        Object[] A14 = AnonymousClass003.A14(objArr, length);
        ArraysKt___ArraysJvmKt.sortWith(A14, comparator);
        return A14;
    }

    public static final List sortedDescending(char[] cArr) {
        char[] copyOf = Arrays.copyOf(cArr, AnonymousClass001.A0K(cArr));
        Intrinsics.A01(copyOf);
        ArraysKt___ArraysJvmKt.sort(copyOf);
        return reversed(copyOf);
    }

    public static final double sum(double[] dArr) {
        int A0L = AnonymousClass001.A0L(dArr);
        double d = 0.0d;
        for (int i = 0; i < A0L; i++) {
            d += dArr[i];
        }
        return d;
    }

    public static final boolean isEmpty(byte[] bArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0J(bArr));
    }

    public static final boolean none(byte[] bArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0J(bArr));
    }

    public static final boolean any(byte[] bArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0J(bArr));
    }

    public static final boolean isNotEmpty(byte[] bArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0J(bArr));
    }

    public static final boolean any(char[] cArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0K(cArr));
    }

    public static final boolean isNotEmpty(char[] cArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0K(cArr));
    }

    public static final boolean isEmpty(char[] cArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0K(cArr));
    }

    public static final boolean none(char[] cArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0K(cArr));
    }

    public static final int count(char[] cArr) {
        return AnonymousClass001.A0K(cArr);
    }

    public static final int getLastIndex(char[] cArr) {
        return AnonymousClass001.A0K(cArr) - 1;
    }

    public static final int getLastIndex(byte[] bArr) {
        return AnonymousClass001.A0J(bArr) - 1;
    }

    public static final int count(byte[] bArr) {
        return AnonymousClass001.A0J(bArr);
    }

    public static final int count(double[] dArr) {
        return AnonymousClass001.A0L(dArr);
    }

    public static final int getLastIndex(double[] dArr) {
        return AnonymousClass001.A0L(dArr) - 1;
    }

    public static final int getLastIndex(float[] fArr) {
        return AnonymousClass001.A0M(fArr) - 1;
    }

    public static final int count(float[] fArr) {
        return AnonymousClass001.A0M(fArr);
    }

    public static final boolean isEmpty(float[] fArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0M(fArr));
    }

    public static final boolean none(float[] fArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0M(fArr));
    }

    public static final boolean any(float[] fArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0M(fArr));
    }

    public static final boolean isNotEmpty(float[] fArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0M(fArr));
    }

    public static final boolean any(double[] dArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0L(dArr));
    }

    public static final boolean isNotEmpty(double[] dArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0L(dArr));
    }

    public static final boolean isEmpty(double[] dArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0L(dArr));
    }

    public static final boolean none(double[] dArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0L(dArr));
    }

    public static final boolean isEmpty(int[] iArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0N(iArr));
    }

    public static final boolean none(int[] iArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0N(iArr));
    }

    public static final boolean any(int[] iArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0N(iArr));
    }

    public static final boolean isNotEmpty(int[] iArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0N(iArr));
    }

    public static final boolean any(long[] jArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0O(jArr));
    }

    public static final boolean isNotEmpty(long[] jArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0O(jArr));
    }

    public static final boolean isEmpty(long[] jArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0O(jArr));
    }

    public static final boolean none(long[] jArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0O(jArr));
    }

    public static final int count(long[] jArr) {
        return AnonymousClass001.A0O(jArr);
    }

    public static final int getLastIndex(long[] jArr) {
        return AnonymousClass001.A0O(jArr) - 1;
    }

    public static final int getLastIndex(int[] iArr) {
        return AnonymousClass001.A0N(iArr) - 1;
    }

    public static final int count(int[] iArr) {
        return AnonymousClass001.A0N(iArr);
    }

    public static final int count(Object[] objArr) {
        return AnonymousClass001.A0P(objArr);
    }

    public static final int getLastIndex(Object[] objArr) {
        return AnonymousClass001.A0P(objArr) - 1;
    }

    public static final int getLastIndex(short[] sArr) {
        return AnonymousClass001.A0Q(sArr) - 1;
    }

    public static final int count(short[] sArr) {
        return AnonymousClass001.A0Q(sArr);
    }

    public static final boolean isEmpty(short[] sArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0Q(sArr));
    }

    public static final boolean none(short[] sArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0Q(sArr));
    }

    public static final boolean any(short[] sArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0Q(sArr));
    }

    public static final boolean isNotEmpty(short[] sArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0Q(sArr));
    }

    public static final boolean any(Object[] objArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0P(objArr));
    }

    public static final boolean isNotEmpty(Object[] objArr) {
        return !AnonymousClass000.A1T(AnonymousClass001.A0P(objArr));
    }

    public static final boolean isEmpty(Object[] objArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0P(objArr));
    }

    public static final boolean none(Object[] objArr) {
        return AnonymousClass000.A1T(AnonymousClass001.A0P(objArr));
    }

    public static final boolean isEmpty(boolean[] zArr) {
        return AnonymousClass000.A1T(AnonymousClass002.A0Q(zArr));
    }

    public static final boolean none(boolean[] zArr) {
        return AnonymousClass000.A1T(AnonymousClass002.A0Q(zArr));
    }

    public static final boolean any(boolean[] zArr) {
        return !AnonymousClass000.A1T(AnonymousClass002.A0Q(zArr));
    }

    public static final boolean isNotEmpty(boolean[] zArr) {
        return !AnonymousClass000.A1T(AnonymousClass002.A0Q(zArr));
    }

    public static final int getLastIndex(boolean[] zArr) {
        return AnonymousClass002.A0Q(zArr) - 1;
    }

    public static final int count(boolean[] zArr) {
        return AnonymousClass002.A0Q(zArr);
    }

    public static final void sortDescending(byte[] bArr, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        Arrays.sort(bArr, i, i2);
        reverse(bArr, i, i2);
    }

    public static final void sortDescending(char[] cArr, int i, int i2) {
        Intrinsics.A03(cArr, 0);
        Arrays.sort(cArr, i, i2);
        reverse(cArr, i, i2);
    }

    public static final void sortDescending(double[] dArr, int i, int i2) {
        Intrinsics.A03(dArr, 0);
        Arrays.sort(dArr, i, i2);
        reverse(dArr, i, i2);
    }

    public static final void sortDescending(float[] fArr, int i, int i2) {
        Intrinsics.A03(fArr, 0);
        Arrays.sort(fArr, i, i2);
        reverse(fArr, i, i2);
    }

    public static final void sortDescending(int[] iArr, int i, int i2) {
        Intrinsics.A03(iArr, 0);
        Arrays.sort(iArr, i, i2);
        reverse(iArr, i, i2);
    }

    public static final void sortDescending(long[] jArr, int i, int i2) {
        Intrinsics.A03(jArr, 0);
        Arrays.sort(jArr, i, i2);
        reverse(jArr, i, i2);
    }

    public static final void sortDescending(short[] sArr, int i, int i2) {
        Intrinsics.A03(sArr, 0);
        Arrays.sort(sArr, i, i2);
        reverse(sArr, i, i2);
    }

    public static final Boolean elementAtOrNull(boolean[] zArr, int i) {
        Intrinsics.A03(zArr, 0);
        return getOrNull(zArr, i);
    }

    public static final Byte elementAtOrNull(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        return getOrNull(bArr, i);
    }

    public static final Character elementAtOrNull(char[] cArr, int i) {
        Intrinsics.A03(cArr, 0);
        return getOrNull(cArr, i);
    }

    public static final Double elementAtOrNull(double[] dArr, int i) {
        Intrinsics.A03(dArr, 0);
        return getOrNull(dArr, i);
    }

    public static final Float elementAtOrNull(float[] fArr, int i) {
        Intrinsics.A03(fArr, 0);
        return getOrNull(fArr, i);
    }

    public static final Integer elementAtOrNull(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        return getOrNull(iArr, i);
    }

    public static final Long elementAtOrNull(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        return getOrNull(jArr, i);
    }

    public static final Object elementAtOrNull(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        return getOrNull(objArr, i);
    }

    public static final Short elementAtOrNull(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        return getOrNull(sArr, i);
    }

    public static final Object component1(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return objArr[0];
    }

    public static final Object component2(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return objArr[1];
    }

    public static final Object component3(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return objArr[2];
    }

    public static final Object component4(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return objArr[3];
    }

    public static final Object component5(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return objArr[4];
    }

    public static final List toMutableList(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return AnonymousClass003.A0X(new ArrayAsCollection(objArr, false));
    }

    public static final IntRange getIndices(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return AnonymousClass001.A1D(bArr.length, 0);
    }

    public static final IntRange getIndices(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return AnonymousClass001.A1D(cArr.length, 0);
    }

    public static final IntRange getIndices(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return AnonymousClass001.A1D(dArr.length, 0);
    }

    public static final IntRange getIndices(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return AnonymousClass001.A1D(fArr.length, 0);
    }

    public static final IntRange getIndices(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return AnonymousClass001.A1D(iArr.length, 0);
    }

    public static final IntRange getIndices(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return AnonymousClass001.A1D(jArr.length, 0);
    }

    public static final IntRange getIndices(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return AnonymousClass001.A1D(objArr.length, 0);
    }

    public static final IntRange getIndices(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return AnonymousClass001.A1D(sArr.length, 0);
    }

    public static final IntRange getIndices(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return AnonymousClass001.A1D(zArr.length, 0);
    }

    public static final Boolean firstOrNull(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        if (zArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A0Q(zArr, 0);
    }

    public static final Byte firstOrNull(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        if (bArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A0R(bArr, 0);
    }

    public static final Character firstOrNull(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        if (cArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A0T(cArr, 0);
    }

    public static final Double firstOrNull(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        if (dArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A0V(dArr, 0);
    }

    public static final Float firstOrNull(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        if (fArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A0W(fArr, 0);
    }

    public static final Integer firstOrNull(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        if (iArr.length == 0) {
            return null;
        }
        return AnonymousClass001.A0k(iArr, 0);
    }

    public static final Long firstOrNull(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        if (jArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A0a(jArr, 0);
    }

    public static final Short firstOrNull(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        if (sArr.length == 0) {
            return null;
        }
        return AnonymousClass000.A0h(sArr, 0);
    }

    public static final Object firstOrNull(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        if (objArr.length == 0) {
            return null;
        }
        return objArr[0];
    }

    public static final Object first(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        if (objArr.length == 0) {
            throw AnonymousClass001.A15();
        }
        return objArr[0];
    }

    public static final byte first(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        if (bArr.length == 0) {
            throw AnonymousClass001.A15();
        }
        return bArr[0];
    }

    public static final char first(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        if (cArr.length == 0) {
            throw AnonymousClass001.A15();
        }
        return cArr[0];
    }

    public static final float first(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        if (fArr.length == 0) {
            throw AnonymousClass001.A15();
        }
        return fArr[0];
    }

    public static final int first(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        if (iArr.length == 0) {
            throw AnonymousClass001.A15();
        }
        return iArr[0];
    }

    public static final short first(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        if (sArr.length == 0) {
            throw AnonymousClass001.A15();
        }
        return sArr[0];
    }

    public static final boolean first(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        if (zArr.length == 0) {
            throw AnonymousClass001.A15();
        }
        return zArr[0];
    }

    public static final double first(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        if (dArr.length == 0) {
            throw AnonymousClass001.A15();
        }
        return dArr[0];
    }

    public static final long first(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        if (jArr.length == 0) {
            throw AnonymousClass001.A15();
        }
        return jArr[0];
    }

    public static final boolean contains(long[] jArr, long j) {
        Intrinsics.A03(jArr, 0);
        return AnonymousClass001.A1T(indexOf(jArr, j));
    }

    public static final boolean contains(byte[] bArr, byte b) {
        Intrinsics.A03(bArr, 0);
        return AnonymousClass001.A1T(indexOf(bArr, b));
    }

    public static final boolean contains(char[] cArr, char c) {
        Intrinsics.A03(cArr, 0);
        return AnonymousClass001.A1T(indexOf(cArr, c));
    }

    public static final boolean contains(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        return AnonymousClass001.A1T(indexOf(iArr, i));
    }

    public static final boolean contains(Object[] objArr, Object obj) {
        Intrinsics.A03(objArr, 0);
        return AnonymousClass001.A1T(indexOf(objArr, obj));
    }

    public static final boolean contains(short[] sArr, short s) {
        Intrinsics.A03(sArr, 0);
        return AnonymousClass001.A1T(indexOf(sArr, s));
    }

    public static final boolean contains(boolean[] zArr, boolean z) {
        Intrinsics.A03(zArr, 0);
        return AnonymousClass001.A1T(indexOf(zArr, z));
    }

    public static final List flatMap(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = objArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(objArr[i], A0v, function1, i);
        }
        return A0v;
    }

    public static final List flatMap(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = bArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0R(bArr, i), A0v, function1, i);
        }
        return A0v;
    }

    public static final List flatMap(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = cArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0T(cArr, i), A0v, function1, i);
        }
        return A0v;
    }

    public static final List flatMap(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = dArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0V(dArr, i), A0v, function1, i);
        }
        return A0v;
    }

    public static final List flatMap(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = fArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0W(fArr, i), A0v, function1, i);
        }
        return A0v;
    }

    public static final List flatMap(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = iArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass001.A0k(iArr, i), A0v, function1, i);
        }
        return A0v;
    }

    public static final List flatMap(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = jArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0a(jArr, i), A0v, function1, i);
        }
        return A0v;
    }

    public static final List flatMap(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = sArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0h(sArr, i), A0v, function1, i);
        }
        return A0v;
    }

    public static final List flatMap(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = zArr.length;
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0Q(zArr, i), A0v, function1, i);
        }
        return A0v;
    }

    public static final List filter(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : objArr) {
            if (AnonymousClass000.A1b(obj, function1)) {
                A0v.add(obj);
            }
        }
        return A0v;
    }

    public static final List takeWhile(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : objArr) {
            if (!AnonymousClass000.A1b(obj, function1)) {
                break;
            }
            A0v.add(obj);
        }
        return A0v;
    }

    public static final List filterNot(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : objArr) {
            if (!AnonymousClass000.A1b(obj, function1)) {
                A0v.add(obj);
            }
        }
        return A0v;
    }

    public static final List filter(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (short s : sArr) {
            if (AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                AnonymousClass003.A0t(A0v, s);
            }
        }
        return A0v;
    }

    public static final List takeWhile(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (short s : sArr) {
            if (!AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                break;
            }
            AnonymousClass003.A0t(A0v, s);
        }
        return A0v;
    }

    public static final List filterNot(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (short s : sArr) {
            if (!AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                AnonymousClass003.A0t(A0v, s);
            }
        }
        return A0v;
    }

    public static final List filterNot(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (byte b : bArr) {
            if (!AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                AnonymousClass003.A0o(A0v, b);
            }
        }
        return A0v;
    }

    public static final List filter(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (byte b : bArr) {
            if (AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                AnonymousClass003.A0o(A0v, b);
            }
        }
        return A0v;
    }

    public static final List takeWhile(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (byte b : bArr) {
            if (!AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                break;
            }
            AnonymousClass003.A0o(A0v, b);
        }
        return A0v;
    }

    public static final List filter(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (char c : cArr) {
            if (AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                AnonymousClass003.A0p(A0v, c);
            }
        }
        return A0v;
    }

    public static final List takeWhile(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (char c : cArr) {
            if (!AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                break;
            }
            AnonymousClass003.A0p(A0v, c);
        }
        return A0v;
    }

    public static final List filterNot(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (char c : cArr) {
            if (!AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                AnonymousClass003.A0p(A0v, c);
            }
        }
        return A0v;
    }

    public static final List filterNot(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (float f : fArr) {
            if (!AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                AnonymousClass002.A1N(A0v, f);
            }
        }
        return A0v;
    }

    public static final List filter(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (float f : fArr) {
            if (AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                AnonymousClass002.A1N(A0v, f);
            }
        }
        return A0v;
    }

    public static final List takeWhile(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (float f : fArr) {
            if (!AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                break;
            }
            AnonymousClass002.A1N(A0v, f);
        }
        return A0v;
    }

    public static final List filter(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (int i : iArr) {
            if (AnonymousClass000.A1b(Integer.valueOf(i), function1)) {
                AnonymousClass002.A1O(A0v, i);
            }
        }
        return A0v;
    }

    public static final List takeWhile(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (int i : iArr) {
            if (!AnonymousClass000.A1b(Integer.valueOf(i), function1)) {
                break;
            }
            AnonymousClass002.A1O(A0v, i);
        }
        return A0v;
    }

    public static final List filterNot(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (int i : iArr) {
            if (!AnonymousClass000.A1b(Integer.valueOf(i), function1)) {
                AnonymousClass002.A1O(A0v, i);
            }
        }
        return A0v;
    }

    public static final List filterNot(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (boolean z : zArr) {
            if (!AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                AnonymousClass002.A1P(A0v, z);
            }
        }
        return A0v;
    }

    public static final List filter(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (boolean z : zArr) {
            if (AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                AnonymousClass002.A1P(A0v, z);
            }
        }
        return A0v;
    }

    public static final List takeWhile(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (boolean z : zArr) {
            if (!AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                break;
            }
            AnonymousClass002.A1P(A0v, z);
        }
        return A0v;
    }

    public static final List distinctBy(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        HashSet A0w = AnonymousClass002.A0w();
        ArrayList A0v = AnonymousClass000.A0v();
        for (boolean z : zArr) {
            if (AnonymousClass003.A10(Boolean.valueOf(z), A0w, function1)) {
                AnonymousClass002.A1P(A0v, z);
            }
        }
        return A0v;
    }

    public static final List distinctBy(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        HashSet A0w = AnonymousClass002.A0w();
        ArrayList A0v = AnonymousClass000.A0v();
        for (byte b : bArr) {
            if (AnonymousClass003.A10(Byte.valueOf(b), A0w, function1)) {
                AnonymousClass003.A0o(A0v, b);
            }
        }
        return A0v;
    }

    public static final List distinctBy(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        HashSet A0w = AnonymousClass002.A0w();
        ArrayList A0v = AnonymousClass000.A0v();
        for (char c : cArr) {
            if (AnonymousClass003.A10(Character.valueOf(c), A0w, function1)) {
                AnonymousClass003.A0p(A0v, c);
            }
        }
        return A0v;
    }

    public static final List distinctBy(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        HashSet A0w = AnonymousClass002.A0w();
        ArrayList A0v = AnonymousClass000.A0v();
        for (float f : fArr) {
            if (AnonymousClass003.A10(Float.valueOf(f), A0w, function1)) {
                AnonymousClass002.A1N(A0v, f);
            }
        }
        return A0v;
    }

    public static final List distinctBy(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        HashSet A0w = AnonymousClass002.A0w();
        ArrayList A0v = AnonymousClass000.A0v();
        for (short s : sArr) {
            if (AnonymousClass003.A10(Short.valueOf(s), A0w, function1)) {
                AnonymousClass003.A0t(A0v, s);
            }
        }
        return A0v;
    }

    public static final List distinctBy(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        HashSet A0w = AnonymousClass002.A0w();
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : objArr) {
            if (AnonymousClass003.A10(obj, A0w, function1)) {
                A0v.add(obj);
            }
        }
        return A0v;
    }

    public static final List distinctBy(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        HashSet A0w = AnonymousClass002.A0w();
        ArrayList A0v = AnonymousClass000.A0v();
        for (int i : iArr) {
            if (A0w.add(AnonymousClass000.A0g(function1, i))) {
                AnonymousClass002.A1O(A0v, i);
            }
        }
        return A0v;
    }

    public static final List toMutableList(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        ArrayList A0w = AnonymousClass000.A0w(A0Q);
        for (int i = 0; i < A0Q; i++) {
            A0w.add(AnonymousClass000.A0h(sArr, i));
        }
        return A0w;
    }

    public static final List toMutableList(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        ArrayList A0w = AnonymousClass000.A0w(A0J);
        for (int i = 0; i < A0J; i++) {
            A0w.add(AnonymousClass000.A0R(bArr, i));
        }
        return A0w;
    }

    public static final List toMutableList(char[] cArr) {
        int A0K = AnonymousClass001.A0K(cArr);
        ArrayList A0w = AnonymousClass000.A0w(A0K);
        for (int i = 0; i < A0K; i++) {
            A0w.add(AnonymousClass000.A0T(cArr, i));
        }
        return A0w;
    }

    public static final List toMutableList(double[] dArr) {
        int A0L = AnonymousClass001.A0L(dArr);
        ArrayList A0w = AnonymousClass000.A0w(A0L);
        for (int i = 0; i < A0L; i++) {
            A0w.add(AnonymousClass000.A0V(dArr, i));
        }
        return A0w;
    }

    public static final List toMutableList(float[] fArr) {
        int A0M = AnonymousClass001.A0M(fArr);
        ArrayList A0w = AnonymousClass000.A0w(A0M);
        for (int i = 0; i < A0M; i++) {
            A0w.add(AnonymousClass000.A0W(fArr, i));
        }
        return A0w;
    }

    public static final List toMutableList(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        ArrayList A0w = AnonymousClass000.A0w(A0N);
        for (int i = 0; i < A0N; i++) {
            A0w.add(AnonymousClass001.A0k(iArr, i));
        }
        return A0w;
    }

    public static final List toMutableList(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        ArrayList A0w = AnonymousClass000.A0w(A0O);
        for (int i = 0; i < A0O; i++) {
            A0w.add(AnonymousClass000.A0a(jArr, i));
        }
        return A0w;
    }

    public static final List toMutableList(boolean[] zArr) {
        int A0Q = AnonymousClass002.A0Q(zArr);
        ArrayList A0w = AnonymousClass000.A0w(A0Q);
        for (int i = 0; i < A0Q; i++) {
            A0w.add(AnonymousClass000.A0Q(zArr, i));
        }
        return A0w;
    }

    public static final List map(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0w = AnonymousClass000.A0w(iArr.length);
        for (int i : iArr) {
            A0w.add(AnonymousClass000.A0g(function1, i));
        }
        return A0w;
    }

    public static final Set intersect(byte[] bArr, Iterable iterable) {
        AnonymousClass000.A1L(bArr, iterable);
        Set mutableSet = toMutableSet(bArr);
        CollectionsKt__MutableCollectionsKt.retainAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set intersect(char[] cArr, Iterable iterable) {
        AnonymousClass000.A1L(cArr, iterable);
        Set mutableSet = toMutableSet(cArr);
        CollectionsKt__MutableCollectionsKt.retainAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set intersect(double[] dArr, Iterable iterable) {
        AnonymousClass000.A1L(dArr, iterable);
        Set mutableSet = toMutableSet(dArr);
        CollectionsKt__MutableCollectionsKt.retainAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set intersect(float[] fArr, Iterable iterable) {
        AnonymousClass000.A1L(fArr, iterable);
        Set mutableSet = toMutableSet(fArr);
        CollectionsKt__MutableCollectionsKt.retainAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set intersect(int[] iArr, Iterable iterable) {
        AnonymousClass000.A1L(iArr, iterable);
        Set mutableSet = toMutableSet(iArr);
        CollectionsKt__MutableCollectionsKt.retainAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set intersect(long[] jArr, Iterable iterable) {
        AnonymousClass000.A1L(jArr, iterable);
        Set mutableSet = toMutableSet(jArr);
        CollectionsKt__MutableCollectionsKt.retainAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set intersect(Object[] objArr, Iterable iterable) {
        AnonymousClass000.A1L(objArr, iterable);
        Set mutableSet = toMutableSet(objArr);
        CollectionsKt__MutableCollectionsKt.retainAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set intersect(short[] sArr, Iterable iterable) {
        AnonymousClass000.A1L(sArr, iterable);
        Set mutableSet = toMutableSet(sArr);
        CollectionsKt__MutableCollectionsKt.retainAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set intersect(boolean[] zArr, Iterable iterable) {
        AnonymousClass000.A1L(zArr, iterable);
        Set mutableSet = toMutableSet(zArr);
        CollectionsKt__MutableCollectionsKt.retainAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set subtract(boolean[] zArr, Iterable iterable) {
        AnonymousClass000.A1L(zArr, iterable);
        Set mutableSet = toMutableSet(zArr);
        CollectionsKt__MutableCollectionsKt.removeAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set subtract(byte[] bArr, Iterable iterable) {
        AnonymousClass000.A1L(bArr, iterable);
        Set mutableSet = toMutableSet(bArr);
        CollectionsKt__MutableCollectionsKt.removeAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set subtract(char[] cArr, Iterable iterable) {
        AnonymousClass000.A1L(cArr, iterable);
        Set mutableSet = toMutableSet(cArr);
        CollectionsKt__MutableCollectionsKt.removeAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set subtract(double[] dArr, Iterable iterable) {
        AnonymousClass000.A1L(dArr, iterable);
        Set mutableSet = toMutableSet(dArr);
        CollectionsKt__MutableCollectionsKt.removeAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set subtract(float[] fArr, Iterable iterable) {
        AnonymousClass000.A1L(fArr, iterable);
        Set mutableSet = toMutableSet(fArr);
        CollectionsKt__MutableCollectionsKt.removeAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set subtract(int[] iArr, Iterable iterable) {
        AnonymousClass000.A1L(iArr, iterable);
        Set mutableSet = toMutableSet(iArr);
        CollectionsKt__MutableCollectionsKt.removeAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set subtract(long[] jArr, Iterable iterable) {
        AnonymousClass000.A1L(jArr, iterable);
        Set mutableSet = toMutableSet(jArr);
        CollectionsKt__MutableCollectionsKt.removeAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set subtract(Object[] objArr, Iterable iterable) {
        AnonymousClass000.A1L(objArr, iterable);
        Set mutableSet = toMutableSet(objArr);
        CollectionsKt__MutableCollectionsKt.removeAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set subtract(short[] sArr, Iterable iterable) {
        AnonymousClass000.A1L(sArr, iterable);
        Set mutableSet = toMutableSet(sArr);
        CollectionsKt__MutableCollectionsKt.removeAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set union(short[] sArr, Iterable iterable) {
        AnonymousClass000.A1L(sArr, iterable);
        Set mutableSet = toMutableSet(sArr);
        CollectionsKt__MutableCollectionsKt.addAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set union(byte[] bArr, Iterable iterable) {
        AnonymousClass000.A1L(bArr, iterable);
        Set mutableSet = toMutableSet(bArr);
        CollectionsKt__MutableCollectionsKt.addAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set union(char[] cArr, Iterable iterable) {
        AnonymousClass000.A1L(cArr, iterable);
        Set mutableSet = toMutableSet(cArr);
        CollectionsKt__MutableCollectionsKt.addAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set union(double[] dArr, Iterable iterable) {
        AnonymousClass000.A1L(dArr, iterable);
        Set mutableSet = toMutableSet(dArr);
        CollectionsKt__MutableCollectionsKt.addAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set union(float[] fArr, Iterable iterable) {
        AnonymousClass000.A1L(fArr, iterable);
        Set mutableSet = toMutableSet(fArr);
        CollectionsKt__MutableCollectionsKt.addAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set union(int[] iArr, Iterable iterable) {
        AnonymousClass000.A1L(iArr, iterable);
        Set mutableSet = toMutableSet(iArr);
        CollectionsKt__MutableCollectionsKt.addAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set union(long[] jArr, Iterable iterable) {
        AnonymousClass000.A1L(jArr, iterable);
        Set mutableSet = toMutableSet(jArr);
        CollectionsKt__MutableCollectionsKt.addAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set union(Object[] objArr, Iterable iterable) {
        AnonymousClass000.A1L(objArr, iterable);
        Set mutableSet = toMutableSet(objArr);
        CollectionsKt__MutableCollectionsKt.addAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final Set union(boolean[] zArr, Iterable iterable) {
        AnonymousClass000.A1L(zArr, iterable);
        Set mutableSet = toMutableSet(zArr);
        CollectionsKt__MutableCollectionsKt.addAll(mutableSet, iterable);
        return mutableSet;
    }

    public static final List sortedWith(Object[] objArr, Comparator comparator) {
        AnonymousClass000.A1L(objArr, comparator);
        return ArraysKt___ArraysJvmKt.asList(sortedArrayWith(objArr, comparator));
    }

    public static final List sortedWith(byte[] bArr, Comparator comparator) {
        AnonymousClass000.A1L(bArr, comparator);
        Byte[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(bArr);
        ArraysKt___ArraysJvmKt.sortWith(typedArray, comparator);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final List sortedWith(char[] cArr, Comparator comparator) {
        AnonymousClass000.A1L(cArr, comparator);
        Character[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(cArr);
        ArraysKt___ArraysJvmKt.sortWith(typedArray, comparator);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final List sortedWith(double[] dArr, Comparator comparator) {
        AnonymousClass000.A1L(dArr, comparator);
        Double[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(dArr);
        ArraysKt___ArraysJvmKt.sortWith(typedArray, comparator);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final List sortedWith(float[] fArr, Comparator comparator) {
        AnonymousClass000.A1L(fArr, comparator);
        Float[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(fArr);
        ArraysKt___ArraysJvmKt.sortWith(typedArray, comparator);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final List sortedWith(int[] iArr, Comparator comparator) {
        AnonymousClass000.A1L(iArr, comparator);
        Integer[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(iArr);
        ArraysKt___ArraysJvmKt.sortWith(typedArray, comparator);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final List sortedWith(long[] jArr, Comparator comparator) {
        AnonymousClass000.A1L(jArr, comparator);
        Long[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(jArr);
        ArraysKt___ArraysJvmKt.sortWith(typedArray, comparator);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final List sortedWith(short[] sArr, Comparator comparator) {
        AnonymousClass000.A1L(sArr, comparator);
        Short[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(sArr);
        ArraysKt___ArraysJvmKt.sortWith(typedArray, comparator);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final List sortedWith(boolean[] zArr, Comparator comparator) {
        AnonymousClass000.A1L(zArr, comparator);
        Boolean[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(zArr);
        ArraysKt___ArraysJvmKt.sortWith(typedArray, comparator);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final Object random(Object[] objArr) {
        return random(objArr, AnonymousClass000.A1G(objArr));
    }

    public static final Boolean randomOrNull(boolean[] zArr) {
        return randomOrNull(zArr, AnonymousClass000.A1G(zArr));
    }

    public static final Byte randomOrNull(byte[] bArr) {
        return randomOrNull(bArr, (Random) AnonymousClass000.A1G(bArr));
    }

    public static final Character randomOrNull(char[] cArr) {
        return randomOrNull(cArr, (Random) AnonymousClass000.A1G(cArr));
    }

    public static final Double randomOrNull(double[] dArr) {
        return randomOrNull(dArr, AnonymousClass000.A1G(dArr));
    }

    public static final Float randomOrNull(float[] fArr) {
        return randomOrNull(fArr, (Random) AnonymousClass000.A1G(fArr));
    }

    public static final Integer randomOrNull(int[] iArr) {
        return randomOrNull(iArr, (Random) AnonymousClass000.A1G(iArr));
    }

    public static final Long randomOrNull(long[] jArr) {
        return randomOrNull(jArr, (Random) AnonymousClass000.A1G(jArr));
    }

    public static final Object randomOrNull(Object[] objArr) {
        return randomOrNull(objArr, AnonymousClass000.A1G(objArr));
    }

    public static final Short randomOrNull(short[] sArr) {
        return randomOrNull(sArr, (Random) AnonymousClass000.A1G(sArr));
    }

    public static final void shuffle(byte[] bArr) {
        shuffle(bArr, (Random) AnonymousClass000.A1G(bArr));
    }

    public static final void shuffle(char[] cArr) {
        shuffle(cArr, (Random) AnonymousClass000.A1G(cArr));
    }

    public static final void shuffle(double[] dArr) {
        shuffle(dArr, AnonymousClass000.A1G(dArr));
    }

    public static final void shuffle(float[] fArr) {
        shuffle(fArr, (Random) AnonymousClass000.A1G(fArr));
    }

    public static final void shuffle(int[] iArr) {
        shuffle(iArr, (Random) AnonymousClass000.A1G(iArr));
    }

    public static final void shuffle(long[] jArr) {
        shuffle(jArr, (Random) AnonymousClass000.A1G(jArr));
    }

    public static final void shuffle(Object[] objArr) {
        shuffle(objArr, AnonymousClass000.A1G(objArr));
    }

    public static final void shuffle(short[] sArr) {
        shuffle(sArr, (Random) AnonymousClass000.A1G(sArr));
    }

    public static final void shuffle(boolean[] zArr) {
        shuffle(zArr, AnonymousClass000.A1G(zArr));
    }

    public static final void sortDescending(Comparable[] comparableArr) {
        ArraysKt___ArraysJvmKt.sortWith(comparableArr, AnonymousClass002.A14(comparableArr));
    }

    public static final void sortDescending(Comparable[] comparableArr, int i, int i2) {
        ArraysKt___ArraysJvmKt.sortWith(comparableArr, AnonymousClass002.A14(comparableArr), i, i2);
    }

    public static final Object find(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        for (Object obj : objArr) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return obj;
            }
        }
        return null;
    }

    public static final Object firstOrNull(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        for (Object obj : objArr) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return obj;
            }
        }
        return null;
    }

    public static final Object first(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        for (Object obj : objArr) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return obj;
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final byte first(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        for (byte b : bArr) {
            if (AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                return b;
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final char first(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        for (char c : cArr) {
            if (AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                return c;
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final float first(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        for (float f : fArr) {
            if (AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                return f;
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final int first(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        for (int i : iArr) {
            if (AnonymousClass000.A1b(Integer.valueOf(i), function1)) {
                return i;
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final short first(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        for (short s : sArr) {
            if (AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                return s;
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final boolean first(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        for (boolean z : zArr) {
            if (AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                return z;
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final Boolean find(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        for (boolean z : zArr) {
            if (AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                return Boolean.valueOf(z);
            }
        }
        return null;
    }

    public static final Boolean firstOrNull(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        for (boolean z : zArr) {
            if (AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                return Boolean.valueOf(z);
            }
        }
        return null;
    }

    public static final Byte find(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        for (byte b : bArr) {
            if (AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                return Byte.valueOf(b);
            }
        }
        return null;
    }

    public static final Byte firstOrNull(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        for (byte b : bArr) {
            if (AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                return Byte.valueOf(b);
            }
        }
        return null;
    }

    public static final Character find(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        for (char c : cArr) {
            if (AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                return Character.valueOf(c);
            }
        }
        return null;
    }

    public static final Character firstOrNull(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        for (char c : cArr) {
            if (AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                return Character.valueOf(c);
            }
        }
        return null;
    }

    public static final Float find(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        for (float f : fArr) {
            if (AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                return Float.valueOf(f);
            }
        }
        return null;
    }

    public static final Float firstOrNull(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        for (float f : fArr) {
            if (AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                return Float.valueOf(f);
            }
        }
        return null;
    }

    public static final Integer find(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        for (int i : iArr) {
            if (AnonymousClass000.A1b(Integer.valueOf(i), function1)) {
                return Integer.valueOf(i);
            }
        }
        return null;
    }

    public static final Integer firstOrNull(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        for (int i : iArr) {
            if (AnonymousClass000.A1b(Integer.valueOf(i), function1)) {
                return Integer.valueOf(i);
            }
        }
        return null;
    }

    public static final Short find(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        for (short s : sArr) {
            if (AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                return Short.valueOf(s);
            }
        }
        return null;
    }

    public static final Short firstOrNull(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        for (short s : sArr) {
            if (AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                return Short.valueOf(s);
            }
        }
        return null;
    }

    public static final int count(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0R(bArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    public static final int count(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0T(cArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    public static final int count(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0V(dArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    public static final int count(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0W(fArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    public static final int count(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass001.A0k(iArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    public static final int count(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0a(jArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    public static final int count(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0h(sArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    public static final int count(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0Q(zArr, i2), function1)) {
                i++;
            }
        }
        return i;
    }

    public static final int count(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int i = 0;
        for (Object obj : objArr) {
            if (AnonymousClass000.A1b(obj, function1)) {
                i++;
            }
        }
        return i;
    }

    public static final int sumBy(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int i = 0;
        for (Object obj : objArr) {
            i = AnonymousClass000.A0F(obj, function1, i);
        }
        return i;
    }

    public static final int sumOfInt(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int i = 0;
        for (Object obj : objArr) {
            i = AnonymousClass000.A0F(obj, function1, i);
        }
        return i;
    }

    public static final int sumBy(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0R(bArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfInt(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0R(bArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumBy(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0T(cArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfInt(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0T(cArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumBy(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0V(dArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfInt(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0V(dArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumBy(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0W(fArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfInt(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0W(fArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumBy(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass001.A0k(iArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfInt(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass001.A0k(iArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumBy(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0a(jArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfInt(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0a(jArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumBy(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0h(sArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfInt(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0h(sArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumBy(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0Q(zArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfInt(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass000.A0F(AnonymousClass000.A0Q(zArr, i2), function1, i);
        }
        return i;
    }

    public static final List distinct(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return CollectionsKt___CollectionsKt.toList(toMutableSet(bArr));
    }

    public static final List distinct(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return CollectionsKt___CollectionsKt.toList(toMutableSet(cArr));
    }

    public static final List distinct(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return CollectionsKt___CollectionsKt.toList(toMutableSet(dArr));
    }

    public static final List distinct(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return CollectionsKt___CollectionsKt.toList(toMutableSet(fArr));
    }

    public static final List distinct(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return CollectionsKt___CollectionsKt.toList(toMutableSet(iArr));
    }

    public static final List distinct(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return CollectionsKt___CollectionsKt.toList(toMutableSet(jArr));
    }

    public static final List distinct(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return CollectionsKt___CollectionsKt.toList(toMutableSet(objArr));
    }

    public static final List distinct(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return CollectionsKt___CollectionsKt.toList(toMutableSet(sArr));
    }

    public static final List distinct(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return CollectionsKt___CollectionsKt.toList(toMutableSet(zArr));
    }

    public static final HashSet toHashSet(byte[] bArr) {
        HashSet A0x = AnonymousClass002.A0x(AnonymousClass001.A0J(bArr));
        toCollection(bArr, (Collection) A0x);
        return A0x;
    }

    public static final Set toMutableSet(byte[] bArr) {
        LinkedHashSet A15 = AnonymousClass000.A15(AnonymousClass001.A0J(bArr));
        toCollection(bArr, (Collection) A15);
        return A15;
    }

    public static final Set toMutableSet(double[] dArr) {
        LinkedHashSet A15 = AnonymousClass000.A15(AnonymousClass001.A0L(dArr));
        toCollection(dArr, A15);
        return A15;
    }

    public static final HashSet toHashSet(double[] dArr) {
        HashSet A0x = AnonymousClass002.A0x(AnonymousClass001.A0L(dArr));
        toCollection(dArr, A0x);
        return A0x;
    }

    public static final HashSet toHashSet(boolean[] zArr) {
        HashSet A0x = AnonymousClass002.A0x(AnonymousClass002.A0Q(zArr));
        toCollection(zArr, A0x);
        return A0x;
    }

    public static final Set toMutableSet(boolean[] zArr) {
        LinkedHashSet A15 = AnonymousClass000.A15(AnonymousClass002.A0Q(zArr));
        toCollection(zArr, A15);
        return A15;
    }

    public static final Set toMutableSet(float[] fArr) {
        LinkedHashSet A15 = AnonymousClass000.A15(AnonymousClass001.A0M(fArr));
        toCollection(fArr, (Collection) A15);
        return A15;
    }

    public static final HashSet toHashSet(float[] fArr) {
        HashSet A0x = AnonymousClass002.A0x(AnonymousClass001.A0M(fArr));
        toCollection(fArr, (Collection) A0x);
        return A0x;
    }

    public static final HashSet toHashSet(int[] iArr) {
        HashSet A0x = AnonymousClass002.A0x(AnonymousClass001.A0N(iArr));
        toCollection(iArr, (Collection) A0x);
        return A0x;
    }

    public static final Set toMutableSet(int[] iArr) {
        LinkedHashSet A15 = AnonymousClass000.A15(AnonymousClass001.A0N(iArr));
        toCollection(iArr, (Collection) A15);
        return A15;
    }

    public static final Set toMutableSet(long[] jArr) {
        LinkedHashSet A15 = AnonymousClass000.A15(AnonymousClass001.A0O(jArr));
        toCollection(jArr, (Collection) A15);
        return A15;
    }

    public static final HashSet toHashSet(long[] jArr) {
        HashSet A0x = AnonymousClass002.A0x(AnonymousClass001.A0O(jArr));
        toCollection(jArr, (Collection) A0x);
        return A0x;
    }

    public static final HashSet toHashSet(Object[] objArr) {
        HashSet A0x = AnonymousClass002.A0x(AnonymousClass001.A0P(objArr));
        toCollection(objArr, A0x);
        return A0x;
    }

    public static final Set toMutableSet(Object[] objArr) {
        LinkedHashSet A15 = AnonymousClass000.A15(AnonymousClass001.A0P(objArr));
        toCollection(objArr, A15);
        return A15;
    }

    public static final Set toMutableSet(short[] sArr) {
        LinkedHashSet A15 = AnonymousClass000.A15(AnonymousClass001.A0Q(sArr));
        toCollection(sArr, (Collection) A15);
        return A15;
    }

    public static final HashSet toHashSet(short[] sArr) {
        HashSet A0x = AnonymousClass002.A0x(AnonymousClass001.A0Q(sArr));
        toCollection(sArr, (Collection) A0x);
        return A0x;
    }

    public static final List reversed(Object[] objArr) {
        if (AnonymousClass001.A0P(objArr) == 0) {
            return EmptyList.INSTANCE;
        }
        List mutableList = toMutableList(objArr);
        CollectionsKt___CollectionsJvmKt.reverse(mutableList);
        return mutableList;
    }

    public static final List reversed(byte[] bArr) {
        if (AnonymousClass001.A0J(bArr) == 0) {
            return EmptyList.INSTANCE;
        }
        List mutableList = toMutableList(bArr);
        CollectionsKt___CollectionsJvmKt.reverse(mutableList);
        return mutableList;
    }

    public static final List reversed(char[] cArr) {
        if (AnonymousClass001.A0K(cArr) == 0) {
            return EmptyList.INSTANCE;
        }
        List mutableList = toMutableList(cArr);
        CollectionsKt___CollectionsJvmKt.reverse(mutableList);
        return mutableList;
    }

    public static final List reversed(double[] dArr) {
        if (AnonymousClass001.A0L(dArr) == 0) {
            return EmptyList.INSTANCE;
        }
        List mutableList = toMutableList(dArr);
        CollectionsKt___CollectionsJvmKt.reverse(mutableList);
        return mutableList;
    }

    public static final List reversed(float[] fArr) {
        if (AnonymousClass001.A0M(fArr) == 0) {
            return EmptyList.INSTANCE;
        }
        List mutableList = toMutableList(fArr);
        CollectionsKt___CollectionsJvmKt.reverse(mutableList);
        return mutableList;
    }

    public static final List reversed(int[] iArr) {
        if (AnonymousClass001.A0N(iArr) == 0) {
            return EmptyList.INSTANCE;
        }
        List mutableList = toMutableList(iArr);
        CollectionsKt___CollectionsJvmKt.reverse(mutableList);
        return mutableList;
    }

    public static final List reversed(long[] jArr) {
        if (AnonymousClass001.A0O(jArr) == 0) {
            return EmptyList.INSTANCE;
        }
        List mutableList = toMutableList(jArr);
        CollectionsKt___CollectionsJvmKt.reverse(mutableList);
        return mutableList;
    }

    public static final List reversed(short[] sArr) {
        if (AnonymousClass001.A0Q(sArr) == 0) {
            return EmptyList.INSTANCE;
        }
        List mutableList = toMutableList(sArr);
        CollectionsKt___CollectionsJvmKt.reverse(mutableList);
        return mutableList;
    }

    public static final List reversed(boolean[] zArr) {
        if (AnonymousClass002.A0Q(zArr) == 0) {
            return EmptyList.INSTANCE;
        }
        List mutableList = toMutableList(zArr);
        CollectionsKt___CollectionsJvmKt.reverse(mutableList);
        return mutableList;
    }

    public static final Iterable asIterable(short[] sArr) {
        if (AnonymousClass001.A0Q(sArr) == 0) {
            return EmptyList.INSTANCE;
        }
        return new ArraysKt___ArraysKt$asIterable$$inlined$Iterable$3(sArr);
    }

    public static final Sequence asSequence(final short[] sArr) {
        if (AnonymousClass001.A0Q(sArr) == 0) {
            return EmptySequence.INSTANCE;
        }
        return new Sequence() { // from class: kotlin.collections.ArraysKt___ArraysKt$asSequence$$inlined$Sequence$3
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return ArrayIteratorsKt.iterator(sArr);
            }
        };
    }

    public static final Iterable asIterable(byte[] bArr) {
        if (AnonymousClass001.A0J(bArr) == 0) {
            return EmptyList.INSTANCE;
        }
        return new ArraysKt___ArraysKt$asIterable$$inlined$Iterable$2(bArr);
    }

    public static final Sequence asSequence(final byte[] bArr) {
        if (AnonymousClass001.A0J(bArr) == 0) {
            return EmptySequence.INSTANCE;
        }
        return new Sequence() { // from class: kotlin.collections.ArraysKt___ArraysKt$asSequence$$inlined$Sequence$2
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return ArrayIteratorsKt.iterator(bArr);
            }
        };
    }

    public static final Iterable asIterable(char[] cArr) {
        if (AnonymousClass001.A0K(cArr) == 0) {
            return EmptyList.INSTANCE;
        }
        return new ArraysKt___ArraysKt$asIterable$$inlined$Iterable$9(cArr);
    }

    public static final Sequence asSequence(final char[] cArr) {
        if (AnonymousClass001.A0K(cArr) == 0) {
            return EmptySequence.INSTANCE;
        }
        return new Sequence() { // from class: kotlin.collections.ArraysKt___ArraysKt$asSequence$$inlined$Sequence$9
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return ArrayIteratorsKt.iterator(cArr);
            }
        };
    }

    public static final Iterable asIterable(double[] dArr) {
        if (AnonymousClass001.A0L(dArr) == 0) {
            return EmptyList.INSTANCE;
        }
        return new ArraysKt___ArraysKt$asIterable$$inlined$Iterable$7(dArr);
    }

    public static final Sequence asSequence(final double[] dArr) {
        if (AnonymousClass001.A0L(dArr) == 0) {
            return EmptySequence.INSTANCE;
        }
        return new Sequence() { // from class: kotlin.collections.ArraysKt___ArraysKt$asSequence$$inlined$Sequence$7
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return ArrayIteratorsKt.iterator(dArr);
            }
        };
    }

    public static final Iterable asIterable(float[] fArr) {
        if (AnonymousClass001.A0M(fArr) == 0) {
            return EmptyList.INSTANCE;
        }
        return new ArraysKt___ArraysKt$asIterable$$inlined$Iterable$6(fArr);
    }

    public static final Sequence asSequence(final float[] fArr) {
        if (AnonymousClass001.A0M(fArr) == 0) {
            return EmptySequence.INSTANCE;
        }
        return new Sequence() { // from class: kotlin.collections.ArraysKt___ArraysKt$asSequence$$inlined$Sequence$6
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return ArrayIteratorsKt.iterator(fArr);
            }
        };
    }

    public static final Iterable asIterable(int[] iArr) {
        if (AnonymousClass001.A0N(iArr) == 0) {
            return EmptyList.INSTANCE;
        }
        return new ArraysKt___ArraysKt$asIterable$$inlined$Iterable$4(iArr);
    }

    public static final Sequence asSequence(final int[] iArr) {
        if (AnonymousClass001.A0N(iArr) == 0) {
            return EmptySequence.INSTANCE;
        }
        return new Sequence() { // from class: kotlin.collections.ArraysKt___ArraysKt$asSequence$$inlined$Sequence$4
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return ArrayIteratorsKt.iterator(iArr);
            }
        };
    }

    public static final Iterable asIterable(long[] jArr) {
        if (AnonymousClass001.A0O(jArr) == 0) {
            return EmptyList.INSTANCE;
        }
        return new ArraysKt___ArraysKt$asIterable$$inlined$Iterable$5(jArr);
    }

    public static final Sequence asSequence(final long[] jArr) {
        if (AnonymousClass001.A0O(jArr) == 0) {
            return EmptySequence.INSTANCE;
        }
        return new Sequence() { // from class: kotlin.collections.ArraysKt___ArraysKt$asSequence$$inlined$Sequence$5
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return ArrayIteratorsKt.iterator(jArr);
            }
        };
    }

    public static final Iterable asIterable(Object[] objArr) {
        if (AnonymousClass001.A0P(objArr) == 0) {
            return EmptyList.INSTANCE;
        }
        return new ArraysKt___ArraysKt$asIterable$$inlined$Iterable$1(objArr);
    }

    public static final Sequence asSequence(final Object[] objArr) {
        if (AnonymousClass001.A0P(objArr) == 0) {
            return EmptySequence.INSTANCE;
        }
        return new Sequence() { // from class: kotlin.collections.ArraysKt___ArraysKt$asSequence$$inlined$Sequence$1
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return ArrayIteratorKt.iterator(objArr);
            }
        };
    }

    public static final Iterable asIterable(boolean[] zArr) {
        if (AnonymousClass002.A0Q(zArr) == 0) {
            return EmptyList.INSTANCE;
        }
        return new ArraysKt___ArraysKt$asIterable$$inlined$Iterable$8(zArr);
    }

    public static final Sequence asSequence(final boolean[] zArr) {
        if (AnonymousClass002.A0Q(zArr) == 0) {
            return EmptySequence.INSTANCE;
        }
        return new Sequence() { // from class: kotlin.collections.ArraysKt___ArraysKt$asSequence$$inlined$Sequence$8
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                return ArrayIteratorsKt.iterator(zArr);
            }
        };
    }

    public static final void forEach(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        for (Object obj : objArr) {
            function1.invoke(obj);
        }
    }

    public static final Object[] onEach(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        for (Object obj : objArr) {
            function1.invoke(obj);
        }
        return objArr;
    }

    public static final byte[] onEach(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0R(bArr, i));
        }
        return bArr;
    }

    public static final void forEach(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0R(bArr, i));
        }
    }

    public static final void forEach(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0T(cArr, i));
        }
    }

    public static final void forEach(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0V(dArr, i));
        }
    }

    public static final void forEach(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0W(fArr, i));
        }
    }

    public static final void forEach(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass001.A0k(iArr, i));
        }
    }

    public static final void forEach(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0a(jArr, i));
        }
    }

    public static final void forEach(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0h(sArr, i));
        }
    }

    public static final void forEach(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0Q(zArr, i));
        }
    }

    public static final boolean[] onEach(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0Q(zArr, i));
        }
        return zArr;
    }

    public static final char[] onEach(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0T(cArr, i));
        }
        return cArr;
    }

    public static final double[] onEach(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0V(dArr, i));
        }
        return dArr;
    }

    public static final float[] onEach(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0W(fArr, i));
        }
        return fArr;
    }

    public static final int[] onEach(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass001.A0k(iArr, i));
        }
        return iArr;
    }

    public static final long[] onEach(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0a(jArr, i));
        }
        return jArr;
    }

    public static final short[] onEach(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            function1.invoke(AnonymousClass000.A0h(sArr, i));
        }
        return sArr;
    }

    public static final Collection toCollection(byte[] bArr, Collection collection) {
        AnonymousClass000.A1L(bArr, collection);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            collection.add(AnonymousClass000.A0R(bArr, i));
        }
        return collection;
    }

    public static final Collection toCollection(char[] cArr, Collection collection) {
        AnonymousClass000.A1L(cArr, collection);
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            collection.add(AnonymousClass000.A0T(cArr, i));
        }
        return collection;
    }

    public static final Collection toCollection(double[] dArr, Collection collection) {
        AnonymousClass000.A1L(dArr, collection);
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            collection.add(AnonymousClass000.A0V(dArr, i));
        }
        return collection;
    }

    public static final Collection toCollection(float[] fArr, Collection collection) {
        AnonymousClass000.A1L(fArr, collection);
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            collection.add(AnonymousClass000.A0W(fArr, i));
        }
        return collection;
    }

    public static final Collection toCollection(int[] iArr, Collection collection) {
        AnonymousClass000.A1L(iArr, collection);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            collection.add(AnonymousClass001.A0k(iArr, i));
        }
        return collection;
    }

    public static final Collection toCollection(long[] jArr, Collection collection) {
        AnonymousClass000.A1L(jArr, collection);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            collection.add(AnonymousClass000.A0a(jArr, i));
        }
        return collection;
    }

    public static final Collection toCollection(short[] sArr, Collection collection) {
        AnonymousClass000.A1L(sArr, collection);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            collection.add(AnonymousClass000.A0h(sArr, i));
        }
        return collection;
    }

    public static final Collection toCollection(boolean[] zArr, Collection collection) {
        AnonymousClass000.A1L(zArr, collection);
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            collection.add(AnonymousClass000.A0Q(zArr, i));
        }
        return collection;
    }

    public static final Collection toCollection(Object[] objArr, Collection collection) {
        AnonymousClass000.A1L(objArr, collection);
        for (Object obj : objArr) {
            collection.add(obj);
        }
        return collection;
    }

    public static final Map associateTo(Object[] objArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(objArr, map);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        int i = 0;
        while (i < A0P) {
            i = AnonymousClass000.A0E(objArr[i], map, function1, i);
        }
        return map;
    }

    public static final Map associateWithTo(Object[] objArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(objArr, map);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        int i = 0;
        while (i < A0P) {
            i = AnonymousClass002.A0G(objArr[i], map, function1, i);
        }
        return map;
    }

    public static final Collection flatMapTo(Object[] objArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        int i = 0;
        while (i < A0P) {
            i = AnonymousClass000.A0C(objArr[i], collection, function1, i);
        }
        return collection;
    }

    public static final Collection mapTo(Object[] objArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        int i = 0;
        while (i < A0P) {
            i = AnonymousClass001.A0B(objArr[i], collection, function1, i);
        }
        return collection;
    }

    public static final Collection mapTo(byte[] bArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        int i = 0;
        while (i < A0D) {
            i = AnonymousClass001.A0B(AnonymousClass000.A0R(bArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Map associateTo(byte[] bArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(bArr, map);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        int i = 0;
        while (i < A0D) {
            i = AnonymousClass000.A0E(AnonymousClass000.A0R(bArr, i), map, function1, i);
        }
        return map;
    }

    public static final Map associateWithTo(byte[] bArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(bArr, map);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        int i = 0;
        while (i < A0D) {
            i = AnonymousClass002.A0G(AnonymousClass000.A0R(bArr, i), map, function1, i);
        }
        return map;
    }

    public static final Collection flatMapTo(byte[] bArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        int i = 0;
        while (i < A0D) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0R(bArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Collection mapTo(char[] cArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(cArr, collection);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        int i = 0;
        while (i < A0H) {
            i = AnonymousClass001.A0B(AnonymousClass000.A0T(cArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Map associateTo(char[] cArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(cArr, map);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        int i = 0;
        while (i < A0H) {
            i = AnonymousClass000.A0E(AnonymousClass000.A0T(cArr, i), map, function1, i);
        }
        return map;
    }

    public static final Map associateWithTo(char[] cArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(cArr, map);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        int i = 0;
        while (i < A0H) {
            i = AnonymousClass002.A0G(AnonymousClass000.A0T(cArr, i), map, function1, i);
        }
        return map;
    }

    public static final Collection flatMapTo(char[] cArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(cArr, collection);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        int i = 0;
        while (i < A0H) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0T(cArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Collection flatMapTo(double[] dArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(dArr, collection);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        int i = 0;
        while (i < A0I) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0V(dArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Map associateTo(double[] dArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(dArr, map);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        int i = 0;
        while (i < A0I) {
            i = AnonymousClass000.A0E(AnonymousClass000.A0V(dArr, i), map, function1, i);
        }
        return map;
    }

    public static final Map associateWithTo(double[] dArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(dArr, map);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        int i = 0;
        while (i < A0I) {
            i = AnonymousClass002.A0G(AnonymousClass000.A0V(dArr, i), map, function1, i);
        }
        return map;
    }

    public static final Collection mapTo(double[] dArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(dArr, collection);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        int i = 0;
        while (i < A0I) {
            i = AnonymousClass001.A0B(AnonymousClass000.A0V(dArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Collection mapTo(float[] fArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(fArr, collection);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        int i = 0;
        while (i < A0J) {
            i = AnonymousClass001.A0B(AnonymousClass000.A0W(fArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Map associateTo(float[] fArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(fArr, map);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        int i = 0;
        while (i < A0J) {
            i = AnonymousClass000.A0E(AnonymousClass000.A0W(fArr, i), map, function1, i);
        }
        return map;
    }

    public static final Map associateWithTo(float[] fArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(fArr, map);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        int i = 0;
        while (i < A0J) {
            i = AnonymousClass002.A0G(AnonymousClass000.A0W(fArr, i), map, function1, i);
        }
        return map;
    }

    public static final Collection flatMapTo(float[] fArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(fArr, collection);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        int i = 0;
        while (i < A0J) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0W(fArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Collection flatMapTo(int[] iArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        int i = 0;
        while (i < A0E) {
            i = AnonymousClass000.A0C(AnonymousClass001.A0k(iArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Map associateWithTo(int[] iArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(iArr, map);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        int i = 0;
        while (i < A0E) {
            i = AnonymousClass002.A0G(AnonymousClass001.A0k(iArr, i), map, function1, i);
        }
        return map;
    }

    public static final Map associateWithTo(long[] jArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(jArr, map);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        int i = 0;
        while (i < A0F) {
            i = AnonymousClass002.A0G(AnonymousClass000.A0a(jArr, i), map, function1, i);
        }
        return map;
    }

    public static final Map associateTo(long[] jArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(jArr, map);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        int i = 0;
        while (i < A0F) {
            i = AnonymousClass000.A0E(AnonymousClass000.A0a(jArr, i), map, function1, i);
        }
        return map;
    }

    public static final Collection flatMapTo(long[] jArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        int i = 0;
        while (i < A0F) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0a(jArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Collection mapTo(long[] jArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        int i = 0;
        while (i < A0F) {
            i = AnonymousClass001.A0B(AnonymousClass000.A0a(jArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Collection flatMapTo(short[] sArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        int i = 0;
        while (i < A0G) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0h(sArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Map associateTo(short[] sArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(sArr, map);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        int i = 0;
        while (i < A0G) {
            i = AnonymousClass000.A0E(AnonymousClass000.A0h(sArr, i), map, function1, i);
        }
        return map;
    }

    public static final Map associateWithTo(short[] sArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(sArr, map);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        int i = 0;
        while (i < A0G) {
            i = AnonymousClass002.A0G(AnonymousClass000.A0h(sArr, i), map, function1, i);
        }
        return map;
    }

    public static final Collection mapTo(short[] sArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        int i = 0;
        while (i < A0G) {
            i = AnonymousClass001.A0B(AnonymousClass000.A0h(sArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Collection flatMapTo(boolean[] zArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(zArr, collection);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        int i = 0;
        while (i < A0K) {
            i = AnonymousClass000.A0C(AnonymousClass000.A0Q(zArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Map associateTo(boolean[] zArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(zArr, map);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        int i = 0;
        while (i < A0K) {
            i = AnonymousClass000.A0E(AnonymousClass000.A0Q(zArr, i), map, function1, i);
        }
        return map;
    }

    public static final Map associateWithTo(boolean[] zArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(zArr, map);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        int i = 0;
        while (i < A0K) {
            i = AnonymousClass002.A0G(AnonymousClass000.A0Q(zArr, i), map, function1, i);
        }
        return map;
    }

    public static final Collection mapTo(boolean[] zArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(zArr, collection);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        int i = 0;
        while (i < A0K) {
            i = AnonymousClass001.A0B(AnonymousClass000.A0Q(zArr, i), collection, function1, i);
        }
        return collection;
    }

    public static final Collection mapTo(int[] iArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        for (int i = 0; i < A0E; i++) {
            collection.add(AnonymousClass000.A0g(function1, iArr[i]));
        }
        return collection;
    }

    public static final byte component1(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr[0];
    }

    public static final byte component2(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr[1];
    }

    public static final byte component3(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr[2];
    }

    public static final byte component4(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr[3];
    }

    public static final byte component5(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr[4];
    }

    public static final char component1(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return cArr[0];
    }

    public static final char component2(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return cArr[1];
    }

    public static final char component3(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return cArr[2];
    }

    public static final char component4(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return cArr[3];
    }

    public static final char component5(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return cArr[4];
    }

    public static final float component1(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return fArr[0];
    }

    public static final int component1(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr[0];
    }

    public static final float component2(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return fArr[1];
    }

    public static final int component2(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr[1];
    }

    public static final float component3(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return fArr[2];
    }

    public static final int component3(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr[2];
    }

    public static final float component4(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return fArr[3];
    }

    public static final int component4(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr[3];
    }

    public static final float component5(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return fArr[4];
    }

    public static final int component5(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return iArr[4];
    }

    public static final short component1(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr[0];
    }

    public static final short component2(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr[1];
    }

    public static final short component3(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr[2];
    }

    public static final short component4(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr[3];
    }

    public static final short component5(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return sArr[4];
    }

    public static final boolean component1(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return zArr[0];
    }

    public static final boolean component2(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return zArr[1];
    }

    public static final boolean component3(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return zArr[2];
    }

    public static final boolean component4(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return zArr[3];
    }

    public static final boolean component5(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return zArr[4];
    }

    public static final double component1(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return dArr[0];
    }

    public static final long component1(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr[0];
    }

    public static final double component2(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return dArr[1];
    }

    public static final long component2(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr[1];
    }

    public static final double component3(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return dArr[2];
    }

    public static final long component3(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr[2];
    }

    public static final double component4(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return dArr[3];
    }

    public static final long component4(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr[3];
    }

    public static final double component5(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return dArr[4];
    }

    public static final long component5(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return jArr[4];
    }

    public static final Collection filterTo(Object[] objArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        for (int i = 0; i < A0P; i++) {
            Object obj = objArr[i];
            if (AnonymousClass000.A1b(obj, function1)) {
                collection.add(obj);
            }
        }
        return collection;
    }

    public static final Collection filterNotTo(Object[] objArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        for (int i = 0; i < A0P; i++) {
            Object obj = objArr[i];
            if (!AnonymousClass000.A1b(obj, function1)) {
                collection.add(obj);
            }
        }
        return collection;
    }

    public static final Map associateByTo(Object[] objArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(objArr, map);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        for (int i = 0; i < A0P; i++) {
            Object obj = objArr[i];
            map.put(function1.invoke(obj), obj);
        }
        return map;
    }

    public static final Map groupByTo(Object[] objArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(objArr, map);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        for (int i = 0; i < A0P; i++) {
            Object obj = objArr[i];
            ((List) AnonymousClass000.A0e(obj, map, function1)).add(obj);
        }
        return map;
    }

    public static final Map groupByTo(Object[] objArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(objArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = objArr.length;
        int i = 0;
        while (i < length) {
            Object obj = objArr[i];
            i = AnonymousClass000.A0D(obj, (List) AnonymousClass000.A0e(obj, map, function1), function12, i);
        }
        return map;
    }

    public static final Map associateByTo(Object[] objArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(objArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = objArr.length;
        int i = 0;
        while (i < length) {
            Object obj = objArr[i];
            i = AnonymousClass002.A0E(obj, function1.invoke(obj), map, function12, i);
        }
        return map;
    }

    public static final Boolean maxByOrNull(boolean[] zArr, Function1 function1) {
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

    public static final Boolean minByOrNull(boolean[] zArr, Function1 function1) {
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

    public static final boolean minByOrThrow(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return z;
    }

    public static final boolean maxByOrThrow(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return z;
    }

    public static final char maxByOrThrow(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return c;
    }

    public static final char minByOrThrow(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return c;
    }

    public static final float minByOrThrow(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return f;
    }

    public static final float maxByOrThrow(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return f;
    }

    public static final int maxByOrThrow(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return i;
    }

    public static final int minByOrThrow(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return i;
    }

    public static final byte maxByOrThrow(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return b;
    }

    public static final byte minByOrThrow(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return b;
    }

    public static final short maxByOrThrow(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return s;
    }

    public static final short minByOrThrow(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return s;
    }

    public static final Short maxByOrNull(short[] sArr, Function1 function1) {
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

    public static final Short minByOrNull(short[] sArr, Function1 function1) {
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

    public static final Byte minByOrNull(byte[] bArr, Function1 function1) {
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

    public static final Byte maxByOrNull(byte[] bArr, Function1 function1) {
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

    public static final Integer minByOrNull(int[] iArr, Function1 function1) {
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

    public static final Integer maxByOrNull(int[] iArr, Function1 function1) {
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

    public static final Float minByOrNull(float[] fArr, Function1 function1) {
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

    public static final Float maxByOrNull(float[] fArr, Function1 function1) {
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

    public static final Character maxByOrNull(char[] cArr, Function1 function1) {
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

    public static final Character minByOrNull(char[] cArr, Function1 function1) {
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

    public static final Object minByOrThrow(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Object obj = objArr[0];
        int i = length - 1;
        if (i != 0) {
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
        }
        return obj;
    }

    public static final Object maxByOrThrow(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Object obj = objArr[0];
        int i = length - 1;
        if (i != 0) {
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
        }
        return obj;
    }

    public static final Object maxByOrNull(Object[] objArr, Function1 function1) {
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

    public static final Object minByOrNull(Object[] objArr, Function1 function1) {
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

    public static final Double maxByOrNull(double[] dArr, Function1 function1) {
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

    public static final Double minByOrNull(double[] dArr, Function1 function1) {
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

    public static final double minByOrThrow(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return d;
    }

    public static final double maxByOrThrow(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return d;
    }

    public static final long maxByOrThrow(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return j;
    }

    public static final long minByOrThrow(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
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
        return j;
    }

    public static final Long maxByOrNull(long[] jArr, Function1 function1) {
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

    public static final Long minByOrNull(long[] jArr, Function1 function1) {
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

    public static final void sortDescending(byte[] bArr) {
        if (AnonymousClass001.A0J(bArr) > 1) {
            ArraysKt___ArraysJvmKt.sort(bArr);
            reverse(bArr);
        }
    }

    public static final void sortDescending(char[] cArr) {
        if (AnonymousClass001.A0K(cArr) > 1) {
            ArraysKt___ArraysJvmKt.sort(cArr);
            reverse(cArr);
        }
    }

    public static final void sortDescending(double[] dArr) {
        if (AnonymousClass001.A0L(dArr) > 1) {
            ArraysKt___ArraysJvmKt.sort(dArr);
            reverse(dArr);
        }
    }

    public static final void sortDescending(float[] fArr) {
        if (AnonymousClass001.A0M(fArr) > 1) {
            ArraysKt___ArraysJvmKt.sort(fArr);
            reverse(fArr);
        }
    }

    public static final void sortDescending(int[] iArr) {
        if (AnonymousClass001.A0N(iArr) > 1) {
            ArraysKt___ArraysJvmKt.sort(iArr);
            reverse(iArr);
        }
    }

    public static final void sortDescending(long[] jArr) {
        if (AnonymousClass001.A0O(jArr) > 1) {
            ArraysKt___ArraysJvmKt.sort(jArr);
            reverse(jArr);
        }
    }

    public static final void sortDescending(short[] sArr) {
        if (AnonymousClass001.A0Q(sArr) > 1) {
            ArraysKt___ArraysJvmKt.sort(sArr);
            reverse(sArr);
        }
    }

    public static final List sortedBy(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        return sortedWith(bArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
    }

    public static final List sortedBy(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        return sortedWith(cArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
    }

    public static final List sortedBy(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        return sortedWith(dArr, new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
    }

    public static final List sortedBy(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        return sortedWith(fArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
    }

    public static final List sortedBy(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        return sortedWith(iArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
    }

    public static final List sortedBy(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        return sortedWith(jArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
    }

    public static final List sortedBy(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        return sortedWith(sArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
    }

    public static final List sortedBy(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        return sortedWith(zArr, new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
    }

    public static final List sortedByDescending(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        return sortedWith(zArr, new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
    }

    public static final List sortedByDescending(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        return sortedWith(bArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
    }

    public static final List sortedByDescending(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        return sortedWith(cArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
    }

    public static final List sortedByDescending(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        return sortedWith(dArr, new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
    }

    public static final List sortedByDescending(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        return sortedWith(fArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
    }

    public static final List sortedByDescending(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        return sortedWith(iArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
    }

    public static final List sortedByDescending(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        return sortedWith(jArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
    }

    public static final List sortedByDescending(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        return sortedWith(sArr, (Comparator) new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
    }

    public static final List sortedBy(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        return ArraysKt___ArraysJvmKt.asList(sortedArrayWith(objArr, new ComparisonsKt__ComparisonsKt$compareBy$2(function1)));
    }

    public static final List sortedByDescending(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        return ArraysKt___ArraysJvmKt.asList(sortedArrayWith(objArr, new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1)));
    }

    public static final boolean all(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0R(bArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean all(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0T(cArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean all(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0V(dArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean all(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0W(fArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean all(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A0k(iArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean all(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0a(jArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean all(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0h(sArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean all(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0Q(zArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0Q(zArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final boolean none(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0Q(zArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0R(bArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final boolean none(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0R(bArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0T(cArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final boolean none(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0T(cArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0V(dArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final boolean none(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0V(dArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0W(fArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final boolean none(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0W(fArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass001.A0k(iArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final boolean none(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass001.A0k(iArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0a(jArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final boolean none(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0a(jArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0h(sArr, i), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final boolean none(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0h(sArr, i), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        for (Object obj : objArr) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final boolean none(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        for (Object obj : objArr) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean all(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        for (Object obj : objArr) {
            if (!AnonymousClass000.A1b(obj, function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final Map associate(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0B(AnonymousClass000.A0R(bArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associate(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0B(AnonymousClass000.A0T(cArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associate(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0B(AnonymousClass000.A0V(dArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associate(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0B(AnonymousClass000.A0W(fArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associate(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0B(AnonymousClass000.A0a(jArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associate(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0B(AnonymousClass000.A0h(sArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associate(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0B(AnonymousClass000.A0Q(zArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associateWith(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass002.A0F(AnonymousClass000.A0Q(zArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associateWith(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass002.A0F(AnonymousClass000.A0R(bArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associateWith(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass002.A0F(AnonymousClass000.A0V(dArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associateWith(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass002.A0F(AnonymousClass000.A0W(fArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associateWith(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass002.A0F(AnonymousClass001.A0k(iArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associateWith(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass002.A0F(AnonymousClass000.A0a(jArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associateWith(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass002.A0F(AnonymousClass000.A0h(sArr, i), A11, function1, i);
        }
        return A11;
    }

    public static final Map associateWith(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int length = objArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass002.A0F(objArr[i], A11, function1, i);
        }
        return A11;
    }

    public static final Map associate(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int length = objArr.length;
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(length));
        int i = 0;
        while (i < length) {
            i = AnonymousClass000.A0B(objArr[i], A11, function1, i);
        }
        return A11;
    }

    public static final List map(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int length = objArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(objArr[i], A0w, function1, i);
        }
        return A0w;
    }

    public static final List map(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A0R(bArr, i), A0w, function1, i);
        }
        return A0w;
    }

    public static final List map(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A0T(cArr, i), A0w, function1, i);
        }
        return A0w;
    }

    public static final List map(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A0V(dArr, i), A0w, function1, i);
        }
        return A0w;
    }

    public static final List map(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A0W(fArr, i), A0w, function1, i);
        }
        return A0w;
    }

    public static final List map(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A0a(jArr, i), A0w, function1, i);
        }
        return A0w;
    }

    public static final List map(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A0h(sArr, i), A0w, function1, i);
        }
        return A0w;
    }

    public static final List map(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        while (i < length) {
            i = AnonymousClass001.A0A(AnonymousClass000.A0Q(zArr, i), A0w, function1, i);
        }
        return A0w;
    }

    public static final Map associate(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(iArr.length));
        for (int i : iArr) {
            Pair pair = (Pair) AnonymousClass000.A0g(function1, i);
            A11.put(pair.first, pair.second);
        }
        return A11;
    }

    public static final Map associateBy(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(iArr.length));
        for (int i : iArr) {
            A11.put(AnonymousClass000.A0g(function1, i), Integer.valueOf(i));
        }
        return A11;
    }

    public static final Map associateBy(int[] iArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(iArr, function1);
        int A0E = AnonymousClass001.A0E(function12, iArr);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(A0E));
        for (int i = 0; i < A0E; i++) {
            int i2 = iArr[i];
            A11.put(AnonymousClass000.A0g(function1, i2), AnonymousClass000.A0g(function12, i2));
        }
        return A11;
    }

    public static final Map associateBy(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(objArr.length));
        for (Object obj : objArr) {
            A11.put(function1.invoke(obj), obj);
        }
        return A11;
    }

    public static final Map associateBy(Object[] objArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(objArr, function1);
        int A0P = AnonymousClass002.A0P(objArr, function12);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(A0P));
        int i = 0;
        while (i < A0P) {
            Object obj = objArr[i];
            i = AnonymousClass002.A0D(obj, function1.invoke(obj), A11, function12, i);
        }
        return A11;
    }

    public static final Map associateBy(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(zArr.length));
        for (boolean z : zArr) {
            AnonymousClass003.A0l(function1.invoke(Boolean.valueOf(z)), A11, z);
        }
        return A11;
    }

    public static final List zip(boolean[] zArr, boolean[] zArr2) {
        AnonymousClass000.A1L(zArr, zArr2);
        int min = Math.min(zArr.length, zArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(Boolean.valueOf(zArr[i]), Boolean.valueOf(zArr2[i]), A0w);
        }
        return A0w;
    }

    public static final List zip(byte[] bArr, byte[] bArr2) {
        AnonymousClass000.A1L(bArr, bArr2);
        int min = Math.min(bArr.length, bArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(Byte.valueOf(bArr[i]), Byte.valueOf(bArr2[i]), A0w);
        }
        return A0w;
    }

    public static final List zip(char[] cArr, char[] cArr2) {
        AnonymousClass000.A1L(cArr, cArr2);
        int min = Math.min(cArr.length, cArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(Character.valueOf(cArr[i]), Character.valueOf(cArr2[i]), A0w);
        }
        return A0w;
    }

    public static final List zip(float[] fArr, float[] fArr2) {
        AnonymousClass000.A1L(fArr, fArr2);
        int min = Math.min(fArr.length, fArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(Float.valueOf(fArr[i]), Float.valueOf(fArr2[i]), A0w);
        }
        return A0w;
    }

    public static final List zip(int[] iArr, int[] iArr2) {
        AnonymousClass000.A1L(iArr, iArr2);
        int min = Math.min(iArr.length, iArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(Integer.valueOf(iArr[i]), Integer.valueOf(iArr2[i]), A0w);
        }
        return A0w;
    }

    public static final List zip(short[] sArr, short[] sArr2) {
        AnonymousClass000.A1L(sArr, sArr2);
        int min = Math.min(sArr.length, sArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(Short.valueOf(sArr[i]), Short.valueOf(sArr2[i]), A0w);
        }
        return A0w;
    }

    public static final List zip(short[] sArr, Object[] objArr) {
        AnonymousClass000.A1L(sArr, objArr);
        int min = Math.min(sArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            short s = sArr[i];
            AnonymousClass000.A1P(Short.valueOf(s), objArr[i], A0w);
        }
        return A0w;
    }

    public static final List zip(byte[] bArr, Object[] objArr) {
        AnonymousClass000.A1L(bArr, objArr);
        int min = Math.min(bArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            byte b = bArr[i];
            AnonymousClass000.A1P(Byte.valueOf(b), objArr[i], A0w);
        }
        return A0w;
    }

    public static final List zip(char[] cArr, Object[] objArr) {
        AnonymousClass000.A1L(cArr, objArr);
        int min = Math.min(cArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            char c = cArr[i];
            AnonymousClass000.A1P(Character.valueOf(c), objArr[i], A0w);
        }
        return A0w;
    }

    public static final List zip(float[] fArr, Object[] objArr) {
        AnonymousClass000.A1L(fArr, objArr);
        int min = Math.min(fArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            float f = fArr[i];
            AnonymousClass000.A1P(Float.valueOf(f), objArr[i], A0w);
        }
        return A0w;
    }

    public static final List zip(int[] iArr, Object[] objArr) {
        AnonymousClass000.A1L(iArr, objArr);
        int min = Math.min(iArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            int i2 = iArr[i];
            AnonymousClass000.A1P(Integer.valueOf(i2), objArr[i], A0w);
        }
        return A0w;
    }

    public static final List zip(boolean[] zArr, Object[] objArr) {
        AnonymousClass000.A1L(zArr, objArr);
        int min = Math.min(zArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            boolean z = zArr[i];
            AnonymousClass000.A1P(Boolean.valueOf(z), objArr[i], A0w);
        }
        return A0w;
    }

    public static final List zip(Object[] objArr, Object[] objArr2) {
        AnonymousClass000.A1L(objArr, objArr2);
        int min = Math.min(objArr.length, objArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(objArr[i], objArr2[i], A0w);
        }
        return A0w;
    }

    public static final List zip(Object[] objArr, Object[] objArr2, Function2 function2) {
        AnonymousClass000.A1L(objArr, objArr2);
        int min = Math.min(AnonymousClass002.A0P(objArr, function2), objArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(objArr[i], objArr2[i], A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(byte[] bArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, objArr);
        int min = Math.min(AnonymousClass001.A0D(function2, bArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0R(bArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(byte[] bArr, byte[] bArr2, Function2 function2) {
        AnonymousClass000.A1L(bArr, bArr2);
        int min = Math.min(AnonymousClass001.A0D(function2, bArr), bArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0R(bArr, i), AnonymousClass000.A0R(bArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(char[] cArr, char[] cArr2, Function2 function2) {
        AnonymousClass000.A1L(cArr, cArr2);
        int min = Math.min(AnonymousClass002.A0H(function2, cArr), cArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0T(cArr, i), AnonymousClass000.A0T(cArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(char[] cArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(cArr, objArr);
        int min = Math.min(AnonymousClass002.A0H(function2, cArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0T(cArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(double[] dArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(dArr, objArr);
        int min = Math.min(AnonymousClass002.A0I(function2, dArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0V(dArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(double[] dArr, double[] dArr2, Function2 function2) {
        AnonymousClass000.A1L(dArr, dArr2);
        int min = Math.min(AnonymousClass002.A0I(function2, dArr), dArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0V(dArr, i), AnonymousClass000.A0V(dArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(float[] fArr, float[] fArr2, Function2 function2) {
        AnonymousClass000.A1L(fArr, fArr2);
        int min = Math.min(AnonymousClass002.A0J(function2, fArr), fArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0W(fArr, i), AnonymousClass000.A0W(fArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(float[] fArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(fArr, objArr);
        int min = Math.min(AnonymousClass002.A0J(function2, fArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0W(fArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(int[] iArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, objArr);
        int min = Math.min(AnonymousClass001.A0E(function2, iArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass001.A0k(iArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(int[] iArr, int[] iArr2, Function2 function2) {
        AnonymousClass000.A1L(iArr, iArr2);
        int min = Math.min(AnonymousClass001.A0E(function2, iArr), iArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass001.A0k(iArr, i), AnonymousClass001.A0k(iArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(long[] jArr, long[] jArr2, Function2 function2) {
        AnonymousClass000.A1L(jArr, jArr2);
        int min = Math.min(AnonymousClass001.A0F(function2, jArr), jArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0a(jArr, i), AnonymousClass000.A0a(jArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(long[] jArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, objArr);
        int min = Math.min(AnonymousClass001.A0F(function2, jArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0a(jArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(short[] sArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, objArr);
        int min = Math.min(AnonymousClass001.A0G(function2, sArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0h(sArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(short[] sArr, short[] sArr2, Function2 function2) {
        AnonymousClass000.A1L(sArr, sArr2);
        int min = Math.min(AnonymousClass001.A0G(function2, sArr), sArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0h(sArr, i), AnonymousClass000.A0h(sArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(boolean[] zArr, boolean[] zArr2, Function2 function2) {
        AnonymousClass000.A1L(zArr, zArr2);
        int min = Math.min(AnonymousClass002.A0K(function2, zArr), zArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0Q(zArr, i), AnonymousClass000.A0Q(zArr2, i), A0w, function2, i);
        }
        return A0w;
    }

    public static final List zip(boolean[] zArr, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(zArr, objArr);
        int min = Math.min(AnonymousClass002.A0K(function2, zArr), objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        int i = 0;
        while (i < min) {
            i = AnonymousClass000.A09(AnonymousClass000.A0Q(zArr, i), objArr[i], A0w, function2, i);
        }
        return A0w;
    }

    public static final Map associateBy(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(bArr.length));
        for (byte b : bArr) {
            A11.put(function1.invoke(Byte.valueOf(b)), Byte.valueOf(b));
        }
        return A11;
    }

    public static final Map associateBy(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(cArr.length));
        for (char c : cArr) {
            A11.put(function1.invoke(Character.valueOf(c)), Character.valueOf(c));
        }
        return A11;
    }

    public static final Map associateBy(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(fArr.length));
        for (float f : fArr) {
            A11.put(function1.invoke(Float.valueOf(f)), Float.valueOf(f));
        }
        return A11;
    }

    public static final Map associateBy(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(sArr.length));
        for (short s : sArr) {
            A11.put(function1.invoke(Short.valueOf(s)), Short.valueOf(s));
        }
        return A11;
    }

    public static final Map associateBy(short[] sArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(sArr, function1);
        int A0G = AnonymousClass001.A0G(function12, sArr);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(A0G));
        int i = 0;
        while (i < A0G) {
            short s = sArr[i];
            i = AnonymousClass002.A0D(Short.valueOf(s), function1.invoke(Short.valueOf(s)), A11, function12, i);
        }
        return A11;
    }

    public static final Map associateBy(byte[] bArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(bArr, function1);
        int A0D = AnonymousClass001.A0D(function12, bArr);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(A0D));
        int i = 0;
        while (i < A0D) {
            byte b = bArr[i];
            i = AnonymousClass002.A0D(Byte.valueOf(b), function1.invoke(Byte.valueOf(b)), A11, function12, i);
        }
        return A11;
    }

    public static final Map associateBy(char[] cArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(cArr, function1);
        int A0H = AnonymousClass002.A0H(function12, cArr);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(A0H));
        int i = 0;
        while (i < A0H) {
            char c = cArr[i];
            i = AnonymousClass002.A0D(Character.valueOf(c), function1.invoke(Character.valueOf(c)), A11, function12, i);
        }
        return A11;
    }

    public static final Map associateBy(float[] fArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(fArr, function1);
        int A0J = AnonymousClass002.A0J(function12, fArr);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(A0J));
        int i = 0;
        while (i < A0J) {
            float f = fArr[i];
            i = AnonymousClass002.A0D(Float.valueOf(f), function1.invoke(Float.valueOf(f)), A11, function12, i);
        }
        return A11;
    }

    public static final Map associateBy(boolean[] zArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(zArr, function1);
        int A0K = AnonymousClass002.A0K(function12, zArr);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(A0K));
        int i = 0;
        while (i < A0K) {
            boolean z = zArr[i];
            i = AnonymousClass002.A0D(Boolean.valueOf(z), function1.invoke(Boolean.valueOf(z)), A11, function12, i);
        }
        return A11;
    }

    public static final Map associateBy(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(dArr.length));
        for (double d : dArr) {
            A11.put(function1.invoke(Double.valueOf(d)), Double.valueOf(d));
        }
        return A11;
    }

    public static final Map associateBy(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(jArr.length));
        for (long j : jArr) {
            A11.put(function1.invoke(Long.valueOf(j)), Long.valueOf(j));
        }
        return A11;
    }

    public static final Map associateBy(long[] jArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(jArr, function1);
        int A0F = AnonymousClass001.A0F(function12, jArr);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(A0F));
        int i = 0;
        while (i < A0F) {
            long j = jArr[i];
            i = AnonymousClass002.A0D(Long.valueOf(j), function1.invoke(Long.valueOf(j)), A11, function12, i);
        }
        return A11;
    }

    public static final Map associateBy(double[] dArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(dArr, function1);
        int A0I = AnonymousClass002.A0I(function12, dArr);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(A0I));
        int i = 0;
        while (i < A0I) {
            double d = dArr[i];
            i = AnonymousClass002.A0D(Double.valueOf(d), function1.invoke(Double.valueOf(d)), A11, function12, i);
        }
        return A11;
    }

    public static final Map associateByTo(byte[] bArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(bArr, map);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        for (int i = 0; i < A0D; i++) {
            byte b = bArr[i];
            map.put(function1.invoke(Byte.valueOf(b)), Byte.valueOf(b));
        }
        return map;
    }

    public static final Map associateByTo(char[] cArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(cArr, map);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        for (int i = 0; i < A0H; i++) {
            char c = cArr[i];
            map.put(function1.invoke(Character.valueOf(c)), Character.valueOf(c));
        }
        return map;
    }

    public static final Map associateByTo(float[] fArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(fArr, map);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        for (int i = 0; i < A0J; i++) {
            float f = fArr[i];
            map.put(function1.invoke(Float.valueOf(f)), Float.valueOf(f));
        }
        return map;
    }

    public static final Map associateByTo(short[] sArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(sArr, map);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        for (int i = 0; i < A0G; i++) {
            short s = sArr[i];
            map.put(function1.invoke(Short.valueOf(s)), Short.valueOf(s));
        }
        return map;
    }

    public static final Map associateByTo(boolean[] zArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(zArr, map);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        for (int i = 0; i < A0K; i++) {
            boolean z = zArr[i];
            map.put(function1.invoke(Boolean.valueOf(z)), Boolean.valueOf(z));
        }
        return map;
    }

    public static final Map groupByTo(boolean[] zArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(zArr, map);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        for (int i = 0; i < A0K; i++) {
            boolean z = zArr[i];
            ((List) AnonymousClass000.A0e(Boolean.valueOf(z), map, function1)).add(Boolean.valueOf(z));
        }
        return map;
    }

    public static final Map groupByTo(byte[] bArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(bArr, map);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        for (int i = 0; i < A0D; i++) {
            byte b = bArr[i];
            ((List) AnonymousClass000.A0e(Byte.valueOf(b), map, function1)).add(Byte.valueOf(b));
        }
        return map;
    }

    public static final Map groupByTo(char[] cArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(cArr, map);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        for (int i = 0; i < A0H; i++) {
            char c = cArr[i];
            ((List) AnonymousClass000.A0e(Character.valueOf(c), map, function1)).add(Character.valueOf(c));
        }
        return map;
    }

    public static final Map groupByTo(float[] fArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(fArr, map);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        for (int i = 0; i < A0J; i++) {
            float f = fArr[i];
            ((List) AnonymousClass000.A0e(Float.valueOf(f), map, function1)).add(Float.valueOf(f));
        }
        return map;
    }

    public static final Map groupByTo(int[] iArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(iArr, map);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        for (int i = 0; i < A0E; i++) {
            int i2 = iArr[i];
            ((List) AnonymousClass000.A0e(Integer.valueOf(i2), map, function1)).add(Integer.valueOf(i2));
        }
        return map;
    }

    public static final Map groupByTo(short[] sArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(sArr, map);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        for (int i = 0; i < A0G; i++) {
            short s = sArr[i];
            ((List) AnonymousClass000.A0e(Short.valueOf(s), map, function1)).add(Short.valueOf(s));
        }
        return map;
    }

    public static final Map groupByTo(int[] iArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(iArr, map);
        AnonymousClass000.A1O(function1, function12);
        for (int i : iArr) {
            ((List) AnonymousClass000.A0e(Integer.valueOf(i), map, function1)).add(AnonymousClass000.A0g(function12, i));
        }
        return map;
    }

    public static final Map groupByTo(float[] fArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(fArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = fArr.length;
        int i = 0;
        while (i < length) {
            float f = fArr[i];
            i = AnonymousClass000.A0D(Float.valueOf(f), (List) AnonymousClass000.A0e(Float.valueOf(f), map, function1), function12, i);
        }
        return map;
    }

    public static final Map groupByTo(byte[] bArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(bArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = bArr.length;
        int i = 0;
        while (i < length) {
            byte b = bArr[i];
            i = AnonymousClass000.A0D(Byte.valueOf(b), (List) AnonymousClass000.A0e(Byte.valueOf(b), map, function1), function12, i);
        }
        return map;
    }

    public static final Map groupByTo(char[] cArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(cArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = cArr.length;
        int i = 0;
        while (i < length) {
            char c = cArr[i];
            i = AnonymousClass000.A0D(Character.valueOf(c), (List) AnonymousClass000.A0e(Character.valueOf(c), map, function1), function12, i);
        }
        return map;
    }

    public static final Map groupByTo(short[] sArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(sArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = sArr.length;
        int i = 0;
        while (i < length) {
            short s = sArr[i];
            i = AnonymousClass000.A0D(Short.valueOf(s), (List) AnonymousClass000.A0e(Short.valueOf(s), map, function1), function12, i);
        }
        return map;
    }

    public static final Map groupByTo(boolean[] zArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(zArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = zArr.length;
        int i = 0;
        while (i < length) {
            boolean z = zArr[i];
            i = AnonymousClass000.A0D(Boolean.valueOf(z), (List) AnonymousClass000.A0e(Boolean.valueOf(z), map, function1), function12, i);
        }
        return map;
    }

    public static final Map associateByTo(boolean[] zArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(zArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = zArr.length;
        int i = 0;
        while (i < length) {
            boolean z = zArr[i];
            i = AnonymousClass002.A0E(Boolean.valueOf(z), function1.invoke(Boolean.valueOf(z)), map, function12, i);
        }
        return map;
    }

    public static final Map associateByTo(byte[] bArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(bArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = bArr.length;
        int i = 0;
        while (i < length) {
            byte b = bArr[i];
            i = AnonymousClass002.A0E(Byte.valueOf(b), function1.invoke(Byte.valueOf(b)), map, function12, i);
        }
        return map;
    }

    public static final Map associateByTo(char[] cArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(cArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = cArr.length;
        int i = 0;
        while (i < length) {
            char c = cArr[i];
            i = AnonymousClass002.A0E(Character.valueOf(c), function1.invoke(Character.valueOf(c)), map, function12, i);
        }
        return map;
    }

    public static final Map associateByTo(float[] fArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(fArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = fArr.length;
        int i = 0;
        while (i < length) {
            float f = fArr[i];
            i = AnonymousClass002.A0E(Float.valueOf(f), function1.invoke(Float.valueOf(f)), map, function12, i);
        }
        return map;
    }

    public static final Map associateByTo(short[] sArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(sArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = sArr.length;
        int i = 0;
        while (i < length) {
            short s = sArr[i];
            i = AnonymousClass002.A0E(Short.valueOf(s), function1.invoke(Short.valueOf(s)), map, function12, i);
        }
        return map;
    }

    public static final Map associateByTo(double[] dArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(dArr, map);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        for (int i = 0; i < A0I; i++) {
            double d = dArr[i];
            map.put(function1.invoke(Double.valueOf(d)), Double.valueOf(d));
        }
        return map;
    }

    public static final Map groupByTo(double[] dArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(dArr, map);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        for (int i = 0; i < A0I; i++) {
            double d = dArr[i];
            ((List) AnonymousClass000.A0e(Double.valueOf(d), map, function1)).add(Double.valueOf(d));
        }
        return map;
    }

    public static final Map groupByTo(long[] jArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(jArr, map);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        for (int i = 0; i < A0F; i++) {
            long j = jArr[i];
            ((List) AnonymousClass000.A0e(Long.valueOf(j), map, function1)).add(Long.valueOf(j));
        }
        return map;
    }

    public static final Map associateByTo(double[] dArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(dArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = dArr.length;
        int i = 0;
        while (i < length) {
            double d = dArr[i];
            i = AnonymousClass002.A0E(Double.valueOf(d), function1.invoke(Double.valueOf(d)), map, function12, i);
        }
        return map;
    }

    public static final Map associateByTo(long[] jArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(jArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = jArr.length;
        int i = 0;
        while (i < length) {
            long j = jArr[i];
            i = AnonymousClass002.A0E(Long.valueOf(j), function1.invoke(Long.valueOf(j)), map, function12, i);
        }
        return map;
    }

    public static final Map groupByTo(long[] jArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(jArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = jArr.length;
        int i = 0;
        while (i < length) {
            long j = jArr[i];
            i = AnonymousClass000.A0D(Long.valueOf(j), (List) AnonymousClass000.A0e(Long.valueOf(j), map, function1), function12, i);
        }
        return map;
    }

    public static final Map groupByTo(double[] dArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(dArr, map);
        AnonymousClass000.A1O(function1, function12);
        int length = dArr.length;
        int i = 0;
        while (i < length) {
            double d = dArr[i];
            i = AnonymousClass000.A0D(Double.valueOf(d), (List) AnonymousClass000.A0e(Double.valueOf(d), map, function1), function12, i);
        }
        return map;
    }

    public static final Map associateByTo(int[] iArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(iArr, map);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        for (int i = 0; i < A0E; i++) {
            int i2 = iArr[i];
            AnonymousClass001.A1P(AnonymousClass000.A0g(function1, i2), map, i2);
        }
        return map;
    }

    public static final Map associateTo(int[] iArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(iArr, map);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        for (int i = 0; i < A0E; i++) {
            Pair pair = (Pair) AnonymousClass000.A0g(function1, iArr[i]);
            map.put(pair.first, pair.second);
        }
        return map;
    }

    public static final Map associateByTo(int[] iArr, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(iArr, map);
        AnonymousClass000.A1O(function1, function12);
        for (int i : iArr) {
            map.put(AnonymousClass000.A0g(function1, i), AnonymousClass000.A0g(function12, i));
        }
        return map;
    }

    public static final Map associateByTo(long[] jArr, Map map, Function1 function1) {
        AnonymousClass000.A1L(jArr, map);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        for (int i = 0; i < A0F; i++) {
            long j = jArr[i];
            AnonymousClass002.A1L(function1.invoke(Long.valueOf(j)), map, j);
        }
        return map;
    }

    public static final Collection filterNotTo(long[] jArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        for (int i = 0; i < A0F; i++) {
            long j = jArr[i];
            if (!AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                collection.add(Long.valueOf(j));
            }
        }
        return collection;
    }

    public static final Collection filterTo(long[] jArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        for (int i = 0; i < A0F; i++) {
            long j = jArr[i];
            if (AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                collection.add(Long.valueOf(j));
            }
        }
        return collection;
    }

    public static final Collection filterNotTo(double[] dArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(dArr, collection);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        for (int i = 0; i < A0I; i++) {
            double d = dArr[i];
            if (!AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                collection.add(Double.valueOf(d));
            }
        }
        return collection;
    }

    public static final Collection filterTo(double[] dArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(dArr, collection);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        for (int i = 0; i < A0I; i++) {
            double d = dArr[i];
            if (AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                collection.add(Double.valueOf(d));
            }
        }
        return collection;
    }

    public static final Double find(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        for (double d : dArr) {
            if (AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                return Double.valueOf(d);
            }
        }
        return null;
    }

    public static final Double firstOrNull(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        for (double d : dArr) {
            if (AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                return Double.valueOf(d);
            }
        }
        return null;
    }

    public static final Long find(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        for (long j : jArr) {
            if (AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                return Long.valueOf(j);
            }
        }
        return null;
    }

    public static final Long firstOrNull(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        for (long j : jArr) {
            if (AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                return Long.valueOf(j);
            }
        }
        return null;
    }

    public static final double first(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        for (double d : dArr) {
            if (AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                return d;
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final long first(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        for (long j : jArr) {
            if (AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                return j;
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final Map associateWith(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        int i = length;
        if (length > 128) {
            i = 128;
        }
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(i));
        int i2 = 0;
        while (i2 < length) {
            i2 = AnonymousClass002.A0F(AnonymousClass000.A0T(cArr, i2), A11, function1, i2);
        }
        return A11;
    }

    public static final /* synthetic */ boolean contains(double[] dArr, double d) {
        int A0L = AnonymousClass001.A0L(dArr);
        for (int i = 0; i < A0L; i++) {
            if (dArr[i] == d) {
                return true;
            }
        }
        return false;
    }

    public static final /* synthetic */ boolean contains(float[] fArr, float f) {
        int A0M = AnonymousClass001.A0M(fArr);
        for (int i = 0; i < A0M; i++) {
            if (fArr[i] == f) {
                return true;
            }
        }
        return false;
    }

    public static final List distinctBy(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        HashSet A0w = AnonymousClass002.A0w();
        ArrayList A0v = AnonymousClass000.A0v();
        for (double d : dArr) {
            if (AnonymousClass003.A10(Double.valueOf(d), A0w, function1)) {
                AnonymousClass003.A0q(A0v, d);
            }
        }
        return A0v;
    }

    public static final List distinctBy(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        HashSet A0w = AnonymousClass002.A0w();
        ArrayList A0v = AnonymousClass000.A0v();
        for (long j : jArr) {
            if (AnonymousClass003.A10(Long.valueOf(j), A0w, function1)) {
                AnonymousClass003.A0r(A0v, j);
            }
        }
        return A0v;
    }

    public static final List filter(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (long j : jArr) {
            if (AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                AnonymousClass003.A0r(A0v, j);
            }
        }
        return A0v;
    }

    public static final List takeWhile(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (long j : jArr) {
            if (!AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                break;
            }
            AnonymousClass003.A0r(A0v, j);
        }
        return A0v;
    }

    public static final List filterNot(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (long j : jArr) {
            if (!AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                AnonymousClass003.A0r(A0v, j);
            }
        }
        return A0v;
    }

    public static final List filterNot(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (double d : dArr) {
            if (!AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                AnonymousClass003.A0q(A0v, d);
            }
        }
        return A0v;
    }

    public static final List filter(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (double d : dArr) {
            if (AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                AnonymousClass003.A0q(A0v, d);
            }
        }
        return A0v;
    }

    public static final List takeWhile(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (double d : dArr) {
            if (!AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                break;
            }
            AnonymousClass003.A0q(A0v, d);
        }
        return A0v;
    }

    public static final List dropWhile(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (short s : sArr) {
            if (z) {
                AnonymousClass003.A0t(A0v, s);
            } else if (!AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                AnonymousClass003.A0t(A0v, s);
                z = true;
            }
        }
        return A0v;
    }

    public static final List dropWhile(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (byte b : bArr) {
            if (z) {
                AnonymousClass003.A0o(A0v, b);
            } else if (!AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                AnonymousClass003.A0o(A0v, b);
                z = true;
            }
        }
        return A0v;
    }

    public static final List dropWhile(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (char c : cArr) {
            if (z) {
                AnonymousClass003.A0p(A0v, c);
            } else if (!AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                AnonymousClass003.A0p(A0v, c);
                z = true;
            }
        }
        return A0v;
    }

    public static final List dropWhile(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (float f : fArr) {
            if (z) {
                AnonymousClass002.A1N(A0v, f);
            } else if (!AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                AnonymousClass002.A1N(A0v, f);
                z = true;
            }
        }
        return A0v;
    }

    public static final List dropWhile(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (int i : iArr) {
            if (z) {
                AnonymousClass002.A1O(A0v, i);
            } else if (!AnonymousClass000.A1b(Integer.valueOf(i), function1)) {
                AnonymousClass002.A1O(A0v, i);
                z = true;
            }
        }
        return A0v;
    }

    public static final List dropWhile(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (boolean z2 : zArr) {
            if (z) {
                AnonymousClass002.A1P(A0v, z2);
            } else if (!AnonymousClass000.A1b(Boolean.valueOf(z2), function1)) {
                AnonymousClass002.A1P(A0v, z2);
                z = true;
            }
        }
        return A0v;
    }

    public static final List dropWhile(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (Object obj : objArr) {
            if (z) {
                A0v.add(obj);
            } else if (!AnonymousClass000.A1b(obj, function1)) {
                A0v.add(obj);
                z = true;
            }
        }
        return A0v;
    }

    public static final List drop(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        if (i >= 0) {
            return takeLast(bArr, AnonymousClass001.A01(bArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List drop(char[] cArr, int i) {
        Intrinsics.A03(cArr, 0);
        if (i >= 0) {
            return takeLast(cArr, AnonymousClass001.A01(cArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List drop(double[] dArr, int i) {
        Intrinsics.A03(dArr, 0);
        if (i >= 0) {
            return takeLast(dArr, AnonymousClass001.A01(dArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List drop(float[] fArr, int i) {
        Intrinsics.A03(fArr, 0);
        if (i >= 0) {
            return takeLast(fArr, AnonymousClass001.A01(fArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List drop(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        if (i >= 0) {
            return takeLast(iArr, AnonymousClass001.A01(iArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List drop(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        if (i >= 0) {
            return takeLast(jArr, AnonymousClass001.A01(jArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List drop(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        if (i >= 0) {
            return takeLast(objArr, AnonymousClass001.A01(objArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List drop(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        if (i >= 0) {
            return takeLast(sArr, AnonymousClass001.A01(sArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List drop(boolean[] zArr, int i) {
        Intrinsics.A03(zArr, 0);
        if (i >= 0) {
            return takeLast(zArr, AnonymousClass001.A01(zArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List dropLast(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        if (i >= 0) {
            return take(bArr, AnonymousClass001.A01(bArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List dropLast(char[] cArr, int i) {
        Intrinsics.A03(cArr, 0);
        if (i >= 0) {
            return take(cArr, AnonymousClass001.A01(cArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List dropLast(double[] dArr, int i) {
        Intrinsics.A03(dArr, 0);
        if (i >= 0) {
            return take(dArr, AnonymousClass001.A01(dArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List dropLast(float[] fArr, int i) {
        Intrinsics.A03(fArr, 0);
        if (i >= 0) {
            return take(fArr, AnonymousClass001.A01(fArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List dropLast(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        if (i >= 0) {
            return take(iArr, AnonymousClass001.A01(iArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List dropLast(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        if (i >= 0) {
            return take(jArr, AnonymousClass001.A01(jArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List dropLast(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        if (i >= 0) {
            return take(objArr, AnonymousClass001.A01(objArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List dropLast(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        if (i >= 0) {
            return take(sArr, AnonymousClass001.A01(sArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List dropLast(boolean[] zArr, int i) {
        Intrinsics.A03(zArr, 0);
        if (i >= 0) {
            return take(zArr, AnonymousClass001.A01(zArr.length, i));
        }
        throw C00170Hu.A01(i);
    }

    public static final List dropLastWhile(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        for (int length = bArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0R(bArr, length), function1)) {
                return take(bArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final List dropLastWhile(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        for (int length = cArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0T(cArr, length), function1)) {
                return take(cArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final List dropLastWhile(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        for (int length = dArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0V(dArr, length), function1)) {
                return take(dArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final List dropLastWhile(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        for (int length = fArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0W(fArr, length), function1)) {
                return take(fArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final List dropLastWhile(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        for (int length = iArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A0k(iArr, length), function1)) {
                return take(iArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final List dropLastWhile(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        for (int length = jArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0a(jArr, length), function1)) {
                return take(jArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final List dropLastWhile(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        for (int length = sArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0h(sArr, length), function1)) {
                return take(sArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final List dropLastWhile(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        for (int length = zArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0Q(zArr, length), function1)) {
                return take(zArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final List dropLastWhile(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        for (int length = objArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(objArr[length], function1)) {
                return take(objArr, length + 1);
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final List takeLastWhile(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        for (int length = objArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(objArr[length], function1)) {
                return drop(objArr, length + 1);
            }
        }
        return toList(objArr);
    }

    public static final List takeLastWhile(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        for (int length = bArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0R(bArr, length), function1)) {
                return drop(bArr, length + 1);
            }
        }
        return toList(bArr);
    }

    public static final List takeLastWhile(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        for (int length = cArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0T(cArr, length), function1)) {
                return drop(cArr, length + 1);
            }
        }
        return toList(cArr);
    }

    public static final List takeLastWhile(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        for (int length = dArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0V(dArr, length), function1)) {
                return drop(dArr, length + 1);
            }
        }
        return toList(dArr);
    }

    public static final List takeLastWhile(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        for (int length = fArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0W(fArr, length), function1)) {
                return drop(fArr, length + 1);
            }
        }
        return toList(fArr);
    }

    public static final List takeLastWhile(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        for (int length = iArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass001.A0k(iArr, length), function1)) {
                return drop(iArr, length + 1);
            }
        }
        return toList(iArr);
    }

    public static final List takeLastWhile(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        for (int length = jArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0a(jArr, length), function1)) {
                return drop(jArr, length + 1);
            }
        }
        return toList(jArr);
    }

    public static final List takeLastWhile(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        for (int length = sArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0h(sArr, length), function1)) {
                return drop(sArr, length + 1);
            }
        }
        return toList(sArr);
    }

    public static final List takeLastWhile(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        for (int length = zArr.length - 1; -1 < length; length--) {
            if (!AnonymousClass000.A1b(AnonymousClass000.A0Q(zArr, length), function1)) {
                return drop(zArr, length + 1);
            }
        }
        return toList(zArr);
    }

    public static final List dropWhile(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (double d : dArr) {
            if (z) {
                AnonymousClass003.A0q(A0v, d);
            } else if (!AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                AnonymousClass003.A0q(A0v, d);
                z = true;
            }
        }
        return A0v;
    }

    public static final List dropWhile(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (long j : jArr) {
            if (z) {
                AnonymousClass003.A0r(A0v, j);
            } else if (!AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                AnonymousClass003.A0r(A0v, j);
                z = true;
            }
        }
        return A0v;
    }

    public static final byte elementAtOrElse(byte[] bArr, int i, Function1 function1) {
        AnonymousClass000.A1M(bArr, function1);
        return (i < 0 || i > bArr.length + (-1)) ? AnonymousClass003.A00(AnonymousClass000.A0g(function1, i)) : bArr[i];
    }

    public static final byte getOrElse(byte[] bArr, int i, Function1 function1) {
        AnonymousClass000.A1M(bArr, function1);
        return (i < 0 || i > bArr.length + (-1)) ? AnonymousClass003.A00(AnonymousClass000.A0g(function1, i)) : bArr[i];
    }

    public static final int elementAtOrElse(int[] iArr, int i, Function1 function1) {
        AnonymousClass000.A1M(iArr, function1);
        return (i < 0 || i > iArr.length + (-1)) ? AnonymousClass001.A07(AnonymousClass000.A0g(function1, i)) : iArr[i];
    }

    public static final int getOrElse(int[] iArr, int i, Function1 function1) {
        AnonymousClass000.A1M(iArr, function1);
        return (i < 0 || i > iArr.length + (-1)) ? AnonymousClass001.A07(AnonymousClass000.A0g(function1, i)) : iArr[i];
    }

    public static final short elementAtOrElse(short[] sArr, int i, Function1 function1) {
        AnonymousClass000.A1M(sArr, function1);
        return (i < 0 || i > sArr.length + (-1)) ? AnonymousClass003.A0d(AnonymousClass000.A0g(function1, i)) : sArr[i];
    }

    public static final short getOrElse(short[] sArr, int i, Function1 function1) {
        AnonymousClass000.A1M(sArr, function1);
        return (i < 0 || i > sArr.length + (-1)) ? AnonymousClass003.A0d(AnonymousClass000.A0g(function1, i)) : sArr[i];
    }

    public static final char elementAtOrElse(char[] cArr, int i, Function1 function1) {
        AnonymousClass000.A1M(cArr, function1);
        return (i < 0 || i > cArr.length + (-1)) ? ((Character) AnonymousClass000.A0g(function1, i)).charValue() : cArr[i];
    }

    public static final char getOrElse(char[] cArr, int i, Function1 function1) {
        AnonymousClass000.A1M(cArr, function1);
        return (i < 0 || i > cArr.length + (-1)) ? ((Character) AnonymousClass000.A0g(function1, i)).charValue() : cArr[i];
    }

    public static final Boolean getOrNull(boolean[] zArr, int i) {
        Intrinsics.A03(zArr, 0);
        if (i < 0 || i > zArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A0Q(zArr, i);
    }

    public static final Byte getOrNull(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        if (i < 0 || i > bArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A0R(bArr, i);
    }

    public static final Character getOrNull(char[] cArr, int i) {
        Intrinsics.A03(cArr, 0);
        if (i < 0 || i > cArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A0T(cArr, i);
    }

    public static final Double getOrNull(double[] dArr, int i) {
        Intrinsics.A03(dArr, 0);
        if (i < 0 || i > dArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A0V(dArr, i);
    }

    public static final Float getOrNull(float[] fArr, int i) {
        Intrinsics.A03(fArr, 0);
        if (i < 0 || i > fArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A0W(fArr, i);
    }

    public static final Integer getOrNull(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        if (i < 0 || i > iArr.length - 1) {
            return null;
        }
        return AnonymousClass001.A0k(iArr, i);
    }

    public static final Long getOrNull(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        if (i < 0 || i > jArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A0a(jArr, i);
    }

    public static final Short getOrNull(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        if (i < 0 || i > sArr.length - 1) {
            return null;
        }
        return AnonymousClass000.A0h(sArr, i);
    }

    public static final Object getOrNull(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        if (i < 0 || i > objArr.length - 1) {
            return null;
        }
        return objArr[i];
    }

    public static final double elementAtOrElse(double[] dArr, int i, Function1 function1) {
        AnonymousClass000.A1M(dArr, function1);
        return (i < 0 || i > dArr.length + (-1)) ? AnonymousClass000.A02(Integer.valueOf(i), function1) : dArr[i];
    }

    public static final double getOrElse(double[] dArr, int i, Function1 function1) {
        AnonymousClass000.A1M(dArr, function1);
        return (i < 0 || i > dArr.length + (-1)) ? AnonymousClass000.A02(Integer.valueOf(i), function1) : dArr[i];
    }

    public static final float elementAtOrElse(float[] fArr, int i, Function1 function1) {
        AnonymousClass000.A1M(fArr, function1);
        return (i < 0 || i > fArr.length + (-1)) ? AnonymousClass000.A04(Integer.valueOf(i), function1) : fArr[i];
    }

    public static final float getOrElse(float[] fArr, int i, Function1 function1) {
        AnonymousClass000.A1M(fArr, function1);
        return (i < 0 || i > fArr.length + (-1)) ? AnonymousClass000.A04(Integer.valueOf(i), function1) : fArr[i];
    }

    public static final boolean elementAtOrElse(boolean[] zArr, int i, Function1 function1) {
        AnonymousClass000.A1M(zArr, function1);
        return (i < 0 || i > zArr.length + (-1)) ? AnonymousClass000.A1b(Integer.valueOf(i), function1) : zArr[i];
    }

    public static final boolean getOrElse(boolean[] zArr, int i, Function1 function1) {
        AnonymousClass000.A1M(zArr, function1);
        return (i < 0 || i > zArr.length + (-1)) ? AnonymousClass000.A1b(Integer.valueOf(i), function1) : zArr[i];
    }

    public static final long elementAtOrElse(long[] jArr, int i, Function1 function1) {
        AnonymousClass000.A1M(jArr, function1);
        return (i < 0 || i > jArr.length + (-1)) ? AnonymousClass001.A0U(AnonymousClass000.A0g(function1, i)) : jArr[i];
    }

    public static final long getOrElse(long[] jArr, int i, Function1 function1) {
        AnonymousClass000.A1M(jArr, function1);
        return (i < 0 || i > jArr.length + (-1)) ? AnonymousClass001.A0U(AnonymousClass000.A0g(function1, i)) : jArr[i];
    }

    public static final Object elementAtOrElse(Object[] objArr, int i, Function1 function1) {
        AnonymousClass000.A1M(objArr, function1);
        return (i < 0 || i > objArr.length + (-1)) ? AnonymousClass000.A0g(function1, i) : objArr[i];
    }

    public static final Object getOrElse(Object[] objArr, int i, Function1 function1) {
        AnonymousClass000.A1M(objArr, function1);
        return (i < 0 || i > objArr.length + (-1)) ? AnonymousClass000.A0g(function1, i) : objArr[i];
    }

    public static final List filterIndexed(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            byte b = bArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Byte.valueOf(b), function2)) {
                AnonymousClass003.A0o(A0v, b);
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    public static final List filterIndexed(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            int i3 = iArr[i];
            int i4 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Integer.valueOf(i3), function2)) {
                AnonymousClass002.A1O(A0v, i3);
            }
            i++;
            i2 = i4;
        }
        return A0v;
    }

    public static final List filterIndexed(float[] fArr, Function2 function2) {
        AnonymousClass000.A1L(fArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = fArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            float f = fArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Float.valueOf(f), function2)) {
                AnonymousClass002.A1N(A0v, f);
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    public static final List filterIndexed(char[] cArr, Function2 function2) {
        AnonymousClass000.A1L(cArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = cArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            char c = cArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Character.valueOf(c), function2)) {
                AnonymousClass003.A0p(A0v, c);
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    public static final List filterIndexed(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = sArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            short s = sArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Short.valueOf(s), function2)) {
                AnonymousClass003.A0t(A0v, s);
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    public static final List filterIndexed(boolean[] zArr, Function2 function2) {
        AnonymousClass000.A1L(zArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = zArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            boolean z = zArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Boolean.valueOf(z), function2)) {
                AnonymousClass002.A1P(A0v, z);
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    public static final Collection filterIndexedTo(short[] sArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function2, sArr);
        int i = 0;
        int i2 = 0;
        while (i < A0G) {
            short s = sArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Short.valueOf(s), function2)) {
                collection.add(Short.valueOf(s));
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    public static final Collection filterIndexedTo(int[] iArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function2, iArr);
        int i = 0;
        int i2 = 0;
        while (i < A0E) {
            int i3 = iArr[i];
            int i4 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Integer.valueOf(i3), function2)) {
                collection.add(Integer.valueOf(i3));
            }
            i++;
            i2 = i4;
        }
        return collection;
    }

    public static final Collection filterIndexedTo(float[] fArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(fArr, collection);
        int A0J = AnonymousClass002.A0J(function2, fArr);
        int i = 0;
        int i2 = 0;
        while (i < A0J) {
            float f = fArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Float.valueOf(f), function2)) {
                collection.add(Float.valueOf(f));
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    public static final Collection filterIndexedTo(byte[] bArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function2, bArr);
        int i = 0;
        int i2 = 0;
        while (i < A0D) {
            byte b = bArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Byte.valueOf(b), function2)) {
                collection.add(Byte.valueOf(b));
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    public static final Collection filterIndexedTo(char[] cArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(cArr, collection);
        int A0H = AnonymousClass002.A0H(function2, cArr);
        int i = 0;
        int i2 = 0;
        while (i < A0H) {
            char c = cArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Character.valueOf(c), function2)) {
                collection.add(Character.valueOf(c));
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    public static final Collection filterIndexedTo(boolean[] zArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(zArr, collection);
        int A0K = AnonymousClass002.A0K(function2, zArr);
        int i = 0;
        int i2 = 0;
        while (i < A0K) {
            boolean z = zArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Boolean.valueOf(z), function2)) {
                collection.add(Boolean.valueOf(z));
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    public static final List filterIndexed(double[] dArr, Function2 function2) {
        AnonymousClass000.A1L(dArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = dArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            double d = dArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Double.valueOf(d), function2)) {
                AnonymousClass003.A0q(A0v, d);
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    public static final List filterIndexed(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = jArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            long j = jArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Long.valueOf(j), function2)) {
                AnonymousClass003.A0r(A0v, j);
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(double[] dArr, Function2 function2) {
        AnonymousClass000.A1L(dArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = dArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Double.valueOf(dArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = jArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Long.valueOf(jArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    public static final Collection flatMapIndexedIterableTo(long[] jArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function2, jArr);
        int i = 0;
        int i2 = 0;
        while (i < A0F) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Long.valueOf(jArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(long[] jArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function2, jArr);
        int i = 0;
        int i2 = 0;
        while (i < A0F) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), Long.valueOf(jArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection flatMapIndexedIterableTo(double[] dArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(dArr, collection);
        int A0I = AnonymousClass002.A0I(function2, dArr);
        int i = 0;
        int i2 = 0;
        while (i < A0I) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Double.valueOf(dArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(double[] dArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(dArr, collection);
        int A0I = AnonymousClass002.A0I(function2, dArr);
        int i = 0;
        int i2 = 0;
        while (i < A0I) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), Double.valueOf(dArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection filterIndexedTo(double[] dArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(dArr, collection);
        int A0I = AnonymousClass002.A0I(function2, dArr);
        int i = 0;
        int i2 = 0;
        while (i < A0I) {
            double d = dArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Double.valueOf(d), function2)) {
                collection.add(Double.valueOf(d));
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    public static final Collection filterIndexedTo(long[] jArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(jArr, collection);
        int A0F = AnonymousClass001.A0F(function2, jArr);
        int i = 0;
        int i2 = 0;
        while (i < A0F) {
            long j = jArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), Long.valueOf(j), function2)) {
                collection.add(Long.valueOf(j));
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    public static final void forEachIndexed(double[] dArr, Function2 function2) {
        AnonymousClass000.A1L(dArr, function2);
        int length = dArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Double.valueOf(dArr[i]));
            i++;
            i2++;
        }
    }

    public static final void forEachIndexed(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        int length = jArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Long.valueOf(jArr[i]));
            i++;
            i2++;
        }
    }

    public static final long[] onEachIndexed(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        int length = jArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Long.valueOf(jArr[i]));
            i++;
            i2++;
        }
        return jArr;
    }

    public static final double[] onEachIndexed(double[] dArr, Function2 function2) {
        AnonymousClass000.A1L(dArr, function2);
        int length = dArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Double.valueOf(dArr[i]));
            i++;
            i2++;
        }
        return dArr;
    }

    public static final Object foldIndexed(double[] dArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(dArr, function3);
        int length = dArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, Double.valueOf(dArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    public static final Object foldIndexed(long[] jArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(jArr, function3);
        int length = jArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, Long.valueOf(jArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    public static final List filterIndexed(Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(objArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = objArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            Object obj = objArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), obj, function2)) {
                A0v.add(obj);
            }
            i++;
            i2 = i3;
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(objArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = objArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), objArr[i], A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Integer.valueOf(iArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(float[] fArr, Function2 function2) {
        AnonymousClass000.A1L(fArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = fArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Float.valueOf(fArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Byte.valueOf(bArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(char[] cArr, Function2 function2) {
        AnonymousClass000.A1L(cArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = cArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Character.valueOf(cArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = sArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Short.valueOf(sArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(boolean[] zArr, Function2 function2) {
        AnonymousClass000.A1L(zArr, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int length = zArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Boolean.valueOf(zArr[i]), A0v, function2, i);
            i2++;
        }
        return A0v;
    }

    public static final Collection flatMapIndexedIterableTo(boolean[] zArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(zArr, collection);
        int A0K = AnonymousClass002.A0K(function2, zArr);
        int i = 0;
        int i2 = 0;
        while (i < A0K) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Boolean.valueOf(zArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(boolean[] zArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(zArr, collection);
        int A0K = AnonymousClass002.A0K(function2, zArr);
        int i = 0;
        int i2 = 0;
        while (i < A0K) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), Boolean.valueOf(zArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(int[] iArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function2, iArr);
        int i = 0;
        int i2 = 0;
        while (i < A0E) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), Integer.valueOf(iArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection flatMapIndexedIterableTo(int[] iArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function2, iArr);
        int i = 0;
        int i2 = 0;
        while (i < A0E) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Integer.valueOf(iArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection flatMapIndexedIterableTo(float[] fArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(fArr, collection);
        int A0J = AnonymousClass002.A0J(function2, fArr);
        int i = 0;
        int i2 = 0;
        while (i < A0J) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Float.valueOf(fArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(float[] fArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(fArr, collection);
        int A0J = AnonymousClass002.A0J(function2, fArr);
        int i = 0;
        int i2 = 0;
        while (i < A0J) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), Float.valueOf(fArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(byte[] bArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function2, bArr);
        int i = 0;
        int i2 = 0;
        while (i < A0D) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), Byte.valueOf(bArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection flatMapIndexedIterableTo(byte[] bArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function2, bArr);
        int i = 0;
        int i2 = 0;
        while (i < A0D) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Byte.valueOf(bArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(char[] cArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(cArr, collection);
        int A0H = AnonymousClass002.A0H(function2, cArr);
        int i = 0;
        int i2 = 0;
        while (i < A0H) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), Character.valueOf(cArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection flatMapIndexedIterableTo(char[] cArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(cArr, collection);
        int A0H = AnonymousClass002.A0H(function2, cArr);
        int i = 0;
        int i2 = 0;
        while (i < A0H) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Character.valueOf(cArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection flatMapIndexedIterableTo(short[] sArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function2, sArr);
        int i = 0;
        int i2 = 0;
        while (i < A0G) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), Short.valueOf(sArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(short[] sArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function2, sArr);
        int i = 0;
        int i2 = 0;
        while (i < A0G) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), Short.valueOf(sArr[i]), collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final void forEachIndexed(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        int length = sArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Short.valueOf(sArr[i]));
            i++;
            i2++;
        }
    }

    public static final short[] onEachIndexed(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        int length = sArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Short.valueOf(sArr[i]));
            i++;
            i2++;
        }
        return sArr;
    }

    public static final int[] onEachIndexed(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Integer.valueOf(iArr[i]));
            i++;
            i2++;
        }
        return iArr;
    }

    public static final float[] onEachIndexed(float[] fArr, Function2 function2) {
        AnonymousClass000.A1L(fArr, function2);
        int length = fArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Float.valueOf(fArr[i]));
            i++;
            i2++;
        }
        return fArr;
    }

    public static final void forEachIndexed(float[] fArr, Function2 function2) {
        AnonymousClass000.A1L(fArr, function2);
        int length = fArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Float.valueOf(fArr[i]));
            i++;
            i2++;
        }
    }

    public static final void forEachIndexed(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Integer.valueOf(iArr[i]));
            i++;
            i2++;
        }
    }

    public static final byte[] onEachIndexed(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Byte.valueOf(bArr[i]));
            i++;
            i2++;
        }
        return bArr;
    }

    public static final void forEachIndexed(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Byte.valueOf(bArr[i]));
            i++;
            i2++;
        }
    }

    public static final char[] onEachIndexed(char[] cArr, Function2 function2) {
        AnonymousClass000.A1L(cArr, function2);
        int length = cArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Character.valueOf(cArr[i]));
            i++;
            i2++;
        }
        return cArr;
    }

    public static final void forEachIndexed(char[] cArr, Function2 function2) {
        AnonymousClass000.A1L(cArr, function2);
        int length = cArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Character.valueOf(cArr[i]));
            i++;
            i2++;
        }
    }

    public static final void forEachIndexed(boolean[] zArr, Function2 function2) {
        AnonymousClass000.A1L(zArr, function2);
        int length = zArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Boolean.valueOf(zArr[i]));
            i++;
            i2++;
        }
    }

    public static final boolean[] onEachIndexed(boolean[] zArr, Function2 function2) {
        AnonymousClass000.A1L(zArr, function2);
        int length = zArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), Boolean.valueOf(zArr[i]));
            i++;
            i2++;
        }
        return zArr;
    }

    public static final Object foldIndexed(boolean[] zArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(zArr, function3);
        int length = zArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, Boolean.valueOf(zArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    public static final Object foldIndexed(int[] iArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iArr, function3);
        int length = iArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, Integer.valueOf(iArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    public static final Object foldIndexed(float[] fArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(fArr, function3);
        int length = fArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, Float.valueOf(fArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    public static final Object foldIndexed(byte[] bArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(bArr, function3);
        int length = bArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, Byte.valueOf(bArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    public static final Object foldIndexed(char[] cArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(cArr, function3);
        int length = cArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, Character.valueOf(cArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    public static final Object foldIndexed(short[] sArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sArr, function3);
        int length = sArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, Short.valueOf(sArr[i]));
            i++;
            i2++;
        }
        return obj;
    }

    public static final Object foldIndexed(Object[] objArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(objArr, function3);
        int length = objArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            obj = function3.invoke(Integer.valueOf(i2), obj, objArr[i]);
            i++;
            i2++;
        }
        return obj;
    }

    public static final void forEachIndexed(Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(objArr, function2);
        int length = objArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), objArr[i]);
            i++;
            i2++;
        }
    }

    public static final Object[] onEachIndexed(Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(objArr, function2);
        int length = objArr.length;
        int i = 0;
        int i2 = 0;
        while (i < length) {
            function2.invoke(Integer.valueOf(i2), objArr[i]);
            i++;
            i2++;
        }
        return objArr;
    }

    public static final Collection flatMapIndexedIterableTo(Object[] objArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function2);
        int i = 0;
        int i2 = 0;
        while (i < A0P) {
            i = AnonymousClass000.A0A(Integer.valueOf(i2), objArr[i], collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(Object[] objArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function2);
        int i = 0;
        int i2 = 0;
        while (i < A0P) {
            i = AnonymousClass001.A09(Integer.valueOf(i2), objArr[i], collection, function2, i);
            i2++;
        }
        return collection;
    }

    public static final Collection filterIndexedTo(Object[] objArr, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(objArr, collection);
        int A0P = AnonymousClass002.A0P(objArr, function2);
        int i = 0;
        int i2 = 0;
        while (i < A0P) {
            Object obj = objArr[i];
            int i3 = i2 + 1;
            if (AnonymousClass000.A1a(Integer.valueOf(i2), obj, function2)) {
                collection.add(obj);
            }
            i++;
            i2 = i3;
        }
        return collection;
    }

    public static final Collection filterNotTo(byte[] bArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        for (int i = 0; i < A0D; i++) {
            byte b = bArr[i];
            if (!AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                collection.add(Byte.valueOf(b));
            }
        }
        return collection;
    }

    public static final Collection filterTo(byte[] bArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(bArr, collection);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        for (int i = 0; i < A0D; i++) {
            byte b = bArr[i];
            if (AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                collection.add(Byte.valueOf(b));
            }
        }
        return collection;
    }

    public static final Collection filterNotTo(char[] cArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(cArr, collection);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        for (int i = 0; i < A0H; i++) {
            char c = cArr[i];
            if (!AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                collection.add(Character.valueOf(c));
            }
        }
        return collection;
    }

    public static final Collection filterTo(char[] cArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(cArr, collection);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        for (int i = 0; i < A0H; i++) {
            char c = cArr[i];
            if (AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                collection.add(Character.valueOf(c));
            }
        }
        return collection;
    }

    public static final Collection filterTo(float[] fArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(fArr, collection);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        for (int i = 0; i < A0J; i++) {
            float f = fArr[i];
            if (AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                collection.add(Float.valueOf(f));
            }
        }
        return collection;
    }

    public static final Collection filterNotTo(float[] fArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(fArr, collection);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        for (int i = 0; i < A0J; i++) {
            float f = fArr[i];
            if (!AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                collection.add(Float.valueOf(f));
            }
        }
        return collection;
    }

    public static final Collection filterNotTo(int[] iArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        for (int i = 0; i < A0E; i++) {
            int i2 = iArr[i];
            if (!AnonymousClass000.A1b(Integer.valueOf(i2), function1)) {
                collection.add(Integer.valueOf(i2));
            }
        }
        return collection;
    }

    public static final Collection filterTo(int[] iArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iArr, collection);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        for (int i = 0; i < A0E; i++) {
            int i2 = iArr[i];
            if (AnonymousClass000.A1b(Integer.valueOf(i2), function1)) {
                collection.add(Integer.valueOf(i2));
            }
        }
        return collection;
    }

    public static final Collection filterNotTo(short[] sArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        for (int i = 0; i < A0G; i++) {
            short s = sArr[i];
            if (!AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                collection.add(Short.valueOf(s));
            }
        }
        return collection;
    }

    public static final Collection filterTo(short[] sArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sArr, collection);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        for (int i = 0; i < A0G; i++) {
            short s = sArr[i];
            if (AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                collection.add(Short.valueOf(s));
            }
        }
        return collection;
    }

    public static final Collection filterNotTo(boolean[] zArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(zArr, collection);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        for (int i = 0; i < A0K; i++) {
            boolean z = zArr[i];
            if (!AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                collection.add(Boolean.valueOf(z));
            }
        }
        return collection;
    }

    public static final Collection filterTo(boolean[] zArr, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(zArr, collection);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        for (int i = 0; i < A0K; i++) {
            boolean z = zArr[i];
            if (AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                collection.add(Boolean.valueOf(z));
            }
        }
        return collection;
    }

    public static final Boolean findLast(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            boolean z = zArr[length];
            if (AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                return Boolean.valueOf(z);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Boolean lastOrNull(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            boolean z = zArr[length];
            if (AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                return Boolean.valueOf(z);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Byte findLast(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            byte b = bArr[length];
            if (AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                return Byte.valueOf(b);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Byte lastOrNull(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            byte b = bArr[length];
            if (AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
                return Byte.valueOf(b);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Character findLast(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            char c = cArr[length];
            if (AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                return Character.valueOf(c);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Character lastOrNull(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            char c = cArr[length];
            if (AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                return Character.valueOf(c);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Float findLast(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            float f = fArr[length];
            if (AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                return Float.valueOf(f);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Float lastOrNull(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            float f = fArr[length];
            if (AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                return Float.valueOf(f);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Integer findLast(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            int i2 = iArr[length];
            if (AnonymousClass000.A1b(Integer.valueOf(i2), function1)) {
                return Integer.valueOf(i2);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Integer lastOrNull(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            int i2 = iArr[length];
            if (AnonymousClass000.A1b(Integer.valueOf(i2), function1)) {
                return Integer.valueOf(i2);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Short findLast(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            short s = sArr[length];
            if (AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                return Short.valueOf(s);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Short lastOrNull(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            short s = sArr[length];
            if (AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                return Short.valueOf(s);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final short last(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                short s = sArr[length];
                if (!AnonymousClass000.A1b(Short.valueOf(s), function1)) {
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

    public static final byte last(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                byte b = bArr[length];
                if (!AnonymousClass000.A1b(Byte.valueOf(b), function1)) {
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

    public static final char last(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                char c = cArr[length];
                if (!AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return c;
                }
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final float last(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                float f = fArr[length];
                if (!AnonymousClass000.A1b(Float.valueOf(f), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return f;
                }
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final int last(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                int i2 = iArr[length];
                if (!AnonymousClass000.A1b(Integer.valueOf(i2), function1)) {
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

    public static final boolean last(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                boolean z = zArr[length];
                if (!AnonymousClass000.A1b(Boolean.valueOf(z), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return z;
                }
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final Object last(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int length = objArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                Object obj = objArr[length];
                if (!AnonymousClass000.A1b(obj, function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return obj;
                }
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final Object findLast(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int length = objArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                Object obj = objArr[length];
                if (!AnonymousClass000.A1b(obj, function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return obj;
                }
            }
        }
        return null;
    }

    public static final Object lastOrNull(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int length = objArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                Object obj = objArr[length];
                if (!AnonymousClass000.A1b(obj, function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return obj;
                }
            }
        }
        return null;
    }

    public static final Double findLast(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            double d = dArr[length];
            if (AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                return Double.valueOf(d);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Double lastOrNull(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            double d = dArr[length];
            if (AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                return Double.valueOf(d);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Long findLast(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            long j = jArr[length];
            if (AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                return Long.valueOf(j);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final Long lastOrNull(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length - 1;
        if (length < 0) {
            return null;
        }
        while (true) {
            int i = length - 1;
            long j = jArr[length];
            if (AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                return Long.valueOf(j);
            }
            if (i < 0) {
                return null;
            }
            length = i;
        }
    }

    public static final double last(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                double d = dArr[length];
                if (!AnonymousClass000.A1b(Double.valueOf(d), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return d;
                }
            }
        }
        throw AnonymousClass001.A14();
    }

    public static final long last(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                long j = jArr[length];
                if (!AnonymousClass000.A1b(Long.valueOf(j), function1)) {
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

    public static final int indexOfFirst(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int length = objArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(objArr[i], function1)) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOfFirst(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0R(bArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOfFirst(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0T(cArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOfFirst(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0V(dArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOfFirst(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0W(fArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOfFirst(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass001.A0k(iArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOfFirst(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0a(jArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOfFirst(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0h(sArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOfFirst(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            if (AnonymousClass000.A1b(AnonymousClass000.A0Q(zArr, i), function1)) {
                return i;
            }
        }
        return -1;
    }

    public static final Object fold(byte[] bArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(bArr, function2);
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A0R(bArr, i));
        }
        return obj;
    }

    public static final Object fold(char[] cArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(cArr, function2);
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A0T(cArr, i));
        }
        return obj;
    }

    public static final Object fold(double[] dArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(dArr, function2);
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A0V(dArr, i));
        }
        return obj;
    }

    public static final Object fold(float[] fArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(fArr, function2);
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A0W(fArr, i));
        }
        return obj;
    }

    public static final Object fold(int[] iArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iArr, function2);
        int length = iArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass001.A0k(iArr, i));
        }
        return obj;
    }

    public static final Object fold(long[] jArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(jArr, function2);
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A0a(jArr, i));
        }
        return obj;
    }

    public static final Object fold(short[] sArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sArr, function2);
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A0h(sArr, i));
        }
        return obj;
    }

    public static final Object fold(boolean[] zArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(zArr, function2);
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            obj = function2.invoke(obj, AnonymousClass000.A0Q(zArr, i));
        }
        return obj;
    }

    public static final Object fold(Object[] objArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(objArr, function2);
        for (Object obj2 : objArr) {
            obj = function2.invoke(obj, obj2);
        }
        return obj;
    }

    public static final Object foldRight(byte[] bArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(bArr, function2);
        int length = bArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A0R(bArr, i), obj);
        }
    }

    public static final Object foldRight(char[] cArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(cArr, function2);
        int length = cArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A0T(cArr, i), obj);
        }
    }

    public static final Object foldRight(double[] dArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(dArr, function2);
        int length = dArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A0V(dArr, i), obj);
        }
    }

    public static final Object foldRight(float[] fArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(fArr, function2);
        int length = fArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A0W(fArr, i), obj);
        }
    }

    public static final Object foldRight(int[] iArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iArr, function2);
        int length = iArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass001.A0k(iArr, i), obj);
        }
    }

    public static final Object foldRight(long[] jArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(jArr, function2);
        int length = jArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A0a(jArr, i), obj);
        }
    }

    public static final Object foldRight(short[] sArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sArr, function2);
        int length = sArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A0h(sArr, i), obj);
        }
    }

    public static final Object foldRight(boolean[] zArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(zArr, function2);
        int length = zArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(AnonymousClass000.A0Q(zArr, i), obj);
        }
    }

    public static final Object foldRight(Object[] objArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(objArr, function2);
        int length = objArr.length - 1;
        while (true) {
            int i = length;
            if (length < 0) {
                return obj;
            }
            length--;
            obj = function2.invoke(objArr[i], obj);
        }
    }

    public static final Object foldRightIndexed(byte[] bArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(bArr, function3);
        for (int length = bArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A0R(bArr, length), obj);
        }
        return obj;
    }

    public static final Object foldRightIndexed(char[] cArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(cArr, function3);
        for (int length = cArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A0T(cArr, length), obj);
        }
        return obj;
    }

    public static final Object foldRightIndexed(double[] dArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(dArr, function3);
        for (int length = dArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A0V(dArr, length), obj);
        }
        return obj;
    }

    public static final Object foldRightIndexed(float[] fArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(fArr, function3);
        for (int length = fArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A0W(fArr, length), obj);
        }
        return obj;
    }

    public static final Object foldRightIndexed(int[] iArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iArr, function3);
        for (int length = iArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass001.A0k(iArr, length), obj);
        }
        return obj;
    }

    public static final Object foldRightIndexed(long[] jArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(jArr, function3);
        for (int length = jArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A0a(jArr, length), obj);
        }
        return obj;
    }

    public static final Object foldRightIndexed(short[] sArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sArr, function3);
        for (int length = sArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A0h(sArr, length), obj);
        }
        return obj;
    }

    public static final Object foldRightIndexed(boolean[] zArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(zArr, function3);
        for (int length = zArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), AnonymousClass000.A0Q(zArr, length), obj);
        }
        return obj;
    }

    public static final Object foldRightIndexed(Object[] objArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(objArr, function3);
        for (int length = objArr.length - 1; length >= 0; length--) {
            obj = function3.invoke(Integer.valueOf(length), objArr[length], obj);
        }
        return obj;
    }

    public static final Map groupBy(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (byte b : bArr) {
            ((List) AnonymousClass000.A0d(Byte.valueOf(b), A0Y, function1)).add(Byte.valueOf(b));
        }
        return A0Y;
    }

    public static final Map groupBy(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (char c : cArr) {
            ((List) AnonymousClass000.A0d(Character.valueOf(c), A0Y, function1)).add(Character.valueOf(c));
        }
        return A0Y;
    }

    public static final Map groupBy(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (float f : fArr) {
            ((List) AnonymousClass000.A0d(Float.valueOf(f), A0Y, function1)).add(Float.valueOf(f));
        }
        return A0Y;
    }

    public static final Map groupBy(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (int i : iArr) {
            ((List) AnonymousClass000.A0d(Integer.valueOf(i), A0Y, function1)).add(Integer.valueOf(i));
        }
        return A0Y;
    }

    public static final Map groupBy(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (short s : sArr) {
            ((List) AnonymousClass000.A0d(Short.valueOf(s), A0Y, function1)).add(Short.valueOf(s));
        }
        return A0Y;
    }

    public static final Map groupBy(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (boolean z : zArr) {
            ((List) AnonymousClass000.A0d(Boolean.valueOf(z), A0Y, function1)).add(Boolean.valueOf(z));
        }
        return A0Y;
    }

    public static final Map groupBy(int[] iArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(iArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        for (int i : iArr) {
            ((List) AnonymousClass000.A0d(Integer.valueOf(i), A14, function1)).add(AnonymousClass000.A0g(function12, i));
        }
        return A14;
    }

    public static final Map groupBy(float[] fArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(fArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = fArr.length;
        int i = 0;
        while (i < length) {
            float f = fArr[i];
            i = AnonymousClass000.A0D(Float.valueOf(f), (List) AnonymousClass000.A0d(Float.valueOf(f), A14, function1), function12, i);
        }
        return A14;
    }

    public static final Map groupBy(byte[] bArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(bArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = bArr.length;
        int i = 0;
        while (i < length) {
            byte b = bArr[i];
            i = AnonymousClass000.A0D(Byte.valueOf(b), (List) AnonymousClass000.A0d(Byte.valueOf(b), A14, function1), function12, i);
        }
        return A14;
    }

    public static final Map groupBy(char[] cArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(cArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = cArr.length;
        int i = 0;
        while (i < length) {
            char c = cArr[i];
            i = AnonymousClass000.A0D(Character.valueOf(c), (List) AnonymousClass000.A0d(Character.valueOf(c), A14, function1), function12, i);
        }
        return A14;
    }

    public static final Map groupBy(short[] sArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(sArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = sArr.length;
        int i = 0;
        while (i < length) {
            short s = sArr[i];
            i = AnonymousClass000.A0D(Short.valueOf(s), (List) AnonymousClass000.A0d(Short.valueOf(s), A14, function1), function12, i);
        }
        return A14;
    }

    public static final Map groupBy(boolean[] zArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(zArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = zArr.length;
        int i = 0;
        while (i < length) {
            boolean z = zArr[i];
            i = AnonymousClass000.A0D(Boolean.valueOf(z), (List) AnonymousClass000.A0d(Boolean.valueOf(z), A14, function1), function12, i);
        }
        return A14;
    }

    public static final Map groupBy(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (double d : dArr) {
            ((List) AnonymousClass000.A0d(Double.valueOf(d), A0Y, function1)).add(Double.valueOf(d));
        }
        return A0Y;
    }

    public static final Map groupBy(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (long j : jArr) {
            ((List) AnonymousClass000.A0d(Long.valueOf(j), A0Y, function1)).add(Long.valueOf(j));
        }
        return A0Y;
    }

    public static final Map groupBy(double[] dArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(dArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = dArr.length;
        int i = 0;
        while (i < length) {
            double d = dArr[i];
            i = AnonymousClass000.A0D(Double.valueOf(d), (List) AnonymousClass000.A0d(Double.valueOf(d), A14, function1), function12, i);
        }
        return A14;
    }

    public static final Map groupBy(long[] jArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(jArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = jArr.length;
        int i = 0;
        while (i < length) {
            long j = jArr[i];
            i = AnonymousClass000.A0D(Long.valueOf(j), (List) AnonymousClass000.A0d(Long.valueOf(j), A14, function1), function12, i);
        }
        return A14;
    }

    public static final Map groupBy(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (Object obj : objArr) {
            ((List) AnonymousClass000.A0d(obj, A0Y, function1)).add(obj);
        }
        return A0Y;
    }

    public static final Map groupBy(Object[] objArr, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(objArr, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        int length = objArr.length;
        int i = 0;
        while (i < length) {
            Object obj = objArr[i];
            i = AnonymousClass000.A0D(obj, (List) AnonymousClass000.A0d(obj, A14, function1), function12, i);
        }
        return A14;
    }

    public static final int indexOf(byte[] bArr, byte b) {
        int A0J = AnonymousClass001.A0J(bArr);
        for (int i = 0; i < A0J; i++) {
            if (b == bArr[i]) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOf(char[] cArr, char c) {
        int A0K = AnonymousClass001.A0K(cArr);
        for (int i = 0; i < A0K; i++) {
            if (c == cArr[i]) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOf(int[] iArr, int i) {
        int A0N = AnonymousClass001.A0N(iArr);
        for (int i2 = 0; i2 < A0N; i2++) {
            if (i == iArr[i2]) {
                return i2;
            }
        }
        return -1;
    }

    public static final int indexOf(short[] sArr, short s) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        for (int i = 0; i < A0Q; i++) {
            if (s == sArr[i]) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOf(boolean[] zArr, boolean z) {
        int A0Q = AnonymousClass002.A0Q(zArr);
        for (int i = 0; i < A0Q; i++) {
            if (z == zArr[i]) {
                return i;
            }
        }
        return -1;
    }

    public static final /* synthetic */ int indexOf(float[] fArr, float f) {
        int A0M = AnonymousClass001.A0M(fArr);
        for (int i = 0; i < A0M; i++) {
            if (f == fArr[i]) {
                return i;
            }
        }
        return -1;
    }

    public static final /* synthetic */ int indexOf(double[] dArr, double d) {
        int A0L = AnonymousClass001.A0L(dArr);
        for (int i = 0; i < A0L; i++) {
            if (d == dArr[i]) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOf(long[] jArr, long j) {
        int A0O = AnonymousClass001.A0O(jArr);
        for (int i = 0; i < A0O; i++) {
            if (j == jArr[i]) {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOf(Object[] objArr, Object obj) {
        Intrinsics.A03(objArr, 0);
        int i = 0;
        int length = objArr.length;
        if (obj == null) {
            while (i < length) {
                if (objArr[i] == null) {
                    return i;
                }
                i++;
            }
        } else {
            while (i < length) {
                if (obj.equals(objArr[i])) {
                    return i;
                }
                i++;
            }
        }
        return -1;
    }

    public static final int indexOfLast(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(AnonymousClass000.A0R(bArr, length), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    public static final int indexOfLast(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(AnonymousClass000.A0T(cArr, length), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    public static final int indexOfLast(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(AnonymousClass000.A0V(dArr, length), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    public static final int indexOfLast(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(AnonymousClass000.A0W(fArr, length), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    public static final int indexOfLast(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(AnonymousClass001.A0k(iArr, length), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    public static final int indexOfLast(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(AnonymousClass000.A0a(jArr, length), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    public static final int indexOfLast(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(AnonymousClass000.A0h(sArr, length), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    public static final int indexOfLast(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(AnonymousClass000.A0Q(zArr, length), function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    public static final int indexOfLast(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int length = objArr.length - 1;
        if (length >= 0) {
            while (true) {
                int i = length - 1;
                if (!AnonymousClass000.A1b(objArr[length], function1)) {
                    if (i < 0) {
                        break;
                    }
                    length = i;
                } else {
                    return length;
                }
            }
        }
        return -1;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0037, code lost:
    
        r6.append(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0033, code lost:
    
        if (r10 >= 0) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0035, code lost:
    
        if (r1 <= r10) goto L16;
     */
    /* JADX WARN: Type inference failed for: r4v0, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable joinTo(byte[] r5, java.lang.Appendable r6, java.lang.CharSequence r7, java.lang.CharSequence r8, java.lang.CharSequence r9, int r10, java.lang.CharSequence r11, kotlin.jvm.functions.Function1 r12) {
        /*
            boolean r4 = X.AnonymousClass000.A1Z(r5, r6)
            X.AnonymousClass000.A1O(r7, r8)
            X.AnonymousClass000.A1K(r6, r8, r9, r11)
            int r3 = r5.length
            r2 = 0
            r1 = 0
        Ld:
            if (r2 >= r3) goto L33
            r0 = r5[r2]
            int r1 = r1 + 1
            if (r1 <= r4) goto L18
            r6.append(r7)
        L18:
            if (r10 < 0) goto L1c
            if (r1 > r10) goto L35
        L1c:
            if (r12 == 0) goto L2e
            java.lang.Byte r0 = java.lang.Byte.valueOf(r0)
            java.lang.Object r0 = r12.invoke(r0)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
        L28:
            r6.append(r0)
            int r2 = r2 + 1
            goto Ld
        L2e:
            java.lang.String r0 = java.lang.String.valueOf(r0)
            goto L28
        L33:
            if (r10 < 0) goto L3a
        L35:
            if (r1 <= r10) goto L3a
            r6.append(r11)
        L3a:
            r6.append(r9)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.joinTo(byte[], java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0037, code lost:
    
        r6.append(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0033, code lost:
    
        if (r10 >= 0) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0035, code lost:
    
        if (r1 <= r10) goto L16;
     */
    /* JADX WARN: Type inference failed for: r4v0, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable joinTo(short[] r5, java.lang.Appendable r6, java.lang.CharSequence r7, java.lang.CharSequence r8, java.lang.CharSequence r9, int r10, java.lang.CharSequence r11, kotlin.jvm.functions.Function1 r12) {
        /*
            boolean r4 = X.AnonymousClass000.A1Z(r5, r6)
            X.AnonymousClass000.A1O(r7, r8)
            X.AnonymousClass000.A1K(r6, r8, r9, r11)
            int r3 = r5.length
            r2 = 0
            r1 = 0
        Ld:
            if (r2 >= r3) goto L33
            short r0 = r5[r2]
            int r1 = r1 + 1
            if (r1 <= r4) goto L18
            r6.append(r7)
        L18:
            if (r10 < 0) goto L1c
            if (r1 > r10) goto L35
        L1c:
            if (r12 == 0) goto L2e
            java.lang.Short r0 = java.lang.Short.valueOf(r0)
            java.lang.Object r0 = r12.invoke(r0)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
        L28:
            r6.append(r0)
            int r2 = r2 + 1
            goto Ld
        L2e:
            java.lang.String r0 = java.lang.String.valueOf(r0)
            goto L28
        L33:
            if (r10 < 0) goto L3a
        L35:
            if (r1 <= r10) goto L3a
            r6.append(r11)
        L3a:
            r6.append(r9)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.joinTo(short[], java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0036, code lost:
    
        r6.append(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0032, code lost:
    
        if (r10 >= 0) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0034, code lost:
    
        if (r1 <= r10) goto L16;
     */
    /* JADX WARN: Type inference failed for: r4v0, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable joinTo(char[] r5, java.lang.Appendable r6, java.lang.CharSequence r7, java.lang.CharSequence r8, java.lang.CharSequence r9, int r10, java.lang.CharSequence r11, kotlin.jvm.functions.Function1 r12) {
        /*
            boolean r4 = X.AnonymousClass000.A1Z(r5, r6)
            X.AnonymousClass000.A1O(r7, r8)
            X.AnonymousClass000.A1K(r6, r8, r9, r11)
            int r3 = r5.length
            r2 = 0
            r1 = 0
        Ld:
            if (r2 >= r3) goto L32
            char r0 = r5[r2]
            int r1 = r1 + 1
            if (r1 <= r4) goto L18
            r6.append(r7)
        L18:
            if (r10 < 0) goto L1c
            if (r1 > r10) goto L34
        L1c:
            if (r12 == 0) goto L2e
            java.lang.Character r0 = java.lang.Character.valueOf(r0)
            java.lang.Object r0 = r12.invoke(r0)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
            r6.append(r0)
        L2b:
            int r2 = r2 + 1
            goto Ld
        L2e:
            r6.append(r0)
            goto L2b
        L32:
            if (r10 < 0) goto L39
        L34:
            if (r1 <= r10) goto L39
            r6.append(r11)
        L39:
            r6.append(r9)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.joinTo(char[], java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0037, code lost:
    
        r6.append(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0033, code lost:
    
        if (r10 >= 0) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0035, code lost:
    
        if (r1 <= r10) goto L16;
     */
    /* JADX WARN: Type inference failed for: r4v0, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable joinTo(float[] r5, java.lang.Appendable r6, java.lang.CharSequence r7, java.lang.CharSequence r8, java.lang.CharSequence r9, int r10, java.lang.CharSequence r11, kotlin.jvm.functions.Function1 r12) {
        /*
            boolean r4 = X.AnonymousClass000.A1Z(r5, r6)
            X.AnonymousClass000.A1O(r7, r8)
            X.AnonymousClass000.A1K(r6, r8, r9, r11)
            int r3 = r5.length
            r2 = 0
            r1 = 0
        Ld:
            if (r2 >= r3) goto L33
            r0 = r5[r2]
            int r1 = r1 + 1
            if (r1 <= r4) goto L18
            r6.append(r7)
        L18:
            if (r10 < 0) goto L1c
            if (r1 > r10) goto L35
        L1c:
            if (r12 == 0) goto L2e
            java.lang.Float r0 = java.lang.Float.valueOf(r0)
            java.lang.Object r0 = r12.invoke(r0)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
        L28:
            r6.append(r0)
            int r2 = r2 + 1
            goto Ld
        L2e:
            java.lang.String r0 = java.lang.String.valueOf(r0)
            goto L28
        L33:
            if (r10 < 0) goto L3a
        L35:
            if (r1 <= r10) goto L3a
            r6.append(r11)
        L3a:
            r6.append(r9)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.joinTo(float[], java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0037, code lost:
    
        r6.append(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0033, code lost:
    
        if (r10 >= 0) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0035, code lost:
    
        if (r1 <= r10) goto L16;
     */
    /* JADX WARN: Type inference failed for: r4v0, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable joinTo(boolean[] r5, java.lang.Appendable r6, java.lang.CharSequence r7, java.lang.CharSequence r8, java.lang.CharSequence r9, int r10, java.lang.CharSequence r11, kotlin.jvm.functions.Function1 r12) {
        /*
            boolean r4 = X.AnonymousClass000.A1Z(r5, r6)
            X.AnonymousClass000.A1O(r7, r8)
            X.AnonymousClass000.A1K(r6, r8, r9, r11)
            int r3 = r5.length
            r2 = 0
            r1 = 0
        Ld:
            if (r2 >= r3) goto L33
            boolean r0 = r5[r2]
            int r1 = r1 + 1
            if (r1 <= r4) goto L18
            r6.append(r7)
        L18:
            if (r10 < 0) goto L1c
            if (r1 > r10) goto L35
        L1c:
            if (r12 == 0) goto L2e
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            java.lang.Object r0 = r12.invoke(r0)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
        L28:
            r6.append(r0)
            int r2 = r2 + 1
            goto Ld
        L2e:
            java.lang.String r0 = java.lang.String.valueOf(r0)
            goto L28
        L33:
            if (r10 < 0) goto L3a
        L35:
            if (r1 <= r10) goto L3a
            r6.append(r11)
        L3a:
            r6.append(r9)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.joinTo(boolean[], java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0033, code lost:
    
        r6.append(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x002f, code lost:
    
        if (r10 >= 0) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0031, code lost:
    
        if (r1 <= r10) goto L16;
     */
    /* JADX WARN: Type inference failed for: r4v0, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable joinTo(int[] r5, java.lang.Appendable r6, java.lang.CharSequence r7, java.lang.CharSequence r8, java.lang.CharSequence r9, int r10, java.lang.CharSequence r11, kotlin.jvm.functions.Function1 r12) {
        /*
            boolean r4 = X.AnonymousClass000.A1Z(r5, r6)
            X.AnonymousClass000.A1O(r7, r8)
            X.AnonymousClass000.A1K(r6, r8, r9, r11)
            int r3 = r5.length
            r2 = 0
            r1 = 0
        Ld:
            if (r2 >= r3) goto L2f
            r0 = r5[r2]
            int r1 = r1 + 1
            if (r1 <= r4) goto L18
            r6.append(r7)
        L18:
            if (r10 < 0) goto L1c
            if (r1 > r10) goto L31
        L1c:
            if (r12 == 0) goto L2a
            java.lang.Object r0 = X.AnonymousClass000.A0g(r12, r0)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
        L24:
            r6.append(r0)
            int r2 = r2 + 1
            goto Ld
        L2a:
            java.lang.String r0 = java.lang.String.valueOf(r0)
            goto L24
        L2f:
            if (r10 < 0) goto L36
        L31:
            if (r1 <= r10) goto L36
            r6.append(r11)
        L36:
            r6.append(r9)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.joinTo(int[], java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0026, code lost:
    
        r6.append(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0022, code lost:
    
        if (r10 >= 0) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0024, code lost:
    
        if (r1 <= r10) goto L13;
     */
    /* JADX WARN: Type inference failed for: r4v0, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable joinTo(java.lang.Object[] r5, java.lang.Appendable r6, java.lang.CharSequence r7, java.lang.CharSequence r8, java.lang.CharSequence r9, int r10, java.lang.CharSequence r11, kotlin.jvm.functions.Function1 r12) {
        /*
            boolean r4 = X.AnonymousClass000.A1Z(r5, r6)
            X.AnonymousClass000.A1O(r7, r8)
            X.AnonymousClass000.A1K(r6, r8, r9, r11)
            int r3 = r5.length
            r2 = 0
            r1 = 0
        Ld:
            if (r2 >= r3) goto L22
            r0 = r5[r2]
            int r1 = r1 + 1
            if (r1 <= r4) goto L18
            r6.append(r7)
        L18:
            if (r10 < 0) goto L1c
            if (r1 > r10) goto L24
        L1c:
            kotlin.text.StringsKt__AppendableKt.appendElement(r6, r0, r12)
            int r2 = r2 + 1
            goto Ld
        L22:
            if (r10 < 0) goto L29
        L24:
            if (r1 <= r10) goto L29
            r6.append(r11)
        L29:
            r6.append(r9)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.joinTo(java.lang.Object[], java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0037, code lost:
    
        r7.append(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0033, code lost:
    
        if (r11 >= 0) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0035, code lost:
    
        if (r2 <= r11) goto L16;
     */
    /* JADX WARN: Type inference failed for: r5v0, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable joinTo(double[] r6, java.lang.Appendable r7, java.lang.CharSequence r8, java.lang.CharSequence r9, java.lang.CharSequence r10, int r11, java.lang.CharSequence r12, kotlin.jvm.functions.Function1 r13) {
        /*
            boolean r5 = X.AnonymousClass000.A1Z(r6, r7)
            X.AnonymousClass000.A1O(r8, r9)
            X.AnonymousClass000.A1K(r7, r9, r10, r12)
            int r4 = r6.length
            r3 = 0
            r2 = 0
        Ld:
            if (r3 >= r4) goto L33
            r0 = r6[r3]
            int r2 = r2 + 1
            if (r2 <= r5) goto L18
            r7.append(r8)
        L18:
            if (r11 < 0) goto L1c
            if (r2 > r11) goto L35
        L1c:
            if (r13 == 0) goto L2e
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            java.lang.Object r0 = r13.invoke(r0)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
        L28:
            r7.append(r0)
            int r3 = r3 + 1
            goto Ld
        L2e:
            java.lang.String r0 = java.lang.String.valueOf(r0)
            goto L28
        L33:
            if (r11 < 0) goto L3a
        L35:
            if (r2 <= r11) goto L3a
            r7.append(r12)
        L3a:
            r7.append(r10)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.joinTo(double[], java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0037, code lost:
    
        r7.append(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0033, code lost:
    
        if (r11 >= 0) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0035, code lost:
    
        if (r2 <= r11) goto L16;
     */
    /* JADX WARN: Type inference failed for: r5v0, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable joinTo(long[] r6, java.lang.Appendable r7, java.lang.CharSequence r8, java.lang.CharSequence r9, java.lang.CharSequence r10, int r11, java.lang.CharSequence r12, kotlin.jvm.functions.Function1 r13) {
        /*
            boolean r5 = X.AnonymousClass000.A1Z(r6, r7)
            X.AnonymousClass000.A1O(r8, r9)
            X.AnonymousClass000.A1K(r7, r9, r10, r12)
            int r4 = r6.length
            r3 = 0
            r2 = 0
        Ld:
            if (r3 >= r4) goto L33
            r0 = r6[r3]
            int r2 = r2 + 1
            if (r2 <= r5) goto L18
            r7.append(r8)
        L18:
            if (r11 < 0) goto L1c
            if (r2 > r11) goto L35
        L1c:
            if (r13 == 0) goto L2e
            java.lang.Long r0 = java.lang.Long.valueOf(r0)
            java.lang.Object r0 = r13.invoke(r0)
            java.lang.CharSequence r0 = (java.lang.CharSequence) r0
        L28:
            r7.append(r0)
            int r3 = r3 + 1
            goto Ld
        L2e:
            java.lang.String r0 = java.lang.String.valueOf(r0)
            goto L28
        L33:
            if (r11 < 0) goto L3a
        L35:
            if (r2 <= r11) goto L3a
            r7.append(r12)
        L3a:
            r7.append(r10)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.joinTo(long[], java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    public static /* synthetic */ Appendable joinTo$default(byte[] bArr, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        Function1 function12 = function1;
        CharSequence charSequence5 = charSequence4;
        CharSequence charSequence6 = charSequence2;
        CharSequence charSequence7 = charSequence;
        if ((i2 & 2) != 0) {
            charSequence7 = ", ";
        }
        if ((i2 & 4) != 0) {
            charSequence6 = "";
        }
        CharSequence charSequence8 = (i2 & 8) == 0 ? charSequence3 : "";
        int A04 = AnonymousClass003.A04(i2, i);
        if ((i2 & 32) != 0) {
            charSequence5 = "...";
        }
        if ((i2 & 64) != 0) {
            function12 = null;
        }
        joinTo(bArr, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static /* synthetic */ Appendable joinTo$default(char[] cArr, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        Function1 function12 = function1;
        CharSequence charSequence5 = charSequence4;
        CharSequence charSequence6 = charSequence2;
        CharSequence charSequence7 = charSequence;
        if ((i2 & 2) != 0) {
            charSequence7 = ", ";
        }
        if ((i2 & 4) != 0) {
            charSequence6 = "";
        }
        CharSequence charSequence8 = (i2 & 8) == 0 ? charSequence3 : "";
        int A04 = AnonymousClass003.A04(i2, i);
        if ((i2 & 32) != 0) {
            charSequence5 = "...";
        }
        if ((i2 & 64) != 0) {
            function12 = null;
        }
        joinTo(cArr, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static /* synthetic */ Appendable joinTo$default(double[] dArr, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        Function1 function12 = function1;
        CharSequence charSequence5 = charSequence4;
        CharSequence charSequence6 = charSequence2;
        CharSequence charSequence7 = charSequence;
        if ((i2 & 2) != 0) {
            charSequence7 = ", ";
        }
        if ((i2 & 4) != 0) {
            charSequence6 = "";
        }
        CharSequence charSequence8 = (i2 & 8) == 0 ? charSequence3 : "";
        int A04 = AnonymousClass003.A04(i2, i);
        if ((i2 & 32) != 0) {
            charSequence5 = "...";
        }
        if ((i2 & 64) != 0) {
            function12 = null;
        }
        joinTo(dArr, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static /* synthetic */ Appendable joinTo$default(float[] fArr, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        Function1 function12 = function1;
        CharSequence charSequence5 = charSequence4;
        CharSequence charSequence6 = charSequence2;
        CharSequence charSequence7 = charSequence;
        if ((i2 & 2) != 0) {
            charSequence7 = ", ";
        }
        if ((i2 & 4) != 0) {
            charSequence6 = "";
        }
        CharSequence charSequence8 = (i2 & 8) == 0 ? charSequence3 : "";
        int A04 = AnonymousClass003.A04(i2, i);
        if ((i2 & 32) != 0) {
            charSequence5 = "...";
        }
        if ((i2 & 64) != 0) {
            function12 = null;
        }
        joinTo(fArr, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static /* synthetic */ Appendable joinTo$default(int[] iArr, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        Function1 function12 = function1;
        CharSequence charSequence5 = charSequence4;
        CharSequence charSequence6 = charSequence2;
        CharSequence charSequence7 = charSequence;
        if ((i2 & 2) != 0) {
            charSequence7 = ", ";
        }
        if ((i2 & 4) != 0) {
            charSequence6 = "";
        }
        CharSequence charSequence8 = (i2 & 8) == 0 ? charSequence3 : "";
        int A04 = AnonymousClass003.A04(i2, i);
        if ((i2 & 32) != 0) {
            charSequence5 = "...";
        }
        if ((i2 & 64) != 0) {
            function12 = null;
        }
        joinTo(iArr, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static /* synthetic */ Appendable joinTo$default(long[] jArr, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        Function1 function12 = function1;
        CharSequence charSequence5 = charSequence4;
        CharSequence charSequence6 = charSequence2;
        CharSequence charSequence7 = charSequence;
        if ((i2 & 2) != 0) {
            charSequence7 = ", ";
        }
        if ((i2 & 4) != 0) {
            charSequence6 = "";
        }
        CharSequence charSequence8 = (i2 & 8) == 0 ? charSequence3 : "";
        int A04 = AnonymousClass003.A04(i2, i);
        if ((i2 & 32) != 0) {
            charSequence5 = "...";
        }
        if ((i2 & 64) != 0) {
            function12 = null;
        }
        joinTo(jArr, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static /* synthetic */ Appendable joinTo$default(Object[] objArr, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        Function1 function12 = function1;
        CharSequence charSequence5 = charSequence4;
        CharSequence charSequence6 = charSequence2;
        CharSequence charSequence7 = charSequence;
        if ((i2 & 2) != 0) {
            charSequence7 = ", ";
        }
        if ((i2 & 4) != 0) {
            charSequence6 = "";
        }
        CharSequence charSequence8 = (i2 & 8) == 0 ? charSequence3 : "";
        int A04 = AnonymousClass003.A04(i2, i);
        if ((i2 & 32) != 0) {
            charSequence5 = "...";
        }
        if ((i2 & 64) != 0) {
            function12 = null;
        }
        joinTo(objArr, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static /* synthetic */ Appendable joinTo$default(short[] sArr, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        Function1 function12 = function1;
        CharSequence charSequence5 = charSequence4;
        CharSequence charSequence6 = charSequence2;
        CharSequence charSequence7 = charSequence;
        if ((i2 & 2) != 0) {
            charSequence7 = ", ";
        }
        if ((i2 & 4) != 0) {
            charSequence6 = "";
        }
        CharSequence charSequence8 = (i2 & 8) == 0 ? charSequence3 : "";
        int A04 = AnonymousClass003.A04(i2, i);
        if ((i2 & 32) != 0) {
            charSequence5 = "...";
        }
        if ((i2 & 64) != 0) {
            function12 = null;
        }
        joinTo(sArr, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static /* synthetic */ Appendable joinTo$default(boolean[] zArr, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        Function1 function12 = function1;
        CharSequence charSequence5 = charSequence4;
        CharSequence charSequence6 = charSequence2;
        CharSequence charSequence7 = charSequence;
        if ((i2 & 2) != 0) {
            charSequence7 = ", ";
        }
        if ((i2 & 4) != 0) {
            charSequence6 = "";
        }
        CharSequence charSequence8 = (i2 & 8) == 0 ? charSequence3 : "";
        int A04 = AnonymousClass003.A04(i2, i);
        if ((i2 & 32) != 0) {
            charSequence5 = "...";
        }
        if ((i2 & 64) != 0) {
            function12 = null;
        }
        joinTo(zArr, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static final String joinToString(byte[] bArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(bArr, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(bArr, (Appendable) A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static final String joinToString(char[] cArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(cArr, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(cArr, (Appendable) A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static final String joinToString(double[] dArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(dArr, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(dArr, A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static final String joinToString(float[] fArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(fArr, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(fArr, (Appendable) A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static final String joinToString(int[] iArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(iArr, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(iArr, (Appendable) A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static final String joinToString(long[] jArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(jArr, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(jArr, (Appendable) A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static final String joinToString(Object[] objArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(objArr, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(objArr, A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static final String joinToString(short[] sArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(sArr, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(sArr, (Appendable) A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static final String joinToString(boolean[] zArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(zArr, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(zArr, A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static /* synthetic */ String joinToString$default(byte[] bArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            function1 = null;
        }
        return joinToString(bArr, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static /* synthetic */ String joinToString$default(char[] cArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            function1 = null;
        }
        return joinToString(cArr, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static /* synthetic */ String joinToString$default(double[] dArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            function1 = null;
        }
        return joinToString(dArr, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static /* synthetic */ String joinToString$default(float[] fArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            function1 = null;
        }
        return joinToString(fArr, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static /* synthetic */ String joinToString$default(int[] iArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            function1 = null;
        }
        return joinToString(iArr, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static /* synthetic */ String joinToString$default(long[] jArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            function1 = null;
        }
        return joinToString(jArr, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static /* synthetic */ String joinToString$default(Object[] objArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            function1 = null;
        }
        return joinToString(objArr, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static /* synthetic */ String joinToString$default(short[] sArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            function1 = null;
        }
        return joinToString(sArr, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static /* synthetic */ String joinToString$default(boolean[] zArr, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            function1 = null;
        }
        return joinToString(zArr, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static final byte last(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        if (A0J == 0) {
            throw AnonymousClass001.A15();
        }
        return bArr[A0J - 1];
    }

    public static final char last(char[] cArr) {
        int A0K = AnonymousClass001.A0K(cArr);
        if (A0K == 0) {
            throw AnonymousClass001.A15();
        }
        return cArr[A0K - 1];
    }

    public static final float last(float[] fArr) {
        int A0M = AnonymousClass001.A0M(fArr);
        if (A0M == 0) {
            throw AnonymousClass001.A15();
        }
        return fArr[A0M - 1];
    }

    public static final int last(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        if (A0N == 0) {
            throw AnonymousClass001.A15();
        }
        return iArr[A0N - 1];
    }

    public static final short last(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        if (A0Q == 0) {
            throw AnonymousClass001.A15();
        }
        return sArr[A0Q - 1];
    }

    public static final boolean last(boolean[] zArr) {
        int A0Q = AnonymousClass002.A0Q(zArr);
        if (A0Q == 0) {
            throw AnonymousClass001.A15();
        }
        return zArr[A0Q - 1];
    }

    public static final double last(double[] dArr) {
        int A0L = AnonymousClass001.A0L(dArr);
        if (A0L == 0) {
            throw AnonymousClass001.A15();
        }
        return dArr[A0L - 1];
    }

    public static final long last(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        if (A0O == 0) {
            throw AnonymousClass001.A15();
        }
        return jArr[A0O - 1];
    }

    public static final Object last(Object[] objArr) {
        int A0P = AnonymousClass001.A0P(objArr);
        if (A0P == 0) {
            throw AnonymousClass001.A15();
        }
        return objArr[A0P - 1];
    }

    public static final Object random(Object[] objArr, Random random) {
        AnonymousClass000.A1L(objArr, random);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return objArr[random.nextInt(length)];
    }

    public static final byte random(byte[] bArr, Random random) {
        AnonymousClass000.A1L(bArr, random);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return bArr[random.nextInt(length)];
    }

    public static final char random(char[] cArr, Random random) {
        AnonymousClass000.A1L(cArr, random);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return cArr[random.nextInt(length)];
    }

    public static final float random(float[] fArr, Random random) {
        AnonymousClass000.A1L(fArr, random);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return fArr[random.nextInt(length)];
    }

    public static final int random(int[] iArr, Random random) {
        AnonymousClass000.A1L(iArr, random);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return iArr[random.nextInt(length)];
    }

    public static final short random(short[] sArr, Random random) {
        AnonymousClass000.A1L(sArr, random);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return sArr[random.nextInt(length)];
    }

    public static final boolean random(boolean[] zArr, Random random) {
        AnonymousClass000.A1L(zArr, random);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return zArr[random.nextInt(length)];
    }

    public static final double random(double[] dArr, Random random) {
        AnonymousClass000.A1L(dArr, random);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return dArr[random.nextInt(length)];
    }

    public static final long random(long[] jArr, Random random) {
        AnonymousClass000.A1L(jArr, random);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        return jArr[random.nextInt(length)];
    }

    public static final Boolean randomOrNull(boolean[] zArr, Random random) {
        AnonymousClass000.A1L(zArr, random);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A0Q(zArr, random.nextInt(length));
    }

    public static final Byte randomOrNull(byte[] bArr, Random random) {
        AnonymousClass000.A1L(bArr, random);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A0R(bArr, random.nextInt(length));
    }

    public static final Character randomOrNull(char[] cArr, Random random) {
        AnonymousClass000.A1L(cArr, random);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A0T(cArr, random.nextInt(length));
    }

    public static final Double randomOrNull(double[] dArr, Random random) {
        AnonymousClass000.A1L(dArr, random);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A0V(dArr, random.nextInt(length));
    }

    public static final Float randomOrNull(float[] fArr, Random random) {
        AnonymousClass000.A1L(fArr, random);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A0W(fArr, random.nextInt(length));
    }

    public static final Integer randomOrNull(int[] iArr, Random random) {
        AnonymousClass000.A1L(iArr, random);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass001.A0k(iArr, random.nextInt(length));
    }

    public static final Long randomOrNull(long[] jArr, Random random) {
        AnonymousClass000.A1L(jArr, random);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A0a(jArr, random.nextInt(length));
    }

    public static final Short randomOrNull(short[] sArr, Random random) {
        AnonymousClass000.A1L(sArr, random);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        return AnonymousClass000.A0h(sArr, random.nextInt(length));
    }

    public static final Object randomOrNull(Object[] objArr, Random random) {
        AnonymousClass000.A1L(objArr, random);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        return objArr[random.nextInt(length)];
    }

    public static final int lastIndexOf(byte[] bArr, byte b) {
        int A0J = AnonymousClass001.A0J(bArr) - 1;
        if (A0J >= 0) {
            while (true) {
                int i = A0J - 1;
                if (b != bArr[A0J]) {
                    if (i < 0) {
                        break;
                    }
                    A0J = i;
                } else {
                    return A0J;
                }
            }
        }
        return -1;
    }

    public static final int lastIndexOf(char[] cArr, char c) {
        int A0K = AnonymousClass001.A0K(cArr) - 1;
        if (A0K >= 0) {
            while (true) {
                int i = A0K - 1;
                if (c != cArr[A0K]) {
                    if (i < 0) {
                        break;
                    }
                    A0K = i;
                } else {
                    return A0K;
                }
            }
        }
        return -1;
    }

    public static final int lastIndexOf(int[] iArr, int i) {
        int A0N = AnonymousClass001.A0N(iArr) - 1;
        if (A0N >= 0) {
            while (true) {
                int i2 = A0N - 1;
                if (i != iArr[A0N]) {
                    if (i2 < 0) {
                        break;
                    }
                    A0N = i2;
                } else {
                    return A0N;
                }
            }
        }
        return -1;
    }

    public static final int lastIndexOf(short[] sArr, short s) {
        int A0Q = AnonymousClass001.A0Q(sArr) - 1;
        if (A0Q >= 0) {
            while (true) {
                int i = A0Q - 1;
                if (s != sArr[A0Q]) {
                    if (i < 0) {
                        break;
                    }
                    A0Q = i;
                } else {
                    return A0Q;
                }
            }
        }
        return -1;
    }

    public static final int lastIndexOf(boolean[] zArr, boolean z) {
        int A0Q = AnonymousClass002.A0Q(zArr) - 1;
        if (A0Q >= 0) {
            while (true) {
                int i = A0Q - 1;
                if (z != zArr[A0Q]) {
                    if (i < 0) {
                        break;
                    }
                    A0Q = i;
                } else {
                    return A0Q;
                }
            }
        }
        return -1;
    }

    public static final /* synthetic */ int lastIndexOf(float[] fArr, float f) {
        int A0M = AnonymousClass001.A0M(fArr) - 1;
        if (A0M >= 0) {
            while (true) {
                int i = A0M - 1;
                if (f != fArr[A0M]) {
                    if (i < 0) {
                        break;
                    }
                    A0M = i;
                } else {
                    return A0M;
                }
            }
        }
        return -1;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0026, code lost:
    
        return r2;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int lastIndexOf(java.lang.Object[] r4, java.lang.Object r5) {
        /*
            r0 = 0
            kotlin.jvm.internal.Intrinsics.A03(r4, r0)
            r3 = -1
            int r0 = r4.length
            int r2 = r0 + (-1)
            if (r5 != 0) goto L16
            if (r2 < 0) goto L27
        Lc:
            int r1 = r2 + (-1)
            r0 = r4[r2]
            if (r0 == 0) goto L26
            if (r1 < 0) goto L27
            r2 = r1
            goto Lc
        L16:
            if (r2 < 0) goto L27
        L18:
            int r1 = r2 + (-1)
            r0 = r4[r2]
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L26
            if (r1 < 0) goto L27
            r2 = r1
            goto L18
        L26:
            return r2
        L27:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.lastIndexOf(java.lang.Object[], java.lang.Object):int");
    }

    public static final /* synthetic */ int lastIndexOf(double[] dArr, double d) {
        int A0L = AnonymousClass001.A0L(dArr) - 1;
        if (A0L >= 0) {
            while (true) {
                int i = A0L - 1;
                if (d != dArr[A0L]) {
                    if (i < 0) {
                        break;
                    }
                    A0L = i;
                } else {
                    return A0L;
                }
            }
        }
        return -1;
    }

    public static final int lastIndexOf(long[] jArr, long j) {
        int A0O = AnonymousClass001.A0O(jArr) - 1;
        if (A0O >= 0) {
            while (true) {
                int i = A0O - 1;
                if (j != jArr[A0O]) {
                    if (i < 0) {
                        break;
                    }
                    A0O = i;
                } else {
                    return A0O;
                }
            }
        }
        return -1;
    }

    public static final Boolean lastOrNull(boolean[] zArr) {
        int A0Q = AnonymousClass002.A0Q(zArr);
        if (A0Q == 0) {
            return null;
        }
        return AnonymousClass000.A0Q(zArr, A0Q - 1);
    }

    public static final Byte lastOrNull(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        if (A0J == 0) {
            return null;
        }
        return AnonymousClass000.A0R(bArr, A0J - 1);
    }

    public static final Character lastOrNull(char[] cArr) {
        int A0K = AnonymousClass001.A0K(cArr);
        if (A0K == 0) {
            return null;
        }
        return AnonymousClass000.A0T(cArr, A0K - 1);
    }

    public static final Double lastOrNull(double[] dArr) {
        int A0L = AnonymousClass001.A0L(dArr);
        if (A0L == 0) {
            return null;
        }
        return AnonymousClass000.A0V(dArr, A0L - 1);
    }

    public static final Float lastOrNull(float[] fArr) {
        int A0M = AnonymousClass001.A0M(fArr);
        if (A0M == 0) {
            return null;
        }
        return AnonymousClass000.A0W(fArr, A0M - 1);
    }

    public static final Integer lastOrNull(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        if (A0N == 0) {
            return null;
        }
        return AnonymousClass001.A0k(iArr, A0N - 1);
    }

    public static final Long lastOrNull(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        if (A0O == 0) {
            return null;
        }
        return AnonymousClass000.A0a(jArr, A0O - 1);
    }

    public static final Short lastOrNull(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        if (A0Q == 0) {
            return null;
        }
        return AnonymousClass000.A0h(sArr, A0Q - 1);
    }

    public static final Object lastOrNull(Object[] objArr) {
        int A0P = AnonymousClass001.A0P(objArr);
        if (A0P == 0) {
            return null;
        }
        return objArr[A0P - 1];
    }

    public static final List mapIndexed(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        int length = bArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), Byte.valueOf(bArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    public static final List mapIndexed(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        int length = iArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), Integer.valueOf(iArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    public static final List mapIndexed(float[] fArr, Function2 function2) {
        AnonymousClass000.A1L(fArr, function2);
        int length = fArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), Float.valueOf(fArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    public static final List mapIndexed(char[] cArr, Function2 function2) {
        AnonymousClass000.A1L(cArr, function2);
        int length = cArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), Character.valueOf(cArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    public static final List mapIndexed(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        int length = sArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), Short.valueOf(sArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    public static final List mapIndexed(boolean[] zArr, Function2 function2) {
        AnonymousClass000.A1L(zArr, function2);
        int length = zArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), Boolean.valueOf(zArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    public static final List mapIndexed(Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(objArr, function2);
        int length = objArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), objArr[i], A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    public static final List mapIndexed(double[] dArr, Function2 function2) {
        AnonymousClass000.A1L(dArr, function2);
        int length = dArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), Double.valueOf(dArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    public static final List mapIndexed(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        int length = jArr.length;
        ArrayList A0w = AnonymousClass000.A0w(length);
        int i = 0;
        int i2 = 0;
        while (i < length) {
            i = AnonymousClass000.A09(Integer.valueOf(i2), Long.valueOf(jArr[i]), A0w, function2, i);
            i2++;
        }
        return A0w;
    }

    public static final double maxOf(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double maxOf(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double maxOf(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double maxOf(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double maxOf(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double maxOf(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double maxOf(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double maxOf(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double minOf(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double minOf(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double minOf(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double minOf(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double minOf(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double minOf(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double minOf(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double minOf(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return A02;
    }

    public static final double minOf(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return A02;
    }

    public static final double maxOf(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return A02;
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m436maxOfOrNull(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m472minOfOrNull(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m466minOfOrNull(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m430maxOfOrNull(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m431maxOfOrNull(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m432maxOfOrNull(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m433maxOfOrNull(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m434maxOfOrNull(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m435maxOfOrNull(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m437maxOfOrNull(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m438maxOfOrNull(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m474minOfOrNull(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m467minOfOrNull(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m468minOfOrNull(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m469minOfOrNull(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m470minOfOrNull(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m471minOfOrNull(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m473minOfOrNull(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        double A02 = AnonymousClass000.A02(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return Double.valueOf(A02);
    }

    public static final double minOrThrow(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            d = Math.min(d, dArr[A1F.nextInt()]);
        }
        return d;
    }

    public static final double maxOrThrow(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            d = Math.max(d, dArr[A1F.nextInt()]);
        }
        return d;
    }

    public static final Double maxOrNull(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            d = Math.max(d, dArr[A1F.nextInt()]);
        }
        return Double.valueOf(d);
    }

    public static final Double minOrNull(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            d = Math.min(d, dArr[A1F.nextInt()]);
        }
        return Double.valueOf(d);
    }

    public static final Double minOrNull(Double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double doubleValue = dArr[0].doubleValue();
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            doubleValue = Math.min(doubleValue, dArr[A1F.nextInt()].doubleValue());
        }
        return Double.valueOf(doubleValue);
    }

    public static final Double maxOrNull(Double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double doubleValue = dArr[0].doubleValue();
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            doubleValue = Math.max(doubleValue, dArr[A1F.nextInt()].doubleValue());
        }
        return Double.valueOf(doubleValue);
    }

    public static final double maxOrThrow(Double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double doubleValue = dArr[0].doubleValue();
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            doubleValue = Math.max(doubleValue, dArr[A1F.nextInt()].doubleValue());
        }
        return doubleValue;
    }

    public static final double minOrThrow(Double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double doubleValue = dArr[0].doubleValue();
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            doubleValue = Math.min(doubleValue, dArr[A1F.nextInt()].doubleValue());
        }
        return doubleValue;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m412maxOf(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m413maxOf(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m414maxOf(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m415maxOf(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m416maxOf(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m417maxOf(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m419maxOf(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m420maxOf(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m456minOf(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m448minOf(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m449minOf(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m450minOf(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m451minOf(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m452minOf(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m453minOf(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m455minOf(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return A04;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m454minOf(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return A04;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m418maxOf(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float A04 = AnonymousClass000.A04(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return A04;
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m445maxOfOrNull(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m481minOfOrNull(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m475minOfOrNull(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m439maxOfOrNull(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m440maxOfOrNull(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m441maxOfOrNull(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m442maxOfOrNull(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m443maxOfOrNull(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m444maxOfOrNull(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m446maxOfOrNull(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m447maxOfOrNull(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m483minOfOrNull(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m476minOfOrNull(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m477minOfOrNull(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m478minOfOrNull(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m479minOfOrNull(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m480minOfOrNull(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m482minOfOrNull(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        float A04 = AnonymousClass000.A04(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return Float.valueOf(A04);
    }

    public static final Comparable maxOfOrNull(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable maxOfOrNull(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable maxOfOrNull(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable maxOfOrNull(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable maxOfOrNull(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable maxOfOrNull(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable maxOfOrNull(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable maxOfOrNull(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable minOfOrNull(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable minOfOrNull(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable minOfOrNull(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable minOfOrNull(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable minOfOrNull(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable minOfOrNull(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable minOfOrNull(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    public static final Comparable minOfOrNull(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m457minOf(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m421maxOf(byte[] bArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function1);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0R(bArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0R(bArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m422maxOf(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m423maxOf(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m424maxOf(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m425maxOf(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m426maxOf(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m428maxOf(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m429maxOf(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m465minOf(boolean[] zArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function1);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0Q(zArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0Q(zArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m458minOf(char[] cArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function1);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0T(cArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0T(cArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m459minOf(double[] dArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function1);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0V(dArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0V(dArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m460minOf(float[] fArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function1);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0W(fArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0W(fArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m461minOf(int[] iArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function1);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass001.A0k(iArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass001.A0k(iArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m462minOf(long[] jArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function1);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0a(jArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0a(jArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m464minOf(short[] sArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function1);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(AnonymousClass000.A0h(sArr, 0), function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass000.A0h(sArr, A1F.nextInt()), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m463minOf(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return A0U;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m427maxOf(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable A0U = AnonymousClass000.A0U(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return A0U;
    }

    public static final Comparable maxOfOrNull(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return A0U;
    }

    public static final Comparable minOfOrNull(Object[] objArr, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function1);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(objArr[0], function1);
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(AnonymousClass002.A0n(A1F, objArr), function1));
        }
        return A0U;
    }

    public static final Object maxOfWithOrNull(Object[] objArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, comparator);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        if (A0P == 0) {
            return null;
        }
        Object invoke = function1.invoke(objArr[0]);
        IntIterator A1F = AnonymousClass000.A1F(A0P, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass002.A0n(A1F, objArr), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWithOrNull(Object[] objArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, comparator);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        if (A0P == 0) {
            return null;
        }
        Object invoke = function1.invoke(objArr[0]);
        IntIterator A1F = AnonymousClass000.A1F(A0P, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass002.A0n(A1F, objArr), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWith(Object[] objArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, comparator);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        if (A0P == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(objArr[0]);
        IntIterator A1F = AnonymousClass000.A1F(A0P, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass002.A0n(A1F, objArr), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWith(Object[] objArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, comparator);
        int A0P = AnonymousClass002.A0P(objArr, function1);
        if (A0P == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(objArr[0]);
        IntIterator A1F = AnonymousClass000.A1F(A0P, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass002.A0n(A1F, objArr), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWith(byte[] bArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        if (A0D == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0R(bArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0D, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0R(bArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWith(byte[] bArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        if (A0D == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0R(bArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0D, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0R(bArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWith(char[] cArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, comparator);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        if (A0H == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0T(cArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0H, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0T(cArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWith(char[] cArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, comparator);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        if (A0H == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0T(cArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0H, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0T(cArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWith(double[] dArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, comparator);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        if (A0I == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0V(dArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0I, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0V(dArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWith(double[] dArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, comparator);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        if (A0I == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0V(dArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0I, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0V(dArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWith(float[] fArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, comparator);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        if (A0J == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0W(fArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0J, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0W(fArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWith(float[] fArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, comparator);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        if (A0J == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0W(fArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0J, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0W(fArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWith(long[] jArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        if (A0F == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0a(jArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0F, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0a(jArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWith(long[] jArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        if (A0F == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0a(jArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0F, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0a(jArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWith(short[] sArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        if (A0G == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0h(sArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0G, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0h(sArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWith(short[] sArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        if (A0G == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0h(sArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0G, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0h(sArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWith(boolean[] zArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, comparator);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        if (A0K == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0Q(zArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0K, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0Q(zArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWith(boolean[] zArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, comparator);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        if (A0K == 0) {
            throw AnonymousClass000.A18();
        }
        Object invoke = function1.invoke(AnonymousClass000.A0Q(zArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0K, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0Q(zArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWithOrNull(byte[] bArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        if (A0D == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0R(bArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0D, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0R(bArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWithOrNull(byte[] bArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int A0D = AnonymousClass001.A0D(function1, bArr);
        if (A0D == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0R(bArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0D, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0R(bArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWithOrNull(char[] cArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, comparator);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        if (A0H == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0T(cArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0H, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0T(cArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWithOrNull(char[] cArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, comparator);
        int A0H = AnonymousClass002.A0H(function1, cArr);
        if (A0H == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0T(cArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0H, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0T(cArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWithOrNull(double[] dArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, comparator);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        if (A0I == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0V(dArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0I, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0V(dArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWithOrNull(double[] dArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, comparator);
        int A0I = AnonymousClass002.A0I(function1, dArr);
        if (A0I == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0V(dArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0I, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0V(dArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWithOrNull(float[] fArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, comparator);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        if (A0J == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0W(fArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0J, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0W(fArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWithOrNull(float[] fArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, comparator);
        int A0J = AnonymousClass002.A0J(function1, fArr);
        if (A0J == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0W(fArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0J, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0W(fArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWithOrNull(long[] jArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        if (A0F == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0a(jArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0F, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0a(jArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWithOrNull(long[] jArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int A0F = AnonymousClass001.A0F(function1, jArr);
        if (A0F == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0a(jArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0F, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0a(jArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWithOrNull(short[] sArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        if (A0G == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0h(sArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0G, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0h(sArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWithOrNull(short[] sArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int A0G = AnonymousClass001.A0G(function1, sArr);
        if (A0G == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0h(sArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0G, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0h(sArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object minOfWithOrNull(boolean[] zArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, comparator);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        if (A0K == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0Q(zArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0K, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0c(AnonymousClass000.A0Q(zArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWithOrNull(boolean[] zArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, comparator);
        int A0K = AnonymousClass002.A0K(function1, zArr);
        if (A0K == 0) {
            return null;
        }
        Object invoke = function1.invoke(AnonymousClass000.A0Q(zArr, 0));
        IntIterator A1F = AnonymousClass000.A1F(A0K, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            invoke = AnonymousClass000.A0b(AnonymousClass000.A0Q(zArr, A1F.nextInt()), invoke, comparator, function1);
        }
        return invoke;
    }

    public static final Object maxOfWith(int[] iArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        if (A0E == 0) {
            throw AnonymousClass000.A18();
        }
        Object A0g = AnonymousClass000.A0g(function1, iArr[0]);
        IntIterator A1F = AnonymousClass000.A1F(A0E, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            Object A0g2 = AnonymousClass000.A0g(function1, AnonymousClass002.A0O(A1F, iArr));
            if (comparator.compare(A0g, A0g2) < 0) {
                A0g = A0g2;
            }
        }
        return A0g;
    }

    public static final Object minOfWith(int[] iArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        if (A0E == 0) {
            throw AnonymousClass000.A18();
        }
        Object A0g = AnonymousClass000.A0g(function1, iArr[0]);
        IntIterator A1F = AnonymousClass000.A1F(A0E, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            Object A0g2 = AnonymousClass000.A0g(function1, AnonymousClass002.A0O(A1F, iArr));
            if (comparator.compare(A0g, A0g2) > 0) {
                A0g = A0g2;
            }
        }
        return A0g;
    }

    public static final Object minOfWithOrNull(int[] iArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        if (A0E == 0) {
            return null;
        }
        Object A0g = AnonymousClass000.A0g(function1, iArr[0]);
        IntIterator A1F = AnonymousClass000.A1F(A0E, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            Object A0g2 = AnonymousClass000.A0g(function1, AnonymousClass002.A0O(A1F, iArr));
            if (comparator.compare(A0g, A0g2) > 0) {
                A0g = A0g2;
            }
        }
        return A0g;
    }

    public static final Object maxOfWithOrNull(int[] iArr, Comparator comparator, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int A0E = AnonymousClass001.A0E(function1, iArr);
        if (A0E == 0) {
            return null;
        }
        Object A0g = AnonymousClass000.A0g(function1, iArr[0]);
        IntIterator A1F = AnonymousClass000.A1F(A0E, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            Object A0g2 = AnonymousClass000.A0g(function1, AnonymousClass002.A0O(A1F, iArr));
            if (comparator.compare(A0g, A0g2) < 0) {
                A0g = A0g2;
            }
        }
        return A0g;
    }

    public static final Object maxWithOrNull(Object[] objArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, comparator);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        Object obj = objArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            Object A0n = AnonymousClass002.A0n(A1F, objArr);
            if (comparator.compare(obj, A0n) < 0) {
                obj = A0n;
            }
        }
        return obj;
    }

    public static final Object minWithOrNull(Object[] objArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, comparator);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        Object obj = objArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            Object A0n = AnonymousClass002.A0n(A1F, objArr);
            if (comparator.compare(obj, A0n) > 0) {
                obj = A0n;
            }
        }
        return obj;
    }

    public static final Object minWithOrThrow(Object[] objArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, comparator);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Object obj = objArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            Object A0n = AnonymousClass002.A0n(A1F, objArr);
            if (comparator.compare(obj, A0n) > 0) {
                obj = A0n;
            }
        }
        return obj;
    }

    public static final Object maxWithOrThrow(Object[] objArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, comparator);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Object obj = objArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            Object A0n = AnonymousClass002.A0n(A1F, objArr);
            if (comparator.compare(obj, A0n) < 0) {
                obj = A0n;
            }
        }
        return obj;
    }

    public static final Object reduceIndexed(Object[] objArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function3);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        Object obj = objArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            obj = function3.invoke(Integer.valueOf(nextInt), obj, objArr[nextInt]);
        }
        return obj;
    }

    public static final Object reduceIndexedOrNull(Object[] objArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function3);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        Object obj = objArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            obj = function3.invoke(Integer.valueOf(nextInt), obj, objArr[nextInt]);
        }
        return obj;
    }

    public static final Double reduceIndexedOrNull(double[] dArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function3);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            d = AnonymousClass003.A01(function3.invoke(Integer.valueOf(nextInt), Double.valueOf(d), AnonymousClass000.A0V(dArr, nextInt)));
        }
        return Double.valueOf(d);
    }

    public static final double reduceIndexed(double[] dArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function3);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            d = AnonymousClass003.A01(function3.invoke(Integer.valueOf(nextInt), Double.valueOf(d), AnonymousClass000.A0V(dArr, nextInt)));
        }
        return d;
    }

    public static final long reduceIndexed(long[] jArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function3);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            j = AnonymousClass001.A0U(function3.invoke(Integer.valueOf(nextInt), Long.valueOf(j), AnonymousClass000.A0a(jArr, nextInt)));
        }
        return j;
    }

    public static final Long reduceIndexedOrNull(long[] jArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function3);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            j = AnonymousClass001.A0U(function3.invoke(Integer.valueOf(nextInt), Long.valueOf(j), AnonymousClass000.A0a(jArr, nextInt)));
        }
        return Long.valueOf(j);
    }

    public static final Double reduceOrNull(double[] dArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function2);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            d = AnonymousClass003.A01(function2.invoke(Double.valueOf(d), AnonymousClass000.A0V(dArr, A1F.nextInt())));
        }
        return Double.valueOf(d);
    }

    public static final double reduce(double[] dArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, function2);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            d = AnonymousClass003.A01(function2.invoke(Double.valueOf(d), AnonymousClass000.A0V(dArr, A1F.nextInt())));
        }
        return d;
    }

    public static final long reduce(long[] jArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function2);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            j = AnonymousClass001.A0U(function2.invoke(Long.valueOf(j), AnonymousClass000.A0a(jArr, A1F.nextInt())));
        }
        return j;
    }

    public static final Long reduceOrNull(long[] jArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, function2);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            j = AnonymousClass001.A0U(function2.invoke(Long.valueOf(j), AnonymousClass000.A0a(jArr, A1F.nextInt())));
        }
        return Long.valueOf(j);
    }

    public static final Boolean maxWithOrNull(boolean[] zArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, comparator);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        boolean z = zArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            boolean z2 = zArr[A1F.nextInt()];
            if (comparator.compare(Boolean.valueOf(z), Boolean.valueOf(z2)) < 0) {
                z = z2;
            }
        }
        return Boolean.valueOf(z);
    }

    public static final Boolean minWithOrNull(boolean[] zArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, comparator);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        boolean z = zArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            boolean z2 = zArr[A1F.nextInt()];
            if (comparator.compare(Boolean.valueOf(z), Boolean.valueOf(z2)) > 0) {
                z = z2;
            }
        }
        return Boolean.valueOf(z);
    }

    public static final boolean minWithOrThrow(boolean[] zArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, comparator);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        boolean z = zArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            boolean z2 = zArr[A1F.nextInt()];
            if (comparator.compare(Boolean.valueOf(z), Boolean.valueOf(z2)) > 0) {
                z = z2;
            }
        }
        return z;
    }

    public static final boolean maxWithOrThrow(boolean[] zArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, comparator);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        boolean z = zArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            boolean z2 = zArr[A1F.nextInt()];
            if (comparator.compare(Boolean.valueOf(z), Boolean.valueOf(z2)) < 0) {
                z = z2;
            }
        }
        return z;
    }

    public static final float maxWithOrThrow(float[] fArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, comparator);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            float f2 = fArr[A1F.nextInt()];
            if (comparator.compare(Float.valueOf(f), Float.valueOf(f2)) < 0) {
                f = f2;
            }
        }
        return f;
    }

    public static final float minWithOrThrow(float[] fArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, comparator);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            float f2 = fArr[A1F.nextInt()];
            if (comparator.compare(Float.valueOf(f), Float.valueOf(f2)) > 0) {
                f = f2;
            }
        }
        return f;
    }

    public static final Float minWithOrNull(float[] fArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, comparator);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            float f2 = fArr[A1F.nextInt()];
            if (comparator.compare(Float.valueOf(f), Float.valueOf(f2)) > 0) {
                f = f2;
            }
        }
        return Float.valueOf(f);
    }

    public static final Float maxWithOrNull(float[] fArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, comparator);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            float f2 = fArr[A1F.nextInt()];
            if (comparator.compare(Float.valueOf(f), Float.valueOf(f2)) < 0) {
                f = f2;
            }
        }
        return Float.valueOf(f);
    }

    public static final Integer maxWithOrNull(int[] iArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (comparator.compare(Integer.valueOf(i), Integer.valueOf(A0O)) < 0) {
                i = A0O;
            }
        }
        return Integer.valueOf(i);
    }

    public static final Integer minWithOrNull(int[] iArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (comparator.compare(Integer.valueOf(i), Integer.valueOf(A0O)) > 0) {
                i = A0O;
            }
        }
        return Integer.valueOf(i);
    }

    public static final int maxWithOrThrow(int[] iArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (comparator.compare(Integer.valueOf(i), Integer.valueOf(A0O)) < 0) {
                i = A0O;
            }
        }
        return i;
    }

    public static final int minWithOrThrow(int[] iArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, comparator);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (comparator.compare(Integer.valueOf(i), Integer.valueOf(A0O)) > 0) {
                i = A0O;
            }
        }
        return i;
    }

    public static final byte minWithOrThrow(byte[] bArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (comparator.compare(Byte.valueOf(b), Byte.valueOf(A01)) > 0) {
                b = A01;
            }
        }
        return b;
    }

    public static final byte maxWithOrThrow(byte[] bArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (comparator.compare(Byte.valueOf(b), Byte.valueOf(A01)) < 0) {
                b = A01;
            }
        }
        return b;
    }

    public static final short minWithOrThrow(short[] sArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (comparator.compare(Short.valueOf(s), Short.valueOf(A17)) > 0) {
                s = A17;
            }
        }
        return s;
    }

    public static final short maxWithOrThrow(short[] sArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (comparator.compare(Short.valueOf(s), Short.valueOf(A17)) < 0) {
                s = A17;
            }
        }
        return s;
    }

    public static final Short minWithOrNull(short[] sArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (comparator.compare(Short.valueOf(s), Short.valueOf(A17)) > 0) {
                s = A17;
            }
        }
        return Short.valueOf(s);
    }

    public static final Short maxWithOrNull(short[] sArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, comparator);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (comparator.compare(Short.valueOf(s), Short.valueOf(A17)) < 0) {
                s = A17;
            }
        }
        return Short.valueOf(s);
    }

    public static final Byte maxWithOrNull(byte[] bArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (comparator.compare(Byte.valueOf(b), Byte.valueOf(A01)) < 0) {
                b = A01;
            }
        }
        return Byte.valueOf(b);
    }

    public static final Byte minWithOrNull(byte[] bArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, comparator);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (comparator.compare(Byte.valueOf(b), Byte.valueOf(A01)) > 0) {
                b = A01;
            }
        }
        return Byte.valueOf(b);
    }

    public static final Double maxWithOrNull(double[] dArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, comparator);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            double d2 = dArr[A1F.nextInt()];
            if (comparator.compare(Double.valueOf(d), Double.valueOf(d2)) < 0) {
                d = d2;
            }
        }
        return Double.valueOf(d);
    }

    public static final Double minWithOrNull(double[] dArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, comparator);
        int length = dArr.length;
        if (length == 0) {
            return null;
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            double d2 = dArr[A1F.nextInt()];
            if (comparator.compare(Double.valueOf(d), Double.valueOf(d2)) > 0) {
                d = d2;
            }
        }
        return Double.valueOf(d);
    }

    public static final double minWithOrThrow(double[] dArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, comparator);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            double d2 = dArr[A1F.nextInt()];
            if (comparator.compare(Double.valueOf(d), Double.valueOf(d2)) > 0) {
                d = d2;
            }
        }
        return d;
    }

    public static final double maxWithOrThrow(double[] dArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(dArr, comparator);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        double d = dArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            double d2 = dArr[A1F.nextInt()];
            if (comparator.compare(Double.valueOf(d), Double.valueOf(d2)) < 0) {
                d = d2;
            }
        }
        return d;
    }

    public static final long maxWithOrThrow(long[] jArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (comparator.compare(Long.valueOf(j), Long.valueOf(A0S)) < 0) {
                j = A0S;
            }
        }
        return j;
    }

    public static final long minWithOrThrow(long[] jArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (comparator.compare(Long.valueOf(j), Long.valueOf(A0S)) > 0) {
                j = A0S;
            }
        }
        return j;
    }

    public static final Long maxWithOrNull(long[] jArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (comparator.compare(Long.valueOf(j), Long.valueOf(A0S)) < 0) {
                j = A0S;
            }
        }
        return Long.valueOf(j);
    }

    public static final Long minWithOrNull(long[] jArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(jArr, comparator);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (comparator.compare(Long.valueOf(j), Long.valueOf(A0S)) > 0) {
                j = A0S;
            }
        }
        return Long.valueOf(j);
    }

    public static final Byte maxOrNull(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (b < A01) {
                b = A01;
            }
        }
        return Byte.valueOf(b);
    }

    public static final Byte minOrNull(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (b > A01) {
                b = A01;
            }
        }
        return Byte.valueOf(b);
    }

    public static final Integer minOrNull(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (i > A0O) {
                i = A0O;
            }
        }
        return Integer.valueOf(i);
    }

    public static final Integer maxOrNull(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (i < A0O) {
                i = A0O;
            }
        }
        return Integer.valueOf(i);
    }

    public static final Short maxOrNull(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (s < A17) {
                s = A17;
            }
        }
        return Short.valueOf(s);
    }

    public static final Short minOrNull(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (s > A17) {
                s = A17;
            }
        }
        return Short.valueOf(s);
    }

    public static final short minOrThrow(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (s > A17) {
                s = A17;
            }
        }
        return s;
    }

    public static final short maxOrThrow(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            short A17 = AnonymousClass002.A17(A1F, sArr);
            if (s < A17) {
                s = A17;
            }
        }
        return s;
    }

    public static final byte maxOrThrow(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (b < A01) {
                b = A01;
            }
        }
        return b;
    }

    public static final byte minOrThrow(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            byte A01 = AnonymousClass002.A01(A1F, bArr);
            if (b > A01) {
                b = A01;
            }
        }
        return b;
    }

    public static final int minOrThrow(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (i > A0O) {
                i = A0O;
            }
        }
        return i;
    }

    public static final int maxOrThrow(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            int A0O = AnonymousClass002.A0O(A1F, iArr);
            if (i < A0O) {
                i = A0O;
            }
        }
        return i;
    }

    public static final float maxOrThrow(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            f = Math.max(f, fArr[A1F.nextInt()]);
        }
        return f;
    }

    public static final float minOrThrow(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            f = Math.min(f, fArr[A1F.nextInt()]);
        }
        return f;
    }

    public static final Float minOrNull(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            f = Math.min(f, fArr[A1F.nextInt()]);
        }
        return Float.valueOf(f);
    }

    public static final Float maxOrNull(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            f = Math.max(f, fArr[A1F.nextInt()]);
        }
        return Float.valueOf(f);
    }

    public static final Comparable maxOrNull(Comparable[] comparableArr) {
        Intrinsics.A03(comparableArr, 0);
        int length = comparableArr.length;
        if (length == 0) {
            return null;
        }
        Comparable comparable = comparableArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            comparable = AnonymousClass001.A0i(comparable, comparableArr[A1F.nextInt()]);
        }
        return comparable;
    }

    public static final Comparable minOrNull(Comparable[] comparableArr) {
        Intrinsics.A03(comparableArr, 0);
        int length = comparableArr.length;
        if (length == 0) {
            return null;
        }
        Comparable comparable = comparableArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            comparable = AnonymousClass001.A0j(comparable, comparableArr[A1F.nextInt()]);
        }
        return comparable;
    }

    public static final Comparable minOrThrow(Comparable[] comparableArr) {
        Intrinsics.A03(comparableArr, 0);
        int length = comparableArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable comparable = comparableArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            comparable = AnonymousClass001.A0j(comparable, comparableArr[A1F.nextInt()]);
        }
        return comparable;
    }

    public static final Comparable maxOrThrow(Comparable[] comparableArr) {
        Intrinsics.A03(comparableArr, 0);
        int length = comparableArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        Comparable comparable = comparableArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            comparable = AnonymousClass001.A0i(comparable, comparableArr[A1F.nextInt()]);
        }
        return comparable;
    }

    public static final char reduce(char[] cArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function2);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            c = AnonymousClass002.A04(Character.valueOf(c), AnonymousClass000.A0T(cArr, A1F.nextInt()), function2);
        }
        return c;
    }

    public static final Character reduceOrNull(char[] cArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function2);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            c = AnonymousClass002.A04(Character.valueOf(c), AnonymousClass000.A0T(cArr, A1F.nextInt()), function2);
        }
        return Character.valueOf(c);
    }

    public static final Boolean reduceOrNull(boolean[] zArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function2);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        boolean z = zArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            z = AnonymousClass000.A1a(Boolean.valueOf(z), AnonymousClass000.A0Q(zArr, A1F.nextInt()), function2);
        }
        return Boolean.valueOf(z);
    }

    public static final boolean reduce(boolean[] zArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function2);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        boolean z = zArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            z = AnonymousClass000.A1a(Boolean.valueOf(z), AnonymousClass000.A0Q(zArr, A1F.nextInt()), function2);
        }
        return z;
    }

    public static final byte reduce(byte[] bArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function2);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            b = AnonymousClass003.A00(function2.invoke(Byte.valueOf(b), AnonymousClass000.A0R(bArr, A1F.nextInt())));
        }
        return b;
    }

    public static final Byte reduceOrNull(byte[] bArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function2);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            b = AnonymousClass003.A00(function2.invoke(Byte.valueOf(b), AnonymousClass000.A0R(bArr, A1F.nextInt())));
        }
        return Byte.valueOf(b);
    }

    public static final Float reduceOrNull(float[] fArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function2);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            f = AnonymousClass003.A02(function2.invoke(Float.valueOf(f), AnonymousClass000.A0W(fArr, A1F.nextInt())));
        }
        return Float.valueOf(f);
    }

    public static final float reduce(float[] fArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function2);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            f = AnonymousClass003.A02(function2.invoke(Float.valueOf(f), AnonymousClass000.A0W(fArr, A1F.nextInt())));
        }
        return f;
    }

    public static final int reduce(int[] iArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function2);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            i = AnonymousClass001.A07(function2.invoke(Integer.valueOf(i), AnonymousClass001.A0k(iArr, A1F.nextInt())));
        }
        return i;
    }

    public static final Integer reduceOrNull(int[] iArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function2);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            i = AnonymousClass001.A07(function2.invoke(Integer.valueOf(i), AnonymousClass001.A0k(iArr, A1F.nextInt())));
        }
        return Integer.valueOf(i);
    }

    public static final Short reduceOrNull(short[] sArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function2);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            s = AnonymousClass003.A0d(function2.invoke(Short.valueOf(s), AnonymousClass000.A0h(sArr, A1F.nextInt())));
        }
        return Short.valueOf(s);
    }

    public static final short reduce(short[] sArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function2);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            s = AnonymousClass003.A0d(function2.invoke(Short.valueOf(s), AnonymousClass000.A0h(sArr, A1F.nextInt())));
        }
        return s;
    }

    public static final int reduceIndexed(int[] iArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function3);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            i = AnonymousClass001.A07(function3.invoke(Integer.valueOf(nextInt), Integer.valueOf(i), AnonymousClass001.A0k(iArr, nextInt)));
        }
        return i;
    }

    public static final float reduceIndexed(float[] fArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function3);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            f = AnonymousClass003.A02(function3.invoke(Integer.valueOf(nextInt), Float.valueOf(f), AnonymousClass000.A0W(fArr, nextInt)));
        }
        return f;
    }

    public static final Float reduceIndexedOrNull(float[] fArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(fArr, function3);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float f = fArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            f = AnonymousClass003.A02(function3.invoke(Integer.valueOf(nextInt), Float.valueOf(f), AnonymousClass000.A0W(fArr, nextInt)));
        }
        return Float.valueOf(f);
    }

    public static final Integer reduceIndexedOrNull(int[] iArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(iArr, function3);
        int length = iArr.length;
        if (length == 0) {
            return null;
        }
        int i = iArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            i = AnonymousClass001.A07(function3.invoke(Integer.valueOf(nextInt), Integer.valueOf(i), AnonymousClass001.A0k(iArr, nextInt)));
        }
        return Integer.valueOf(i);
    }

    public static final Boolean reduceIndexedOrNull(boolean[] zArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function3);
        int length = zArr.length;
        if (length == 0) {
            return null;
        }
        boolean z = zArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            z = AnonymousClass003.A0z(function3.invoke(Integer.valueOf(nextInt), Boolean.valueOf(z), AnonymousClass000.A0Q(zArr, nextInt)));
        }
        return Boolean.valueOf(z);
    }

    public static final boolean reduceIndexed(boolean[] zArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(zArr, function3);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        boolean z = zArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            z = AnonymousClass003.A0z(function3.invoke(Integer.valueOf(nextInt), Boolean.valueOf(z), AnonymousClass000.A0Q(zArr, nextInt)));
        }
        return z;
    }

    public static final byte reduceIndexed(byte[] bArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function3);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            b = AnonymousClass003.A00(function3.invoke(Integer.valueOf(nextInt), Byte.valueOf(b), AnonymousClass000.A0R(bArr, nextInt)));
        }
        return b;
    }

    public static final Byte reduceIndexedOrNull(byte[] bArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(bArr, function3);
        int length = bArr.length;
        if (length == 0) {
            return null;
        }
        byte b = bArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            b = AnonymousClass003.A00(function3.invoke(Integer.valueOf(nextInt), Byte.valueOf(b), AnonymousClass000.A0R(bArr, nextInt)));
        }
        return Byte.valueOf(b);
    }

    public static final Short reduceIndexedOrNull(short[] sArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function3);
        int length = sArr.length;
        if (length == 0) {
            return null;
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            s = AnonymousClass003.A0d(function3.invoke(Integer.valueOf(nextInt), Short.valueOf(s), AnonymousClass000.A0h(sArr, nextInt)));
        }
        return Short.valueOf(s);
    }

    public static final short reduceIndexed(short[] sArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(sArr, function3);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        short s = sArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            s = AnonymousClass003.A0d(function3.invoke(Integer.valueOf(nextInt), Short.valueOf(s), AnonymousClass000.A0h(sArr, nextInt)));
        }
        return s;
    }

    public static final char reduceIndexed(char[] cArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function3);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            c = AnonymousClass002.A03(Integer.valueOf(nextInt), Character.valueOf(c), AnonymousClass000.A0T(cArr, nextInt), function3);
        }
        return c;
    }

    public static final Character reduceIndexedOrNull(char[] cArr, Function3 function3) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, function3);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            int nextInt = A1F.nextInt();
            c = AnonymousClass002.A03(Integer.valueOf(nextInt), Character.valueOf(c), AnonymousClass000.A0T(cArr, nextInt), function3);
        }
        return Character.valueOf(c);
    }

    public static final Character maxOrNull(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            char c2 = cArr[A1F.nextInt()];
            if (Intrinsics.compare((int) c, (int) c2) < 0) {
                c = c2;
            }
        }
        return Character.valueOf(c);
    }

    public static final Character minOrNull(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            char c2 = cArr[A1F.nextInt()];
            if (Intrinsics.compare((int) c, (int) c2) > 0) {
                c = c2;
            }
        }
        return Character.valueOf(c);
    }

    public static final char minOrThrow(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            char c2 = cArr[A1F.nextInt()];
            if (Intrinsics.compare((int) c, (int) c2) > 0) {
                c = c2;
            }
        }
        return c;
    }

    public static final char maxOrThrow(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            char c2 = cArr[A1F.nextInt()];
            if (Intrinsics.compare((int) c, (int) c2) < 0) {
                c = c2;
            }
        }
        return c;
    }

    public static final Float maxOrNull(Float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float floatValue = fArr[0].floatValue();
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            floatValue = Math.max(floatValue, fArr[A1F.nextInt()].floatValue());
        }
        return Float.valueOf(floatValue);
    }

    public static final Float minOrNull(Float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            return null;
        }
        float floatValue = fArr[0].floatValue();
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            floatValue = Math.min(floatValue, fArr[A1F.nextInt()].floatValue());
        }
        return Float.valueOf(floatValue);
    }

    public static final float minOrThrow(Float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float floatValue = fArr[0].floatValue();
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            floatValue = Math.min(floatValue, fArr[A1F.nextInt()].floatValue());
        }
        return floatValue;
    }

    public static final float maxOrThrow(Float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        float floatValue = fArr[0].floatValue();
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            floatValue = Math.max(floatValue, fArr[A1F.nextInt()].floatValue());
        }
        return floatValue;
    }

    public static final Long maxOrNull(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (j < A0S) {
                j = A0S;
            }
        }
        return Long.valueOf(j);
    }

    public static final Long minOrNull(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            return null;
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (j > A0S) {
                j = A0S;
            }
        }
        return Long.valueOf(j);
    }

    public static final long minOrThrow(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (j > A0S) {
                j = A0S;
            }
        }
        return j;
    }

    public static final long maxOrThrow(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        long j = jArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, 1);
        while (A1F.hasNext()) {
            long A0S = AnonymousClass002.A0S(A1F, jArr);
            if (j < A0S) {
                j = A0S;
            }
        }
        return j;
    }

    public static final Character maxWithOrNull(char[] cArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, comparator);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            char c2 = cArr[A1F.nextInt()];
            if (AnonymousClass001.A0I(comparator, c, c2) < 0) {
                c = c2;
            }
        }
        return Character.valueOf(c);
    }

    public static final Character minWithOrNull(char[] cArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, comparator);
        int length = cArr.length;
        if (length == 0) {
            return null;
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            char c2 = cArr[A1F.nextInt()];
            if (AnonymousClass001.A0I(comparator, c, c2) > 0) {
                c = c2;
            }
        }
        return Character.valueOf(c);
    }

    public static final char minWithOrThrow(char[] cArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, comparator);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            char c2 = cArr[A1F.nextInt()];
            if (AnonymousClass001.A0I(comparator, c, c2) > 0) {
                c = c2;
            }
        }
        return c;
    }

    public static final char maxWithOrThrow(char[] cArr, Comparator comparator) {
        boolean A1Z = AnonymousClass000.A1Z(cArr, comparator);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass000.A18();
        }
        char c = cArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            char c2 = cArr[A1F.nextInt()];
            if (AnonymousClass001.A0I(comparator, c, c2) < 0) {
                c = c2;
            }
        }
        return c;
    }

    public static final Pair partition(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (byte b : bArr) {
            AnonymousClass002.A1K(Byte.valueOf(b), A0v, A0v2, AnonymousClass000.A1b(Byte.valueOf(b), function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final Pair partition(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (char c : cArr) {
            AnonymousClass002.A1K(Character.valueOf(c), A0v, A0v2, AnonymousClass000.A1b(Character.valueOf(c), function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final Pair partition(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (float f : fArr) {
            AnonymousClass002.A1K(Float.valueOf(f), A0v, A0v2, AnonymousClass000.A1b(Float.valueOf(f), function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final Pair partition(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (int i : iArr) {
            AnonymousClass002.A1K(Integer.valueOf(i), A0v, A0v2, AnonymousClass000.A1b(Integer.valueOf(i), function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final Pair partition(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (short s : sArr) {
            AnonymousClass002.A1K(Short.valueOf(s), A0v, A0v2, AnonymousClass000.A1b(Short.valueOf(s), function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final Pair partition(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (boolean z : zArr) {
            AnonymousClass002.A1K(Boolean.valueOf(z), A0v, A0v2, AnonymousClass000.A1b(Boolean.valueOf(z), function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final Pair partition(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (double d : dArr) {
            AnonymousClass002.A1K(Double.valueOf(d), A0v, A0v2, AnonymousClass000.A1b(Double.valueOf(d), function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final Pair partition(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (long j : jArr) {
            AnonymousClass002.A1K(Long.valueOf(j), A0v, A0v2, AnonymousClass000.A1b(Long.valueOf(j), function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final Pair partition(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (Object obj : objArr) {
            AnonymousClass002.A1K(obj, A0v, A0v2, AnonymousClass000.A1b(obj, function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final byte random(byte[] bArr) {
        return random(bArr, (Random) AnonymousClass000.A1G(bArr));
    }

    public static final char random(char[] cArr) {
        return random(cArr, (Random) AnonymousClass000.A1G(cArr));
    }

    public static final float random(float[] fArr) {
        return random(fArr, (Random) AnonymousClass000.A1G(fArr));
    }

    public static final int random(int[] iArr) {
        return random(iArr, (Random) AnonymousClass000.A1G(iArr));
    }

    public static final short random(short[] sArr) {
        return random(sArr, (Random) AnonymousClass000.A1G(sArr));
    }

    public static final boolean random(boolean[] zArr) {
        return random(zArr, AnonymousClass000.A1G(zArr));
    }

    public static final double random(double[] dArr) {
        return random(dArr, AnonymousClass000.A1G(dArr));
    }

    public static final long random(long[] jArr) {
        return random(jArr, (Random) AnonymousClass000.A1G(jArr));
    }

    public static final Object reduce(Object[] objArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function2);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass000.A0q();
        }
        Object obj = objArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            obj = function2.invoke(obj, AnonymousClass002.A0n(A1F, objArr));
        }
        return obj;
    }

    public static final Object reduceOrNull(Object[] objArr, Function2 function2) {
        boolean A1Z = AnonymousClass000.A1Z(objArr, function2);
        int length = objArr.length;
        if (length == 0) {
            return null;
        }
        Object obj = objArr[0];
        IntIterator A1F = AnonymousClass000.A1F(length, A1Z ? 1 : 0);
        while (A1F.hasNext()) {
            obj = function2.invoke(obj, AnonymousClass002.A0n(A1F, objArr));
        }
        return obj;
    }

    public static final byte reduceRight(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        int length = bArr.length - 1;
        if (length >= 0) {
            byte b = bArr[length];
            for (int i = length - 1; i >= 0; i--) {
                b = AnonymousClass003.A00(function2.invoke(AnonymousClass000.A0R(bArr, i), Byte.valueOf(b)));
            }
            return b;
        }
        throw AnonymousClass000.A0q();
    }

    public static final float reduceRight(float[] fArr, Function2 function2) {
        AnonymousClass000.A1L(fArr, function2);
        int length = fArr.length - 1;
        if (length >= 0) {
            float f = fArr[length];
            for (int i = length - 1; i >= 0; i--) {
                f = AnonymousClass003.A02(function2.invoke(AnonymousClass000.A0W(fArr, i), Float.valueOf(f)));
            }
            return f;
        }
        throw AnonymousClass000.A0q();
    }

    public static final int reduceRight(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        int length = iArr.length - 1;
        if (length >= 0) {
            int i = iArr[length];
            for (int i2 = length - 1; i2 >= 0; i2--) {
                i = AnonymousClass001.A07(function2.invoke(AnonymousClass001.A0k(iArr, i2), Integer.valueOf(i)));
            }
            return i;
        }
        throw AnonymousClass000.A0q();
    }

    public static final short reduceRight(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        int length = sArr.length - 1;
        if (length >= 0) {
            short s = sArr[length];
            for (int i = length - 1; i >= 0; i--) {
                s = AnonymousClass003.A0d(function2.invoke(AnonymousClass000.A0h(sArr, i), Short.valueOf(s)));
            }
            return s;
        }
        throw AnonymousClass000.A0q();
    }

    public static final Float reduceRightOrNull(float[] fArr, Function2 function2) {
        AnonymousClass000.A1L(fArr, function2);
        int length = fArr.length - 1;
        if (length < 0) {
            return null;
        }
        float f = fArr[length];
        for (int i = length - 1; i >= 0; i--) {
            f = AnonymousClass003.A02(function2.invoke(AnonymousClass000.A0W(fArr, i), Float.valueOf(f)));
        }
        return Float.valueOf(f);
    }

    public static final Integer reduceRightOrNull(int[] iArr, Function2 function2) {
        AnonymousClass000.A1L(iArr, function2);
        int length = iArr.length - 1;
        if (length < 0) {
            return null;
        }
        int i = iArr[length];
        for (int i2 = length - 1; i2 >= 0; i2--) {
            i = AnonymousClass001.A07(function2.invoke(AnonymousClass001.A0k(iArr, i2), Integer.valueOf(i)));
        }
        return Integer.valueOf(i);
    }

    public static final Byte reduceRightOrNull(byte[] bArr, Function2 function2) {
        AnonymousClass000.A1L(bArr, function2);
        int length = bArr.length - 1;
        if (length < 0) {
            return null;
        }
        byte b = bArr[length];
        for (int i = length - 1; i >= 0; i--) {
            b = AnonymousClass003.A00(function2.invoke(AnonymousClass000.A0R(bArr, i), Byte.valueOf(b)));
        }
        return Byte.valueOf(b);
    }

    public static final Short reduceRightOrNull(short[] sArr, Function2 function2) {
        AnonymousClass000.A1L(sArr, function2);
        int length = sArr.length - 1;
        if (length < 0) {
            return null;
        }
        short s = sArr[length];
        for (int i = length - 1; i >= 0; i--) {
            s = AnonymousClass003.A0d(function2.invoke(AnonymousClass000.A0h(sArr, i), Short.valueOf(s)));
        }
        return Short.valueOf(s);
    }

    public static final Boolean reduceRightOrNull(boolean[] zArr, Function2 function2) {
        AnonymousClass000.A1L(zArr, function2);
        int length = zArr.length - 1;
        if (length < 0) {
            return null;
        }
        boolean z = zArr[length];
        for (int i = length - 1; i >= 0; i--) {
            z = AnonymousClass000.A1a(AnonymousClass000.A0Q(zArr, i), Boolean.valueOf(z), function2);
        }
        return Boolean.valueOf(z);
    }

    public static final boolean reduceRight(boolean[] zArr, Function2 function2) {
        AnonymousClass000.A1L(zArr, function2);
        int length = zArr.length - 1;
        if (length >= 0) {
            boolean z = zArr[length];
            for (int i = length - 1; i >= 0; i--) {
                z = AnonymousClass000.A1a(AnonymousClass000.A0Q(zArr, i), Boolean.valueOf(z), function2);
            }
            return z;
        }
        throw AnonymousClass000.A0q();
    }

    public static final char reduceRight(char[] cArr, Function2 function2) {
        AnonymousClass000.A1L(cArr, function2);
        int length = cArr.length - 1;
        if (length >= 0) {
            char c = cArr[length];
            for (int i = length - 1; i >= 0; i--) {
                c = AnonymousClass002.A04(AnonymousClass000.A0T(cArr, i), Character.valueOf(c), function2);
            }
            return c;
        }
        throw AnonymousClass000.A0q();
    }

    public static final Character reduceRightOrNull(char[] cArr, Function2 function2) {
        AnonymousClass000.A1L(cArr, function2);
        int length = cArr.length - 1;
        if (length < 0) {
            return null;
        }
        char c = cArr[length];
        for (int i = length - 1; i >= 0; i--) {
            c = AnonymousClass002.A04(AnonymousClass000.A0T(cArr, i), Character.valueOf(c), function2);
        }
        return Character.valueOf(c);
    }

    public static final Character reduceRightIndexedOrNull(char[] cArr, Function3 function3) {
        AnonymousClass000.A1L(cArr, function3);
        int length = cArr.length - 1;
        if (length < 0) {
            return null;
        }
        char c = cArr[length];
        for (int i = length - 1; i >= 0; i--) {
            c = AnonymousClass002.A03(Integer.valueOf(i), AnonymousClass000.A0T(cArr, i), Character.valueOf(c), function3);
        }
        return Character.valueOf(c);
    }

    public static final char reduceRightIndexed(char[] cArr, Function3 function3) {
        AnonymousClass000.A1L(cArr, function3);
        int length = cArr.length - 1;
        if (length >= 0) {
            char c = cArr[length];
            for (int i = length - 1; i >= 0; i--) {
                c = AnonymousClass002.A03(Integer.valueOf(i), AnonymousClass000.A0T(cArr, i), Character.valueOf(c), function3);
            }
            return c;
        }
        throw AnonymousClass000.A0q();
    }

    public static final int reduceRightIndexed(int[] iArr, Function3 function3) {
        AnonymousClass000.A1L(iArr, function3);
        int length = iArr.length - 1;
        if (length >= 0) {
            int i = iArr[length];
            for (int i2 = length - 1; i2 >= 0; i2--) {
                i = AnonymousClass001.A07(function3.invoke(Integer.valueOf(i2), AnonymousClass001.A0k(iArr, i2), Integer.valueOf(i)));
            }
            return i;
        }
        throw AnonymousClass000.A0q();
    }

    public static final float reduceRightIndexed(float[] fArr, Function3 function3) {
        AnonymousClass000.A1L(fArr, function3);
        int length = fArr.length - 1;
        if (length >= 0) {
            float f = fArr[length];
            for (int i = length - 1; i >= 0; i--) {
                f = AnonymousClass003.A02(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0W(fArr, i), Float.valueOf(f)));
            }
            return f;
        }
        throw AnonymousClass000.A0q();
    }

    public static final byte reduceRightIndexed(byte[] bArr, Function3 function3) {
        AnonymousClass000.A1L(bArr, function3);
        int length = bArr.length - 1;
        if (length >= 0) {
            byte b = bArr[length];
            for (int i = length - 1; i >= 0; i--) {
                b = AnonymousClass003.A00(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0R(bArr, i), Byte.valueOf(b)));
            }
            return b;
        }
        throw AnonymousClass000.A0q();
    }

    public static final short reduceRightIndexed(short[] sArr, Function3 function3) {
        AnonymousClass000.A1L(sArr, function3);
        int length = sArr.length - 1;
        if (length >= 0) {
            short s = sArr[length];
            for (int i = length - 1; i >= 0; i--) {
                s = AnonymousClass003.A0d(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0h(sArr, i), Short.valueOf(s)));
            }
            return s;
        }
        throw AnonymousClass000.A0q();
    }

    public static final boolean reduceRightIndexed(boolean[] zArr, Function3 function3) {
        AnonymousClass000.A1L(zArr, function3);
        int length = zArr.length - 1;
        if (length >= 0) {
            boolean z = zArr[length];
            for (int i = length - 1; i >= 0; i--) {
                z = AnonymousClass003.A0z(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0Q(zArr, i), Boolean.valueOf(z)));
            }
            return z;
        }
        throw AnonymousClass000.A0q();
    }

    public static final Boolean reduceRightIndexedOrNull(boolean[] zArr, Function3 function3) {
        AnonymousClass000.A1L(zArr, function3);
        int length = zArr.length - 1;
        if (length < 0) {
            return null;
        }
        boolean z = zArr[length];
        for (int i = length - 1; i >= 0; i--) {
            z = AnonymousClass003.A0z(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0Q(zArr, i), Boolean.valueOf(z)));
        }
        return Boolean.valueOf(z);
    }

    public static final Integer reduceRightIndexedOrNull(int[] iArr, Function3 function3) {
        AnonymousClass000.A1L(iArr, function3);
        int length = iArr.length - 1;
        if (length < 0) {
            return null;
        }
        int i = iArr[length];
        for (int i2 = length - 1; i2 >= 0; i2--) {
            i = AnonymousClass001.A07(function3.invoke(Integer.valueOf(i2), AnonymousClass001.A0k(iArr, i2), Integer.valueOf(i)));
        }
        return Integer.valueOf(i);
    }

    public static final Float reduceRightIndexedOrNull(float[] fArr, Function3 function3) {
        AnonymousClass000.A1L(fArr, function3);
        int length = fArr.length - 1;
        if (length < 0) {
            return null;
        }
        float f = fArr[length];
        for (int i = length - 1; i >= 0; i--) {
            f = AnonymousClass003.A02(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0W(fArr, i), Float.valueOf(f)));
        }
        return Float.valueOf(f);
    }

    public static final Byte reduceRightIndexedOrNull(byte[] bArr, Function3 function3) {
        AnonymousClass000.A1L(bArr, function3);
        int length = bArr.length - 1;
        if (length < 0) {
            return null;
        }
        byte b = bArr[length];
        for (int i = length - 1; i >= 0; i--) {
            b = AnonymousClass003.A00(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0R(bArr, i), Byte.valueOf(b)));
        }
        return Byte.valueOf(b);
    }

    public static final Short reduceRightIndexedOrNull(short[] sArr, Function3 function3) {
        AnonymousClass000.A1L(sArr, function3);
        int length = sArr.length - 1;
        if (length < 0) {
            return null;
        }
        short s = sArr[length];
        for (int i = length - 1; i >= 0; i--) {
            s = AnonymousClass003.A0d(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0h(sArr, i), Short.valueOf(s)));
        }
        return Short.valueOf(s);
    }

    public static final Object reduceRightIndexed(Object[] objArr, Function3 function3) {
        AnonymousClass000.A1L(objArr, function3);
        int length = objArr.length - 1;
        if (length >= 0) {
            Object obj = objArr[length];
            for (int i = length - 1; i >= 0; i--) {
                obj = function3.invoke(Integer.valueOf(i), objArr[i], obj);
            }
            return obj;
        }
        throw AnonymousClass000.A0q();
    }

    public static final double reduceRight(double[] dArr, Function2 function2) {
        AnonymousClass000.A1L(dArr, function2);
        int length = dArr.length - 1;
        if (length >= 0) {
            double d = dArr[length];
            for (int i = length - 1; i >= 0; i--) {
                d = AnonymousClass003.A01(function2.invoke(AnonymousClass000.A0V(dArr, i), Double.valueOf(d)));
            }
            return d;
        }
        throw AnonymousClass000.A0q();
    }

    public static final long reduceRight(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        int length = jArr.length - 1;
        if (length >= 0) {
            long j = jArr[length];
            for (int i = length - 1; i >= 0; i--) {
                j = AnonymousClass001.A0U(function2.invoke(AnonymousClass000.A0a(jArr, i), Long.valueOf(j)));
            }
            return j;
        }
        throw AnonymousClass000.A0q();
    }

    public static final Long reduceRightOrNull(long[] jArr, Function2 function2) {
        AnonymousClass000.A1L(jArr, function2);
        int length = jArr.length - 1;
        if (length < 0) {
            return null;
        }
        long j = jArr[length];
        for (int i = length - 1; i >= 0; i--) {
            j = AnonymousClass001.A0U(function2.invoke(AnonymousClass000.A0a(jArr, i), Long.valueOf(j)));
        }
        return Long.valueOf(j);
    }

    public static final Double reduceRightOrNull(double[] dArr, Function2 function2) {
        AnonymousClass000.A1L(dArr, function2);
        int length = dArr.length - 1;
        if (length < 0) {
            return null;
        }
        double d = dArr[length];
        for (int i = length - 1; i >= 0; i--) {
            d = AnonymousClass003.A01(function2.invoke(AnonymousClass000.A0V(dArr, i), Double.valueOf(d)));
        }
        return Double.valueOf(d);
    }

    public static final Object reduceRight(Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(objArr, function2);
        int length = objArr.length - 1;
        if (length >= 0) {
            Object obj = objArr[length];
            for (int i = length - 1; i >= 0; i--) {
                obj = function2.invoke(objArr[i], obj);
            }
            return obj;
        }
        throw AnonymousClass000.A0q();
    }

    public static final Object reduceRightOrNull(Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(objArr, function2);
        int length = objArr.length - 1;
        if (length < 0) {
            return null;
        }
        Object obj = objArr[length];
        for (int i = length - 1; i >= 0; i--) {
            obj = function2.invoke(objArr[i], obj);
        }
        return obj;
    }

    public static final double reduceRightIndexed(double[] dArr, Function3 function3) {
        AnonymousClass000.A1L(dArr, function3);
        int length = dArr.length - 1;
        if (length >= 0) {
            double d = dArr[length];
            for (int i = length - 1; i >= 0; i--) {
                d = AnonymousClass003.A01(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0V(dArr, i), Double.valueOf(d)));
            }
            return d;
        }
        throw AnonymousClass000.A0q();
    }

    public static final long reduceRightIndexed(long[] jArr, Function3 function3) {
        AnonymousClass000.A1L(jArr, function3);
        int length = jArr.length - 1;
        if (length >= 0) {
            long j = jArr[length];
            for (int i = length - 1; i >= 0; i--) {
                j = AnonymousClass001.A0U(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0a(jArr, i), Long.valueOf(j)));
            }
            return j;
        }
        throw AnonymousClass000.A0q();
    }

    public static final Long reduceRightIndexedOrNull(long[] jArr, Function3 function3) {
        AnonymousClass000.A1L(jArr, function3);
        int length = jArr.length - 1;
        if (length < 0) {
            return null;
        }
        long j = jArr[length];
        for (int i = length - 1; i >= 0; i--) {
            j = AnonymousClass001.A0U(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0a(jArr, i), Long.valueOf(j)));
        }
        return Long.valueOf(j);
    }

    public static final Double reduceRightIndexedOrNull(double[] dArr, Function3 function3) {
        AnonymousClass000.A1L(dArr, function3);
        int length = dArr.length - 1;
        if (length < 0) {
            return null;
        }
        double d = dArr[length];
        for (int i = length - 1; i >= 0; i--) {
            d = AnonymousClass003.A01(function3.invoke(Integer.valueOf(i), AnonymousClass000.A0V(dArr, i), Double.valueOf(d)));
        }
        return Double.valueOf(d);
    }

    public static final Object reduceRightIndexedOrNull(Object[] objArr, Function3 function3) {
        AnonymousClass000.A1L(objArr, function3);
        int length = objArr.length - 1;
        if (length < 0) {
            return null;
        }
        Object obj = objArr[length];
        for (int i = length - 1; i >= 0; i--) {
            obj = function3.invoke(Integer.valueOf(i), objArr[i], obj);
        }
        return obj;
    }

    public static final void reverse(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        int i = (length >> 1) - 1;
        if (i >= 0) {
            int i2 = length - 1;
            IntIterator A1E = AnonymousClass000.A1E(0, i);
            while (A1E.hasNext()) {
                int nextInt = A1E.nextInt();
                byte b = bArr[nextInt];
                bArr[nextInt] = bArr[i2];
                bArr[i2] = b;
                i2--;
            }
        }
    }

    public static final void reverse(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        int length = cArr.length;
        int i = (length >> 1) - 1;
        if (i >= 0) {
            int i2 = length - 1;
            IntIterator A1E = AnonymousClass000.A1E(0, i);
            while (A1E.hasNext()) {
                int nextInt = A1E.nextInt();
                char c = cArr[nextInt];
                cArr[nextInt] = cArr[i2];
                cArr[i2] = c;
                i2--;
            }
        }
    }

    public static final void reverse(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        int i = (length >> 1) - 1;
        if (i >= 0) {
            int i2 = length - 1;
            IntIterator A1E = AnonymousClass000.A1E(0, i);
            while (A1E.hasNext()) {
                int nextInt = A1E.nextInt();
                float f = fArr[nextInt];
                fArr[nextInt] = fArr[i2];
                fArr[i2] = f;
                i2--;
            }
        }
    }

    public static final void reverse(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        int i = (length >> 1) - 1;
        if (i >= 0) {
            int i2 = length - 1;
            IntIterator A1E = AnonymousClass000.A1E(0, i);
            while (A1E.hasNext()) {
                int nextInt = A1E.nextInt();
                int i3 = iArr[nextInt];
                iArr[nextInt] = iArr[i2];
                iArr[i2] = i3;
                i2--;
            }
        }
    }

    public static final void reverse(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        int length = objArr.length;
        int i = (length >> 1) - 1;
        if (i >= 0) {
            int i2 = length - 1;
            IntIterator A1E = AnonymousClass000.A1E(0, i);
            while (A1E.hasNext()) {
                int nextInt = A1E.nextInt();
                Object obj = objArr[nextInt];
                objArr[nextInt] = objArr[i2];
                objArr[i2] = obj;
                i2--;
            }
        }
    }

    public static final void reverse(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        int i = (length >> 1) - 1;
        if (i >= 0) {
            int i2 = length - 1;
            IntIterator A1E = AnonymousClass000.A1E(0, i);
            while (A1E.hasNext()) {
                int nextInt = A1E.nextInt();
                short s = sArr[nextInt];
                sArr[nextInt] = sArr[i2];
                sArr[i2] = s;
                i2--;
            }
        }
    }

    public static final void reverse(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        int length = zArr.length;
        int i = (length >> 1) - 1;
        if (i >= 0) {
            int i2 = length - 1;
            IntIterator A1E = AnonymousClass000.A1E(0, i);
            while (A1E.hasNext()) {
                int nextInt = A1E.nextInt();
                boolean z = zArr[nextInt];
                zArr[nextInt] = zArr[i2];
                zArr[i2] = z;
                i2--;
            }
        }
    }

    public static final void reverse(byte[] bArr, int i, int i2) {
        AnonymousClass001.A1C(bArr).checkRangeIndexes$kotlin_stdlib(i, i2, bArr.length);
        int i3 = (i + i2) >> 1;
        if (i != i3) {
            int i4 = i2 - 1;
            while (i < i3) {
                byte b = bArr[i];
                bArr[i] = bArr[i4];
                bArr[i4] = b;
                i4--;
                i++;
            }
        }
    }

    public static final void reverse(char[] cArr, int i, int i2) {
        AnonymousClass001.A1C(cArr).checkRangeIndexes$kotlin_stdlib(i, i2, cArr.length);
        int i3 = (i + i2) >> 1;
        if (i != i3) {
            int i4 = i2 - 1;
            while (i < i3) {
                char c = cArr[i];
                cArr[i] = cArr[i4];
                cArr[i4] = c;
                i4--;
                i++;
            }
        }
    }

    public static final void reverse(float[] fArr, int i, int i2) {
        AnonymousClass001.A1C(fArr).checkRangeIndexes$kotlin_stdlib(i, i2, fArr.length);
        int i3 = (i + i2) >> 1;
        if (i != i3) {
            int i4 = i2 - 1;
            while (i < i3) {
                float f = fArr[i];
                fArr[i] = fArr[i4];
                fArr[i4] = f;
                i4--;
                i++;
            }
        }
    }

    public static final void reverse(int[] iArr, int i, int i2) {
        AnonymousClass001.A1C(iArr).checkRangeIndexes$kotlin_stdlib(i, i2, iArr.length);
        int i3 = (i + i2) >> 1;
        if (i != i3) {
            int i4 = i2 - 1;
            while (i < i3) {
                int i5 = iArr[i];
                iArr[i] = iArr[i4];
                iArr[i4] = i5;
                i4--;
                i++;
            }
        }
    }

    public static final void reverse(Object[] objArr, int i, int i2) {
        AnonymousClass001.A1C(objArr).checkRangeIndexes$kotlin_stdlib(i, i2, objArr.length);
        int i3 = (i + i2) >> 1;
        if (i != i3) {
            int i4 = i2 - 1;
            while (i < i3) {
                Object obj = objArr[i];
                objArr[i] = objArr[i4];
                objArr[i4] = obj;
                i4--;
                i++;
            }
        }
    }

    public static final void reverse(short[] sArr, int i, int i2) {
        AnonymousClass001.A1C(sArr).checkRangeIndexes$kotlin_stdlib(i, i2, sArr.length);
        int i3 = (i + i2) >> 1;
        if (i != i3) {
            int i4 = i2 - 1;
            while (i < i3) {
                short s = sArr[i];
                sArr[i] = sArr[i4];
                sArr[i4] = s;
                i4--;
                i++;
            }
        }
    }

    public static final void reverse(boolean[] zArr, int i, int i2) {
        AnonymousClass001.A1C(zArr).checkRangeIndexes$kotlin_stdlib(i, i2, zArr.length);
        int i3 = (i + i2) >> 1;
        if (i != i3) {
            int i4 = i2 - 1;
            while (i < i3) {
                boolean z = zArr[i];
                zArr[i] = zArr[i4];
                zArr[i4] = z;
                i4--;
                i++;
            }
        }
    }

    public static final void reverse(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        int i = (length >> 1) - 1;
        if (i >= 0) {
            int i2 = length - 1;
            IntIterator A1E = AnonymousClass000.A1E(0, i);
            while (A1E.hasNext()) {
                int nextInt = A1E.nextInt();
                double d = dArr[nextInt];
                dArr[nextInt] = dArr[i2];
                dArr[i2] = d;
                i2--;
            }
        }
    }

    public static final void reverse(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        int i = (length >> 1) - 1;
        if (i >= 0) {
            int i2 = length - 1;
            IntIterator A1E = AnonymousClass000.A1E(0, i);
            while (A1E.hasNext()) {
                int nextInt = A1E.nextInt();
                long j = jArr[nextInt];
                jArr[nextInt] = jArr[i2];
                jArr[i2] = j;
                i2--;
            }
        }
    }

    public static final void reverse(double[] dArr, int i, int i2) {
        AnonymousClass001.A1C(dArr).checkRangeIndexes$kotlin_stdlib(i, i2, dArr.length);
        int i3 = (i + i2) >> 1;
        if (i != i3) {
            int i4 = i2 - 1;
            while (i < i3) {
                double d = dArr[i];
                dArr[i] = dArr[i4];
                dArr[i4] = d;
                i4--;
                i++;
            }
        }
    }

    public static final void reverse(long[] jArr, int i, int i2) {
        AnonymousClass001.A1C(jArr).checkRangeIndexes$kotlin_stdlib(i, i2, jArr.length);
        int i3 = (i + i2) >> 1;
        if (i != i3) {
            int i4 = i2 - 1;
            while (i < i3) {
                long j = jArr[i];
                jArr[i] = jArr[i4];
                jArr[i4] = j;
                i4--;
                i++;
            }
        }
    }

    public static final byte[] reversedArray(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            return bArr;
        }
        byte[] bArr2 = new byte[length];
        int i = length - 1;
        IntIterator A1E = AnonymousClass000.A1E(0, i);
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            bArr2[i - nextInt] = bArr[nextInt];
        }
        return bArr2;
    }

    public static final char[] reversedArray(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        int length = cArr.length;
        if (length == 0) {
            return cArr;
        }
        char[] cArr2 = new char[length];
        int i = length - 1;
        IntIterator A1E = AnonymousClass000.A1E(0, i);
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            cArr2[i - nextInt] = cArr[nextInt];
        }
        return cArr2;
    }

    public static final float[] reversedArray(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            return fArr;
        }
        float[] fArr2 = new float[length];
        int i = length - 1;
        IntIterator A1E = AnonymousClass000.A1E(0, i);
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            fArr2[i - nextInt] = fArr[nextInt];
        }
        return fArr2;
    }

    public static final int[] reversedArray(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            return iArr;
        }
        int[] iArr2 = new int[length];
        int i = length - 1;
        IntIterator A1E = AnonymousClass000.A1E(0, i);
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            iArr2[i - nextInt] = iArr[nextInt];
        }
        return iArr2;
    }

    public static final short[] reversedArray(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            return sArr;
        }
        short[] sArr2 = new short[length];
        int i = length - 1;
        IntIterator A1E = AnonymousClass000.A1E(0, i);
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            sArr2[i - nextInt] = sArr[nextInt];
        }
        return sArr2;
    }

    public static final boolean[] reversedArray(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        int length = zArr.length;
        if (length == 0) {
            return zArr;
        }
        boolean[] zArr2 = new boolean[length];
        int i = length - 1;
        IntIterator A1E = AnonymousClass000.A1E(0, i);
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            zArr2[i - nextInt] = zArr[nextInt];
        }
        return zArr2;
    }

    public static final Object[] reversedArray(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        int length = objArr.length;
        if (length == 0) {
            return objArr;
        }
        Object[] arrayOfNulls = ArraysKt__ArraysJVMKt.arrayOfNulls(objArr, length);
        int i = length - 1;
        IntIterator A1E = AnonymousClass000.A1E(0, i);
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            arrayOfNulls[i - nextInt] = objArr[nextInt];
        }
        return arrayOfNulls;
    }

    public static final double[] reversedArray(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            return dArr;
        }
        double[] dArr2 = new double[length];
        int i = length - 1;
        IntIterator A1E = AnonymousClass000.A1E(0, i);
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            dArr2[i - nextInt] = dArr[nextInt];
        }
        return dArr2;
    }

    public static final long[] reversedArray(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            return jArr;
        }
        long[] jArr2 = new long[length];
        int i = length - 1;
        IntIterator A1E = AnonymousClass000.A1E(0, i);
        while (A1E.hasNext()) {
            int nextInt = A1E.nextInt();
            jArr2[i - nextInt] = jArr[nextInt];
        }
        return jArr2;
    }

    public static final List runningFold(byte[] bArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(bArr, function2);
        int length = bArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0R(bArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scan(byte[] bArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(bArr, function2);
        int length = bArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0R(bArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFold(char[] cArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(cArr, function2);
        int length = cArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0T(cArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scan(char[] cArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(cArr, function2);
        int length = cArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0T(cArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFold(double[] dArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(dArr, function2);
        int length = dArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0V(dArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scan(double[] dArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(dArr, function2);
        int length = dArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0V(dArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFold(float[] fArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(fArr, function2);
        int length = fArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0W(fArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scan(float[] fArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(fArr, function2);
        int length = fArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0W(fArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFold(int[] iArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iArr, function2);
        int length = iArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass001.A0k(iArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scan(int[] iArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iArr, function2);
        int length = iArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass001.A0k(iArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFold(long[] jArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(jArr, function2);
        int length = jArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0a(jArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scan(long[] jArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(jArr, function2);
        int length = jArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0a(jArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFold(short[] sArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sArr, function2);
        int length = sArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0h(sArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scan(short[] sArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sArr, function2);
        int length = sArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0h(sArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFold(boolean[] zArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(zArr, function2);
        int length = zArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0Q(zArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scan(boolean[] zArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(zArr, function2);
        int length = zArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, AnonymousClass000.A0Q(zArr, i), A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFold(Object[] objArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(objArr, function2);
        int length = objArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, objArr[i], A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scan(Object[] objArr, Object obj, Function2 function2) {
        AnonymousClass000.A1M(objArr, function2);
        int length = objArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0p(obj, objArr[i], A0y, function2);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFoldIndexed(byte[] bArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(bArr, function3);
        int length = bArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0R(bArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scanIndexed(byte[] bArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(bArr, function3);
        int length = bArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0R(bArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFoldIndexed(char[] cArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(cArr, function3);
        int length = cArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0T(cArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scanIndexed(char[] cArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(cArr, function3);
        int length = cArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0T(cArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFoldIndexed(double[] dArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(dArr, function3);
        int length = dArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0V(dArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scanIndexed(double[] dArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(dArr, function3);
        int length = dArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0V(dArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFoldIndexed(float[] fArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(fArr, function3);
        int length = fArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0W(fArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scanIndexed(float[] fArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(fArr, function3);
        int length = fArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0W(fArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFoldIndexed(int[] iArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iArr, function3);
        int length = iArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass001.A0k(iArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scanIndexed(int[] iArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iArr, function3);
        int length = iArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass001.A0k(iArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFoldIndexed(long[] jArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(jArr, function3);
        int length = jArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0a(jArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scanIndexed(long[] jArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(jArr, function3);
        int length = jArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0a(jArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFoldIndexed(short[] sArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sArr, function3);
        int length = sArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0h(sArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scanIndexed(short[] sArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sArr, function3);
        int length = sArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0h(sArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFoldIndexed(boolean[] zArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(zArr, function3);
        int length = zArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0Q(zArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scanIndexed(boolean[] zArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(zArr, function3);
        int length = zArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, AnonymousClass000.A0Q(zArr, i), A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningFoldIndexed(Object[] objArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(objArr, function3);
        int length = objArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, objArr[i], A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List scanIndexed(Object[] objArr, Object obj, Function3 function3) {
        AnonymousClass000.A1M(objArr, function3);
        int length = objArr.length;
        int i = 0;
        if (length == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, length);
        do {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, objArr[i], A0y, function3);
            i++;
        } while (i < length);
        return A0y;
    }

    public static final List runningReduce(byte[] bArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(bArr, function2);
        int length = bArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        byte b = bArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass003.A0o(A0w, b);
        for (int i = 1; i < length; i++) {
            b = AnonymousClass003.A00(function2.invoke(Byte.valueOf(b), AnonymousClass000.A0R(bArr, i)));
            AnonymousClass003.A0o(A0w, b);
        }
        return A0w;
    }

    public static final List runningReduce(float[] fArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(fArr, function2);
        int length = fArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        float f = fArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass002.A1N(A0w, f);
        for (int i = 1; i < length; i++) {
            f = AnonymousClass003.A02(function2.invoke(Float.valueOf(f), AnonymousClass000.A0W(fArr, i)));
            AnonymousClass002.A1N(A0w, f);
        }
        return A0w;
    }

    public static final List runningReduce(int[] iArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(iArr, function2);
        int length = iArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        int i = iArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass002.A1O(A0w, i);
        for (int i2 = 1; i2 < length; i2++) {
            i = AnonymousClass001.A07(function2.invoke(Integer.valueOf(i), AnonymousClass001.A0k(iArr, i2)));
            AnonymousClass002.A1O(A0w, i);
        }
        return A0w;
    }

    public static final List runningReduce(short[] sArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(sArr, function2);
        int length = sArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        short s = sArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass003.A0t(A0w, s);
        for (int i = 1; i < length; i++) {
            s = AnonymousClass003.A0d(function2.invoke(Short.valueOf(s), AnonymousClass000.A0h(sArr, i)));
            AnonymousClass003.A0t(A0w, s);
        }
        return A0w;
    }

    public static final List runningReduce(double[] dArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(dArr, function2);
        int length = dArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        double d = dArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass003.A0q(A0w, d);
        for (int i = 1; i < length; i++) {
            d = AnonymousClass003.A01(function2.invoke(Double.valueOf(d), AnonymousClass000.A0V(dArr, i)));
            AnonymousClass003.A0q(A0w, d);
        }
        return A0w;
    }

    public static final List runningReduce(long[] jArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(jArr, function2);
        int length = jArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        long j = jArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass003.A0r(A0w, j);
        for (int i = 1; i < length; i++) {
            j = AnonymousClass001.A0U(function2.invoke(Long.valueOf(j), AnonymousClass000.A0a(jArr, i)));
            AnonymousClass003.A0r(A0w, j);
        }
        return A0w;
    }

    public static final List runningReduce(char[] cArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(cArr, function2);
        int length = cArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        char c = cArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass003.A0p(A0w, c);
        for (int i = 1; i < length; i++) {
            Character ch = (Character) function2.invoke(Character.valueOf(c), AnonymousClass000.A0T(cArr, i));
            c = ch.charValue();
            A0w.add(ch);
        }
        return A0w;
    }

    public static final List runningReduce(boolean[] zArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(zArr, function2);
        int length = zArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        boolean z = zArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass002.A1P(A0w, z);
        for (int i = 1; i < length; i++) {
            Boolean bool = (Boolean) function2.invoke(Boolean.valueOf(z), AnonymousClass000.A0Q(zArr, i));
            z = bool.booleanValue();
            A0w.add(bool);
        }
        return A0w;
    }

    public static final List runningReduce(Object[] objArr, Function2 function2) {
        boolean A1Y = AnonymousClass000.A1Y(objArr, function2);
        int length = objArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        Object obj = objArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        A0w.add(obj);
        for (int i = 1; i < length; i++) {
            obj = AnonymousClass001.A0p(obj, objArr[i], A0w, function2);
        }
        return A0w;
    }

    public static final List runningReduceIndexed(byte[] bArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(bArr, function3);
        int length = bArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        byte b = bArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass003.A0o(A0w, b);
        for (int i = 1; i < length; i++) {
            b = AnonymousClass003.A00(function3.invoke(Integer.valueOf(i), Byte.valueOf(b), AnonymousClass000.A0R(bArr, i)));
            AnonymousClass003.A0o(A0w, b);
        }
        return A0w;
    }

    public static final List runningReduceIndexed(int[] iArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(iArr, function3);
        int length = iArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        int i = iArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass002.A1O(A0w, i);
        for (int i2 = 1; i2 < length; i2++) {
            i = AnonymousClass001.A07(function3.invoke(Integer.valueOf(i2), Integer.valueOf(i), AnonymousClass001.A0k(iArr, i2)));
            AnonymousClass002.A1O(A0w, i);
        }
        return A0w;
    }

    public static final List runningReduceIndexed(float[] fArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(fArr, function3);
        int length = fArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        float f = fArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass002.A1N(A0w, f);
        for (int i = 1; i < length; i++) {
            f = AnonymousClass003.A02(function3.invoke(Integer.valueOf(i), Float.valueOf(f), AnonymousClass000.A0W(fArr, i)));
            AnonymousClass002.A1N(A0w, f);
        }
        return A0w;
    }

    public static final List runningReduceIndexed(short[] sArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(sArr, function3);
        int length = sArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        short s = sArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass003.A0t(A0w, s);
        for (int i = 1; i < length; i++) {
            s = AnonymousClass003.A0d(function3.invoke(Integer.valueOf(i), Short.valueOf(s), AnonymousClass000.A0h(sArr, i)));
            AnonymousClass003.A0t(A0w, s);
        }
        return A0w;
    }

    public static final List runningReduceIndexed(double[] dArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(dArr, function3);
        int length = dArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        double d = dArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass003.A0q(A0w, d);
        for (int i = 1; i < length; i++) {
            d = AnonymousClass003.A01(function3.invoke(Integer.valueOf(i), Double.valueOf(d), AnonymousClass000.A0V(dArr, i)));
            AnonymousClass003.A0q(A0w, d);
        }
        return A0w;
    }

    public static final List runningReduceIndexed(long[] jArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(jArr, function3);
        int length = jArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        long j = jArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass003.A0r(A0w, j);
        for (int i = 1; i < length; i++) {
            j = AnonymousClass001.A0U(function3.invoke(Integer.valueOf(i), Long.valueOf(j), AnonymousClass000.A0a(jArr, i)));
            AnonymousClass003.A0r(A0w, j);
        }
        return A0w;
    }

    public static final List runningReduceIndexed(char[] cArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(cArr, function3);
        int length = cArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        char c = cArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass003.A0p(A0w, c);
        for (int i = 1; i < length; i++) {
            Character ch = (Character) function3.invoke(Integer.valueOf(i), Character.valueOf(c), AnonymousClass000.A0T(cArr, i));
            c = ch.charValue();
            A0w.add(ch);
        }
        return A0w;
    }

    public static final List runningReduceIndexed(boolean[] zArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(zArr, function3);
        int length = zArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        boolean z = zArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        AnonymousClass002.A1P(A0w, z);
        for (int i = 1; i < length; i++) {
            Boolean bool = (Boolean) function3.invoke(Integer.valueOf(i), Boolean.valueOf(z), AnonymousClass000.A0Q(zArr, i));
            z = bool.booleanValue();
            A0w.add(bool);
        }
        return A0w;
    }

    public static final List runningReduceIndexed(Object[] objArr, Function3 function3) {
        boolean A1Y = AnonymousClass000.A1Y(objArr, function3);
        int length = objArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        Object obj = objArr[A1Y ? 1 : 0];
        ArrayList A0w = AnonymousClass000.A0w(length);
        A0w.add(obj);
        for (int i = 1; i < length; i++) {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, objArr[i], A0w, function3);
        }
        return A0w;
    }

    public static final void shuffle(byte[] bArr, Random random) {
        AnonymousClass000.A1L(bArr, random);
        for (int length = bArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            byte b = bArr[length];
            bArr[length] = bArr[nextInt];
            bArr[nextInt] = b;
        }
    }

    public static final void shuffle(char[] cArr, Random random) {
        AnonymousClass000.A1L(cArr, random);
        for (int length = cArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            char c = cArr[length];
            cArr[length] = cArr[nextInt];
            cArr[nextInt] = c;
        }
    }

    public static final void shuffle(float[] fArr, Random random) {
        AnonymousClass000.A1L(fArr, random);
        for (int length = fArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            float f = fArr[length];
            fArr[length] = fArr[nextInt];
            fArr[nextInt] = f;
        }
    }

    public static final void shuffle(int[] iArr, Random random) {
        AnonymousClass000.A1L(iArr, random);
        for (int length = iArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            int i = iArr[length];
            iArr[length] = iArr[nextInt];
            iArr[nextInt] = i;
        }
    }

    public static final void shuffle(Object[] objArr, Random random) {
        AnonymousClass000.A1L(objArr, random);
        for (int length = objArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            Object obj = objArr[length];
            objArr[length] = objArr[nextInt];
            objArr[nextInt] = obj;
        }
    }

    public static final void shuffle(short[] sArr, Random random) {
        AnonymousClass000.A1L(sArr, random);
        for (int length = sArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            short s = sArr[length];
            sArr[length] = sArr[nextInt];
            sArr[nextInt] = s;
        }
    }

    public static final void shuffle(boolean[] zArr, Random random) {
        AnonymousClass000.A1L(zArr, random);
        for (int length = zArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            boolean z = zArr[length];
            zArr[length] = zArr[nextInt];
            zArr[nextInt] = z;
        }
    }

    public static final void shuffle(double[] dArr, Random random) {
        AnonymousClass000.A1L(dArr, random);
        for (int length = dArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            double d = dArr[length];
            dArr[length] = dArr[nextInt];
            dArr[nextInt] = d;
        }
    }

    public static final void shuffle(long[] jArr, Random random) {
        AnonymousClass000.A1L(jArr, random);
        for (int length = jArr.length - 1; length > 0; length--) {
            int nextInt = random.nextInt(length + 1);
            long j = jArr[length];
            jArr[length] = jArr[nextInt];
            jArr[nextInt] = j;
        }
    }

    public static final byte single(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        if (length == 1) {
            return bArr[0];
        }
        throw AnonymousClass000.A0X("Array has more than one element.");
    }

    public static final char single(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        int length = cArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        if (length == 1) {
            return cArr[0];
        }
        throw AnonymousClass000.A0X("Array has more than one element.");
    }

    public static final float single(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        if (length == 1) {
            return fArr[0];
        }
        throw AnonymousClass000.A0X("Array has more than one element.");
    }

    public static final int single(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        if (length == 1) {
            return iArr[0];
        }
        throw AnonymousClass000.A0X("Array has more than one element.");
    }

    public static final short single(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        if (length == 1) {
            return sArr[0];
        }
        throw AnonymousClass000.A0X("Array has more than one element.");
    }

    public static final boolean single(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        int length = zArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        if (length == 1) {
            return zArr[0];
        }
        throw AnonymousClass000.A0X("Array has more than one element.");
    }

    public static final double single(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        if (length == 1) {
            return dArr[0];
        }
        throw AnonymousClass000.A0X("Array has more than one element.");
    }

    public static final long single(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        if (length == 1) {
            return jArr[0];
        }
        throw AnonymousClass000.A0X("Array has more than one element.");
    }

    public static final Object single(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        int length = objArr.length;
        if (length == 0) {
            throw AnonymousClass001.A15();
        }
        if (length == 1) {
            return objArr[0];
        }
        throw AnonymousClass000.A0X("Array has more than one element.");
    }

    public static final Object singleOrNull(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        if (objArr.length == 1) {
            return objArr[0];
        }
        return null;
    }

    public static final Boolean singleOrNull(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        if (zArr.length == 1) {
            return AnonymousClass000.A0Q(zArr, 0);
        }
        return null;
    }

    public static final Byte singleOrNull(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        if (bArr.length == 1) {
            return AnonymousClass000.A0R(bArr, 0);
        }
        return null;
    }

    public static final Character singleOrNull(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        if (cArr.length == 1) {
            return AnonymousClass000.A0T(cArr, 0);
        }
        return null;
    }

    public static final Double singleOrNull(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        if (dArr.length == 1) {
            return AnonymousClass000.A0V(dArr, 0);
        }
        return null;
    }

    public static final Float singleOrNull(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        if (fArr.length == 1) {
            return AnonymousClass000.A0W(fArr, 0);
        }
        return null;
    }

    public static final Integer singleOrNull(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        if (iArr.length == 1) {
            return AnonymousClass001.A0k(iArr, 0);
        }
        return null;
    }

    public static final Long singleOrNull(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        if (jArr.length == 1) {
            return AnonymousClass000.A0a(jArr, 0);
        }
        return null;
    }

    public static final Short singleOrNull(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        if (sArr.length == 1) {
            return AnonymousClass000.A0h(sArr, 0);
        }
        return null;
    }

    public static final byte single(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        Byte b = null;
        boolean z = false;
        for (byte b2 : bArr) {
            if (AnonymousClass000.A1b(Byte.valueOf(b2), function1)) {
                if (!z) {
                    b = Byte.valueOf(b2);
                    z = true;
                } else {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
            }
        }
        if (z) {
            Intrinsics.checkNotNull(b, "null cannot be cast to non-null type kotlin.Byte");
            return b.byteValue();
        }
        throw AnonymousClass001.A14();
    }

    public static final char single(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        Character ch = null;
        boolean z = false;
        for (char c : cArr) {
            if (AnonymousClass000.A1b(Character.valueOf(c), function1)) {
                if (!z) {
                    ch = Character.valueOf(c);
                    z = true;
                } else {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
            }
        }
        if (z) {
            Intrinsics.checkNotNull(ch, "null cannot be cast to non-null type kotlin.Char");
            return ch.charValue();
        }
        throw AnonymousClass001.A14();
    }

    public static final float single(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        Float f = null;
        boolean z = false;
        for (float f2 : fArr) {
            if (AnonymousClass000.A1b(Float.valueOf(f2), function1)) {
                if (!z) {
                    f = Float.valueOf(f2);
                    z = true;
                } else {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
            }
        }
        if (z) {
            Intrinsics.checkNotNull(f, "null cannot be cast to non-null type kotlin.Float");
            return f.floatValue();
        }
        throw AnonymousClass001.A14();
    }

    public static final int single(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        Integer num = null;
        boolean z = false;
        for (int i : iArr) {
            if (AnonymousClass000.A1b(Integer.valueOf(i), function1)) {
                if (!z) {
                    num = Integer.valueOf(i);
                    z = true;
                } else {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
            }
        }
        if (z) {
            Intrinsics.checkNotNull(num, "null cannot be cast to non-null type kotlin.Int");
            return num.intValue();
        }
        throw AnonymousClass001.A14();
    }

    public static final short single(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        Short sh = null;
        boolean z = false;
        for (short s : sArr) {
            if (AnonymousClass000.A1b(Short.valueOf(s), function1)) {
                if (!z) {
                    sh = Short.valueOf(s);
                    z = true;
                } else {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
            }
        }
        if (z) {
            Intrinsics.checkNotNull(sh, "null cannot be cast to non-null type kotlin.Short");
            return sh.shortValue();
        }
        throw AnonymousClass001.A14();
    }

    public static final boolean single(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        Boolean bool = null;
        boolean z = false;
        for (boolean z2 : zArr) {
            if (AnonymousClass000.A1b(Boolean.valueOf(z2), function1)) {
                if (!z) {
                    bool = Boolean.valueOf(z2);
                    z = true;
                } else {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
            }
        }
        if (z) {
            Intrinsics.checkNotNull(bool, "null cannot be cast to non-null type kotlin.Boolean");
            return bool.booleanValue();
        }
        throw AnonymousClass001.A14();
    }

    public static final Object single(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        Object obj = null;
        boolean z = false;
        for (Object obj2 : objArr) {
            if (AnonymousClass000.A1b(obj2, function1)) {
                if (z) {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
                z = true;
                obj = obj2;
            }
        }
        if (z) {
            return obj;
        }
        throw AnonymousClass001.A14();
    }

    public static final double single(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        Double d = null;
        boolean z = false;
        for (double d2 : dArr) {
            if (AnonymousClass000.A1b(Double.valueOf(d2), function1)) {
                if (!z) {
                    d = Double.valueOf(d2);
                    z = true;
                } else {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
            }
        }
        if (z) {
            Intrinsics.checkNotNull(d, "null cannot be cast to non-null type kotlin.Double");
            return d.doubleValue();
        }
        throw AnonymousClass001.A14();
    }

    public static final long single(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        Long l = null;
        boolean z = false;
        for (long j : jArr) {
            if (AnonymousClass000.A1b(Long.valueOf(j), function1)) {
                if (!z) {
                    l = Long.valueOf(j);
                    z = true;
                } else {
                    throw AnonymousClass000.A0X("Array contains more than one matching element.");
                }
            }
        }
        if (z) {
            Intrinsics.checkNotNull(l, "null cannot be cast to non-null type kotlin.Long");
            return l.longValue();
        }
        throw AnonymousClass001.A14();
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Boolean singleOrNull(boolean[] r7, kotlin.jvm.functions.Function1 r8) {
        /*
            X.AnonymousClass000.A1L(r7, r8)
            int r6 = r7.length
            r5 = 0
            r4 = 0
            r0 = r4
            r3 = 0
        L8:
            if (r5 >= r6) goto L20
            boolean r2 = r7[r5]
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r8)
            if (r1 == 0) goto L1d
            if (r3 != 0) goto L23
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r2)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.singleOrNull(boolean[], kotlin.jvm.functions.Function1):java.lang.Boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Byte singleOrNull(byte[] r7, kotlin.jvm.functions.Function1 r8) {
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
            java.lang.Byte r1 = java.lang.Byte.valueOf(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r8)
            if (r1 == 0) goto L1d
            if (r3 != 0) goto L23
            java.lang.Byte r0 = java.lang.Byte.valueOf(r2)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.singleOrNull(byte[], kotlin.jvm.functions.Function1):java.lang.Byte");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Character singleOrNull(char[] r7, kotlin.jvm.functions.Function1 r8) {
        /*
            X.AnonymousClass000.A1L(r7, r8)
            int r6 = r7.length
            r5 = 0
            r4 = 0
            r0 = r4
            r3 = 0
        L8:
            if (r5 >= r6) goto L20
            char r2 = r7[r5]
            java.lang.Character r1 = java.lang.Character.valueOf(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r8)
            if (r1 == 0) goto L1d
            if (r3 != 0) goto L23
            java.lang.Character r0 = java.lang.Character.valueOf(r2)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.singleOrNull(char[], kotlin.jvm.functions.Function1):java.lang.Character");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Float singleOrNull(float[] r7, kotlin.jvm.functions.Function1 r8) {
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
            java.lang.Float r1 = java.lang.Float.valueOf(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r8)
            if (r1 == 0) goto L1d
            if (r3 != 0) goto L23
            java.lang.Float r0 = java.lang.Float.valueOf(r2)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.singleOrNull(float[], kotlin.jvm.functions.Function1):java.lang.Float");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Integer singleOrNull(int[] r7, kotlin.jvm.functions.Function1 r8) {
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
            java.lang.Integer r1 = java.lang.Integer.valueOf(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r8)
            if (r1 == 0) goto L1d
            if (r3 != 0) goto L23
            java.lang.Integer r0 = java.lang.Integer.valueOf(r2)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.singleOrNull(int[], kotlin.jvm.functions.Function1):java.lang.Integer");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Short singleOrNull(short[] r7, kotlin.jvm.functions.Function1 r8) {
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
            java.lang.Short r1 = java.lang.Short.valueOf(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r8)
            if (r1 == 0) goto L1d
            if (r3 != 0) goto L23
            java.lang.Short r0 = java.lang.Short.valueOf(r2)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.singleOrNull(short[], kotlin.jvm.functions.Function1):java.lang.Short");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Double singleOrNull(double[] r8, kotlin.jvm.functions.Function1 r9) {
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
            java.lang.Double r1 = java.lang.Double.valueOf(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r9)
            if (r1 == 0) goto L1d
            if (r4 != 0) goto L23
            java.lang.Double r0 = java.lang.Double.valueOf(r2)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.singleOrNull(double[], kotlin.jvm.functions.Function1):java.lang.Double");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0023, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Long singleOrNull(long[] r8, kotlin.jvm.functions.Function1 r9) {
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
            java.lang.Long r1 = java.lang.Long.valueOf(r2)
            boolean r1 = X.AnonymousClass000.A1b(r1, r9)
            if (r1 == 0) goto L1d
            if (r4 != 0) goto L23
            java.lang.Long r0 = java.lang.Long.valueOf(r2)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.singleOrNull(long[], kotlin.jvm.functions.Function1):java.lang.Long");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object singleOrNull(java.lang.Object[] r7, kotlin.jvm.functions.Function1 r8) {
        /*
            X.AnonymousClass000.A1L(r7, r8)
            int r6 = r7.length
            r5 = 0
            r4 = 0
            r3 = r4
            r2 = 0
        L8:
            if (r5 >= r6) goto L19
            r1 = r7[r5]
            boolean r0 = X.AnonymousClass000.A1b(r1, r8)
            if (r0 == 0) goto L16
            if (r2 != 0) goto L1c
            r2 = 1
            r3 = r1
        L16:
            int r5 = r5 + 1
            goto L8
        L19:
            if (r2 == 0) goto L1c
            return r3
        L1c:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.ArraysKt___ArraysKt.singleOrNull(java.lang.Object[], kotlin.jvm.functions.Function1):java.lang.Object");
    }

    public static final List slice(byte[] bArr, Iterable iterable) {
        AnonymousClass000.A1L(bArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A0R(bArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    public static final List slice(char[] cArr, Iterable iterable) {
        AnonymousClass000.A1L(cArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A0T(cArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    public static final List slice(double[] dArr, Iterable iterable) {
        AnonymousClass000.A1L(dArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A0V(dArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    public static final List slice(float[] fArr, Iterable iterable) {
        AnonymousClass000.A1L(fArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A0W(fArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    public static final List slice(int[] iArr, Iterable iterable) {
        AnonymousClass000.A1L(iArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass001.A0k(iArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    public static final List slice(long[] jArr, Iterable iterable) {
        AnonymousClass000.A1L(jArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A0a(jArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    public static final List slice(short[] sArr, Iterable iterable) {
        AnonymousClass000.A1L(sArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A0h(sArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    public static final List slice(boolean[] zArr, Iterable iterable) {
        AnonymousClass000.A1L(zArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A0Q(zArr, AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    public static final List slice(Object[] objArr, Iterable iterable) {
        AnonymousClass000.A1L(objArr, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(objArr[AnonymousClass000.A0G(it)]);
        }
        return A0w;
    }

    public static final List slice(byte[] bArr, IntRange intRange) {
        AnonymousClass000.A1L(bArr, intRange);
        if (intRange.isEmpty()) {
            return EmptyList.INSTANCE;
        }
        return ArraysKt___ArraysJvmKt.asList(ArraysKt___ArraysJvmKt.copyOfRange(bArr, intRange.first, intRange.last + 1));
    }

    public static final List slice(char[] cArr, IntRange intRange) {
        AnonymousClass000.A1L(cArr, intRange);
        if (intRange.isEmpty()) {
            return EmptyList.INSTANCE;
        }
        return ArraysKt___ArraysJvmKt.asList(ArraysKt___ArraysJvmKt.copyOfRange(cArr, intRange.first, intRange.last + 1));
    }

    public static final List slice(double[] dArr, IntRange intRange) {
        AnonymousClass000.A1L(dArr, intRange);
        if (intRange.isEmpty()) {
            return EmptyList.INSTANCE;
        }
        return ArraysKt___ArraysJvmKt.asList(ArraysKt___ArraysJvmKt.copyOfRange(dArr, intRange.first, intRange.last + 1));
    }

    public static final List slice(float[] fArr, IntRange intRange) {
        AnonymousClass000.A1L(fArr, intRange);
        if (intRange.isEmpty()) {
            return EmptyList.INSTANCE;
        }
        return ArraysKt___ArraysJvmKt.asList(ArraysKt___ArraysJvmKt.copyOfRange(fArr, intRange.first, intRange.last + 1));
    }

    public static final List slice(int[] iArr, IntRange intRange) {
        AnonymousClass000.A1L(iArr, intRange);
        if (intRange.isEmpty()) {
            return EmptyList.INSTANCE;
        }
        return ArraysKt___ArraysJvmKt.asList(ArraysKt___ArraysJvmKt.copyOfRange(iArr, intRange.first, intRange.last + 1));
    }

    public static final List slice(long[] jArr, IntRange intRange) {
        AnonymousClass000.A1L(jArr, intRange);
        if (intRange.isEmpty()) {
            return EmptyList.INSTANCE;
        }
        return ArraysKt___ArraysJvmKt.asList(ArraysKt___ArraysJvmKt.copyOfRange(jArr, intRange.first, intRange.last + 1));
    }

    public static final List slice(Object[] objArr, IntRange intRange) {
        AnonymousClass000.A1L(objArr, intRange);
        if (intRange.isEmpty()) {
            return EmptyList.INSTANCE;
        }
        return ArraysKt___ArraysJvmKt.asList(ArraysKt___ArraysJvmKt.copyOfRange(objArr, intRange.first, intRange.last + 1));
    }

    public static final List slice(short[] sArr, IntRange intRange) {
        AnonymousClass000.A1L(sArr, intRange);
        if (intRange.isEmpty()) {
            return EmptyList.INSTANCE;
        }
        return ArraysKt___ArraysJvmKt.asList(ArraysKt___ArraysJvmKt.copyOfRange(sArr, intRange.first, intRange.last + 1));
    }

    public static final List slice(boolean[] zArr, IntRange intRange) {
        AnonymousClass000.A1L(zArr, intRange);
        if (intRange.isEmpty()) {
            return EmptyList.INSTANCE;
        }
        return ArraysKt___ArraysJvmKt.asList(ArraysKt___ArraysJvmKt.copyOfRange(zArr, intRange.first, intRange.last + 1));
    }

    public static final byte[] sliceArray(byte[] bArr, Collection collection) {
        AnonymousClass000.A1L(bArr, collection);
        byte[] bArr2 = new byte[collection.size()];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            bArr2[i] = bArr[AnonymousClass000.A0G(it)];
            i++;
        }
        return bArr2;
    }

    public static final char[] sliceArray(char[] cArr, Collection collection) {
        AnonymousClass000.A1L(cArr, collection);
        char[] cArr2 = new char[collection.size()];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            cArr2[i] = cArr[AnonymousClass000.A0G(it)];
            i++;
        }
        return cArr2;
    }

    public static final float[] sliceArray(float[] fArr, Collection collection) {
        AnonymousClass000.A1L(fArr, collection);
        float[] fArr2 = new float[collection.size()];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            fArr2[i] = fArr[AnonymousClass000.A0G(it)];
            i++;
        }
        return fArr2;
    }

    public static final int[] sliceArray(int[] iArr, Collection collection) {
        AnonymousClass000.A1L(iArr, collection);
        int[] iArr2 = new int[collection.size()];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            iArr2[i] = iArr[AnonymousClass000.A0G(it)];
            i++;
        }
        return iArr2;
    }

    public static final short[] sliceArray(short[] sArr, Collection collection) {
        AnonymousClass000.A1L(sArr, collection);
        short[] sArr2 = new short[collection.size()];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            sArr2[i] = sArr[AnonymousClass000.A0G(it)];
            i++;
        }
        return sArr2;
    }

    public static final boolean[] sliceArray(boolean[] zArr, Collection collection) {
        AnonymousClass000.A1L(zArr, collection);
        boolean[] zArr2 = new boolean[collection.size()];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            zArr2[i] = zArr[AnonymousClass000.A0G(it)];
            i++;
        }
        return zArr2;
    }

    public static final Object[] sliceArray(Object[] objArr, Collection collection) {
        AnonymousClass000.A1L(objArr, collection);
        Object[] arrayOfNulls = ArraysKt__ArraysJVMKt.arrayOfNulls(objArr, collection.size());
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            arrayOfNulls[i] = objArr[AnonymousClass000.A0G(it)];
            i++;
        }
        return arrayOfNulls;
    }

    public static final byte[] sliceArray(byte[] bArr, IntRange intRange) {
        return intRange.isEmpty() ? new byte[AnonymousClass000.A1Y(bArr, intRange)] : ArraysKt___ArraysJvmKt.copyOfRange(bArr, intRange.first, intRange.last + 1);
    }

    public static final char[] sliceArray(char[] cArr, IntRange intRange) {
        return intRange.isEmpty() ? new char[AnonymousClass000.A1Y(cArr, intRange)] : ArraysKt___ArraysJvmKt.copyOfRange(cArr, intRange.first, intRange.last + 1);
    }

    public static final double[] sliceArray(double[] dArr, IntRange intRange) {
        return intRange.isEmpty() ? new double[AnonymousClass000.A1Y(dArr, intRange)] : ArraysKt___ArraysJvmKt.copyOfRange(dArr, intRange.first, intRange.last + 1);
    }

    public static final float[] sliceArray(float[] fArr, IntRange intRange) {
        return intRange.isEmpty() ? new float[AnonymousClass000.A1Y(fArr, intRange)] : ArraysKt___ArraysJvmKt.copyOfRange(fArr, intRange.first, intRange.last + 1);
    }

    public static final int[] sliceArray(int[] iArr, IntRange intRange) {
        return intRange.isEmpty() ? new int[AnonymousClass000.A1Y(iArr, intRange)] : ArraysKt___ArraysJvmKt.copyOfRange(iArr, intRange.first, intRange.last + 1);
    }

    public static final long[] sliceArray(long[] jArr, IntRange intRange) {
        return intRange.isEmpty() ? new long[AnonymousClass000.A1Y(jArr, intRange)] : ArraysKt___ArraysJvmKt.copyOfRange(jArr, intRange.first, intRange.last + 1);
    }

    public static final short[] sliceArray(short[] sArr, IntRange intRange) {
        return intRange.isEmpty() ? new short[AnonymousClass000.A1Y(sArr, intRange)] : ArraysKt___ArraysJvmKt.copyOfRange(sArr, intRange.first, intRange.last + 1);
    }

    public static final boolean[] sliceArray(boolean[] zArr, IntRange intRange) {
        return intRange.isEmpty() ? new boolean[AnonymousClass000.A1Y(zArr, intRange)] : ArraysKt___ArraysJvmKt.copyOfRange(zArr, intRange.first, intRange.last + 1);
    }

    public static final Object[] sliceArray(Object[] objArr, IntRange intRange) {
        boolean A1Y = AnonymousClass000.A1Y(objArr, intRange);
        if (intRange.isEmpty()) {
            return ArraysKt___ArraysJvmKt.copyOfRange(objArr, A1Y ? 1 : 0, A1Y ? 1 : 0);
        }
        return ArraysKt___ArraysJvmKt.copyOfRange(objArr, intRange.first, intRange.last + 1);
    }

    public static final double[] sliceArray(double[] dArr, Collection collection) {
        AnonymousClass000.A1L(dArr, collection);
        double[] dArr2 = new double[collection.size()];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            dArr2[i] = dArr[AnonymousClass000.A0G(it)];
            i++;
        }
        return dArr2;
    }

    public static final long[] sliceArray(long[] jArr, Collection collection) {
        AnonymousClass000.A1L(jArr, collection);
        long[] jArr2 = new long[collection.size()];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            jArr2[i] = jArr[AnonymousClass000.A0G(it)];
            i++;
        }
        return jArr2;
    }

    public static final double sumByDouble(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0R(bArr, i), function1);
        }
        return d;
    }

    public static final double sumOfDouble(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0R(bArr, i), function1);
        }
        return d;
    }

    public static final double sumByDouble(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0T(cArr, i), function1);
        }
        return d;
    }

    public static final double sumOfDouble(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0T(cArr, i), function1);
        }
        return d;
    }

    public static final double sumByDouble(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0V(dArr, i), function1);
        }
        return d;
    }

    public static final double sumOfDouble(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0V(dArr, i), function1);
        }
        return d;
    }

    public static final double sumByDouble(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0W(fArr, i), function1);
        }
        return d;
    }

    public static final double sumOfDouble(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0W(fArr, i), function1);
        }
        return d;
    }

    public static final double sumByDouble(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass001.A0k(iArr, i), function1);
        }
        return d;
    }

    public static final double sumOfDouble(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int length = iArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass001.A0k(iArr, i), function1);
        }
        return d;
    }

    public static final double sumByDouble(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0a(jArr, i), function1);
        }
        return d;
    }

    public static final double sumOfDouble(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0a(jArr, i), function1);
        }
        return d;
    }

    public static final double sumByDouble(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0h(sArr, i), function1);
        }
        return d;
    }

    public static final double sumOfDouble(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0h(sArr, i), function1);
        }
        return d;
    }

    public static final double sumByDouble(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0Q(zArr, i), function1);
        }
        return d;
    }

    public static final double sumOfDouble(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        double d = 0.0d;
        for (int i = 0; i < length; i++) {
            d += AnonymousClass000.A02(AnonymousClass000.A0Q(zArr, i), function1);
        }
        return d;
    }

    public static final double sumByDouble(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        double d = 0.0d;
        for (Object obj : objArr) {
            d += AnonymousClass000.A02(obj, function1);
        }
        return d;
    }

    public static final double sumOfDouble(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        double d = 0.0d;
        for (Object obj : objArr) {
            d += AnonymousClass000.A02(obj, function1);
        }
        return d;
    }

    public static final double sumOfDouble(Double[] dArr) {
        Intrinsics.A03(dArr, 0);
        double d = 0.0d;
        for (Double d2 : dArr) {
            d += d2.doubleValue();
        }
        return d;
    }

    public static final long sumOfLong(Long[] lArr) {
        Intrinsics.A03(lArr, 0);
        long j = 0;
        for (Long l : lArr) {
            j += l.longValue();
        }
        return j;
    }

    public static final int sumOfInt(Integer[] numArr) {
        Intrinsics.A03(numArr, 0);
        int i = 0;
        for (Integer num : numArr) {
            i += num.intValue();
        }
        return i;
    }

    public static final long sumOfLong(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int length = bArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A0R(bArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfLong(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int length = cArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A0T(cArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfLong(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int length = dArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A0V(dArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfLong(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int length = fArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A0W(fArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfLong(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int length = jArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A0a(jArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfLong(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int length = sArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A0h(sArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfLong(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int length = zArr.length;
        long j = 0;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass000.A0J(AnonymousClass000.A0Q(zArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfULong(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        long j = 0;
        int length = zArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A0Q(zArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfULong(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        long j = 0;
        int length = bArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A0R(bArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfULong(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        long j = 0;
        int length = cArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A0T(cArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfULong(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        long j = 0;
        int length = dArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A0V(dArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfULong(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        long j = 0;
        int length = fArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A0W(fArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfULong(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        long j = 0;
        int length = jArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A0a(jArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfULong(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        long j = 0;
        int length = sArr.length;
        for (int i = 0; i < length; i++) {
            j = AnonymousClass001.A0V(AnonymousClass000.A0h(sArr, i), function1, j);
        }
        return j;
    }

    public static final long sumOfULong(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        long j = 0;
        for (Object obj : objArr) {
            j = AnonymousClass001.A0V(obj, function1, j);
        }
        return j;
    }

    public static final long sumOfLong(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        long j = 0;
        for (Object obj : objArr) {
            j = AnonymousClass000.A0J(obj, function1, j);
        }
        return j;
    }

    public static final long sumOfLong(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        long j = 0;
        for (int i : iArr) {
            j += AnonymousClass001.A0U(AnonymousClass000.A0g(function1, i));
        }
        return j;
    }

    public static final int sumOfUInt(byte[] bArr, Function1 function1) {
        AnonymousClass000.A1L(bArr, function1);
        int i = 0;
        int length = bArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A0R(bArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfUInt(char[] cArr, Function1 function1) {
        AnonymousClass000.A1L(cArr, function1);
        int i = 0;
        int length = cArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A0T(cArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfUInt(double[] dArr, Function1 function1) {
        AnonymousClass000.A1L(dArr, function1);
        int i = 0;
        int length = dArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A0V(dArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfUInt(float[] fArr, Function1 function1) {
        AnonymousClass000.A1L(fArr, function1);
        int i = 0;
        int length = fArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A0W(fArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfUInt(long[] jArr, Function1 function1) {
        AnonymousClass000.A1L(jArr, function1);
        int i = 0;
        int length = jArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A0a(jArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfUInt(short[] sArr, Function1 function1) {
        AnonymousClass000.A1L(sArr, function1);
        int i = 0;
        int length = sArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A0h(sArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfUInt(boolean[] zArr, Function1 function1) {
        AnonymousClass000.A1L(zArr, function1);
        int i = 0;
        int length = zArr.length;
        for (int i2 = 0; i2 < length; i2++) {
            i = AnonymousClass001.A0C(AnonymousClass000.A0Q(zArr, i2), function1, i);
        }
        return i;
    }

    public static final int sumOfUInt(Object[] objArr, Function1 function1) {
        AnonymousClass000.A1L(objArr, function1);
        int i = 0;
        for (Object obj : objArr) {
            i = AnonymousClass001.A0C(obj, function1, i);
        }
        return i;
    }

    public static final int sumOfUInt(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        int i = 0;
        for (int i2 : iArr) {
            i += ((UInt) AnonymousClass000.A0g(function1, i2)).data;
        }
        return i;
    }

    public static final long sumOfULong(int[] iArr, Function1 function1) {
        AnonymousClass000.A1L(iArr, function1);
        long j = 0;
        for (int i : iArr) {
            j += ((ULong) AnonymousClass000.A0g(function1, i)).data;
        }
        return j;
    }

    public static final List take(byte[] bArr, int i) {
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
            return toList(bArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0R(bArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A0R(bArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    public static final List take(char[] cArr, int i) {
        int i2 = 0;
        Intrinsics.A03(cArr, 0);
        int i3 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = cArr.length;
        if (i >= length) {
            return toList(cArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0T(cArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A0T(cArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    public static final List take(double[] dArr, int i) {
        int i2 = 0;
        Intrinsics.A03(dArr, 0);
        int i3 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = dArr.length;
        if (i >= length) {
            return toList(dArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0V(dArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A0V(dArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    public static final List take(float[] fArr, int i) {
        int i2 = 0;
        Intrinsics.A03(fArr, 0);
        int i3 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = fArr.length;
        if (i >= length) {
            return toList(fArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0W(fArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A0W(fArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    public static final List take(int[] iArr, int i) {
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
            return toList(iArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass001.A0k(iArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass001.A0k(iArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    public static final List take(long[] jArr, int i) {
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
            return toList(jArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0a(jArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A0a(jArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    public static final List take(short[] sArr, int i) {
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
            return toList(sArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0h(sArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A0h(sArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    public static final List take(boolean[] zArr, int i) {
        int i2 = 0;
        Intrinsics.A03(zArr, 0);
        int i3 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = zArr.length;
        if (i >= length) {
            return toList(zArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0Q(zArr, 0));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(AnonymousClass000.A0Q(zArr, i3));
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    public static final List take(Object[] objArr, int i) {
        int i2 = 0;
        Intrinsics.A03(objArr, 0);
        int i3 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = objArr.length;
        if (i >= length) {
            return toList(objArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(objArr[0]);
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        do {
            A0w.add(objArr[i3]);
            i2++;
            if (i2 == i) {
                return A0w;
            }
            i3++;
        } while (i3 < length);
        return A0w;
    }

    public static final List takeLast(byte[] bArr, int i) {
        Intrinsics.A03(bArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = bArr.length;
        if (i >= length) {
            return toList(bArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0R(bArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A0R(bArr, i2));
        }
        return A0w;
    }

    public static final List takeLast(char[] cArr, int i) {
        Intrinsics.A03(cArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = cArr.length;
        if (i >= length) {
            return toList(cArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0T(cArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A0T(cArr, i2));
        }
        return A0w;
    }

    public static final List takeLast(double[] dArr, int i) {
        Intrinsics.A03(dArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = dArr.length;
        if (i >= length) {
            return toList(dArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0V(dArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A0V(dArr, i2));
        }
        return A0w;
    }

    public static final List takeLast(float[] fArr, int i) {
        Intrinsics.A03(fArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = fArr.length;
        if (i >= length) {
            return toList(fArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0W(fArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A0W(fArr, i2));
        }
        return A0w;
    }

    public static final List takeLast(int[] iArr, int i) {
        Intrinsics.A03(iArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = iArr.length;
        if (i >= length) {
            return toList(iArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass001.A0k(iArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass001.A0k(iArr, i2));
        }
        return A0w;
    }

    public static final List takeLast(long[] jArr, int i) {
        Intrinsics.A03(jArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = jArr.length;
        if (i >= length) {
            return toList(jArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0a(jArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A0a(jArr, i2));
        }
        return A0w;
    }

    public static final List takeLast(short[] sArr, int i) {
        Intrinsics.A03(sArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = sArr.length;
        if (i >= length) {
            return toList(sArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0h(sArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A0h(sArr, i2));
        }
        return A0w;
    }

    public static final List takeLast(boolean[] zArr, int i) {
        Intrinsics.A03(zArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = zArr.length;
        if (i >= length) {
            return toList(zArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(AnonymousClass000.A0Q(zArr, length - 1));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(AnonymousClass000.A0Q(zArr, i2));
        }
        return A0w;
    }

    public static final List takeLast(Object[] objArr, int i) {
        Intrinsics.A03(objArr, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int length = objArr.length;
        if (i >= length) {
            return toList(objArr);
        }
        if (i == 1) {
            return AnonymousClass000.A16(objArr[length - 1]);
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = length - i; i2 < length; i2++) {
            A0w.add(objArr[i2]);
        }
        return A0w;
    }

    public static final HashSet toHashSet(char[] cArr) {
        int A0K = AnonymousClass001.A0K(cArr);
        if (A0K > 128) {
            A0K = 128;
        }
        HashSet A0x = AnonymousClass002.A0x(A0K);
        toCollection(cArr, (Collection) A0x);
        return A0x;
    }

    public static final Set toMutableSet(char[] cArr) {
        int A0K = AnonymousClass001.A0K(cArr);
        if (A0K > 128) {
            A0K = 128;
        }
        LinkedHashSet A15 = AnonymousClass000.A15(A0K);
        toCollection(cArr, (Collection) A15);
        return A15;
    }

    public static final List toList(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        if (length != 1) {
            return toMutableList(bArr);
        }
        return AnonymousClass000.A16(AnonymousClass000.A0R(bArr, 0));
    }

    public static final List toList(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        int length = cArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        if (length != 1) {
            return toMutableList(cArr);
        }
        return AnonymousClass000.A16(AnonymousClass000.A0T(cArr, 0));
    }

    public static final List toList(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        if (length != 1) {
            return toMutableList(dArr);
        }
        return AnonymousClass000.A16(AnonymousClass000.A0V(dArr, 0));
    }

    public static final List toList(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        if (length != 1) {
            return toMutableList(fArr);
        }
        return AnonymousClass000.A16(AnonymousClass000.A0W(fArr, 0));
    }

    public static final List toList(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        if (length != 1) {
            return toMutableList(iArr);
        }
        return AnonymousClass000.A16(AnonymousClass001.A0k(iArr, 0));
    }

    public static final List toList(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        if (length != 1) {
            return toMutableList(jArr);
        }
        return AnonymousClass000.A16(AnonymousClass000.A0a(jArr, 0));
    }

    public static final List toList(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        int length = objArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        if (length != 1) {
            return toMutableList(objArr);
        }
        return AnonymousClass000.A16(objArr[0]);
    }

    public static final List toList(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        if (length != 1) {
            return toMutableList(sArr);
        }
        return AnonymousClass000.A16(AnonymousClass000.A0h(sArr, 0));
    }

    public static final List toList(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        int length = zArr.length;
        if (length == 0) {
            return EmptyList.INSTANCE;
        }
        if (length != 1) {
            return toMutableList(zArr);
        }
        return AnonymousClass000.A16(AnonymousClass000.A0Q(zArr, 0));
    }

    public static final Set toSet(boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        int length = zArr.length;
        if (length == 0) {
            return EmptySet.INSTANCE;
        }
        if (length != 1) {
            LinkedHashSet A15 = AnonymousClass000.A15(length);
            toCollection(zArr, A15);
            return A15;
        }
        return AnonymousClass003.A0a(AnonymousClass000.A0Q(zArr, 0));
    }

    public static final Set toSet(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        int length = bArr.length;
        if (length == 0) {
            return EmptySet.INSTANCE;
        }
        if (length != 1) {
            LinkedHashSet A15 = AnonymousClass000.A15(length);
            toCollection(bArr, (Collection) A15);
            return A15;
        }
        return AnonymousClass003.A0a(AnonymousClass000.A0R(bArr, 0));
    }

    public static final Set toSet(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        int length = dArr.length;
        if (length == 0) {
            return EmptySet.INSTANCE;
        }
        if (length != 1) {
            LinkedHashSet A15 = AnonymousClass000.A15(length);
            toCollection(dArr, A15);
            return A15;
        }
        return AnonymousClass003.A0a(AnonymousClass000.A0V(dArr, 0));
    }

    public static final Set toSet(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        int length = fArr.length;
        if (length == 0) {
            return EmptySet.INSTANCE;
        }
        if (length != 1) {
            LinkedHashSet A15 = AnonymousClass000.A15(length);
            toCollection(fArr, (Collection) A15);
            return A15;
        }
        return AnonymousClass003.A0a(AnonymousClass000.A0W(fArr, 0));
    }

    public static final Set toSet(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        int length = iArr.length;
        if (length == 0) {
            return EmptySet.INSTANCE;
        }
        if (length != 1) {
            LinkedHashSet A15 = AnonymousClass000.A15(length);
            toCollection(iArr, (Collection) A15);
            return A15;
        }
        return AnonymousClass003.A0a(AnonymousClass001.A0k(iArr, 0));
    }

    public static final Set toSet(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        int length = jArr.length;
        if (length == 0) {
            return EmptySet.INSTANCE;
        }
        if (length != 1) {
            LinkedHashSet A15 = AnonymousClass000.A15(length);
            toCollection(jArr, (Collection) A15);
            return A15;
        }
        return AnonymousClass003.A0a(AnonymousClass000.A0a(jArr, 0));
    }

    public static final Set toSet(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        int length = objArr.length;
        if (length == 0) {
            return EmptySet.INSTANCE;
        }
        if (length != 1) {
            LinkedHashSet A15 = AnonymousClass000.A15(length);
            toCollection(objArr, A15);
            return A15;
        }
        return AnonymousClass003.A0a(objArr[0]);
    }

    public static final Set toSet(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        int length = sArr.length;
        if (length == 0) {
            return EmptySet.INSTANCE;
        }
        if (length != 1) {
            LinkedHashSet A15 = AnonymousClass000.A15(length);
            toCollection(sArr, (Collection) A15);
            return A15;
        }
        return AnonymousClass003.A0a(AnonymousClass000.A0h(sArr, 0));
    }

    public static final Set toSet(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        int length = cArr.length;
        if (length == 0) {
            return EmptySet.INSTANCE;
        }
        if (length != 1) {
            if (length > 128) {
                length = 128;
            }
            LinkedHashSet A15 = AnonymousClass000.A15(length);
            toCollection(cArr, (Collection) A15);
            return A15;
        }
        return AnonymousClass003.A0a(AnonymousClass000.A0T(cArr, 0));
    }

    public static final Iterable withIndex(final byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.ArraysKt___ArraysKt$withIndex$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return ArrayIteratorsKt.iterator(bArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return ArrayIteratorsKt.iterator(bArr);
            }
        });
    }

    public static final Iterable withIndex(final char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.ArraysKt___ArraysKt$withIndex$9
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return ArrayIteratorsKt.iterator(cArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return ArrayIteratorsKt.iterator(cArr);
            }
        });
    }

    public static final Iterable withIndex(final double[] dArr) {
        Intrinsics.A03(dArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.ArraysKt___ArraysKt$withIndex$7
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return ArrayIteratorsKt.iterator(dArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return ArrayIteratorsKt.iterator(dArr);
            }
        });
    }

    public static final Iterable withIndex(final float[] fArr) {
        Intrinsics.A03(fArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.ArraysKt___ArraysKt$withIndex$6
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return ArrayIteratorsKt.iterator(fArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return ArrayIteratorsKt.iterator(fArr);
            }
        });
    }

    public static final Iterable withIndex(final int[] iArr) {
        Intrinsics.A03(iArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.ArraysKt___ArraysKt$withIndex$4
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return ArrayIteratorsKt.iterator(iArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return ArrayIteratorsKt.iterator(iArr);
            }
        });
    }

    public static final Iterable withIndex(final long[] jArr) {
        Intrinsics.A03(jArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.ArraysKt___ArraysKt$withIndex$5
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return ArrayIteratorsKt.iterator(jArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return ArrayIteratorsKt.iterator(jArr);
            }
        });
    }

    public static final Iterable withIndex(final Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.ArraysKt___ArraysKt$withIndex$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return ArrayIteratorKt.iterator(objArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return ArrayIteratorKt.iterator(objArr);
            }
        });
    }

    public static final Iterable withIndex(final short[] sArr) {
        Intrinsics.A03(sArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.ArraysKt___ArraysKt$withIndex$3
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return ArrayIteratorsKt.iterator(sArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return ArrayIteratorsKt.iterator(sArr);
            }
        });
    }

    public static final Iterable withIndex(final boolean[] zArr) {
        Intrinsics.A03(zArr, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.ArraysKt___ArraysKt$withIndex$8
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return ArrayIteratorsKt.iterator(zArr);
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return ArrayIteratorsKt.iterator(zArr);
            }
        });
    }

    public static final List zip(byte[] bArr, Iterable iterable) {
        AnonymousClass000.A1L(bArr, iterable);
        int length = bArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A0R(bArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    public static final List zip(char[] cArr, Iterable iterable) {
        AnonymousClass000.A1L(cArr, iterable);
        int length = cArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A0T(cArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    public static final List zip(double[] dArr, Iterable iterable) {
        AnonymousClass000.A1L(dArr, iterable);
        int length = dArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A0V(dArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    public static final List zip(float[] fArr, Iterable iterable) {
        AnonymousClass000.A1L(fArr, iterable);
        int length = fArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A0W(fArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    public static final List zip(int[] iArr, Iterable iterable) {
        AnonymousClass000.A1L(iArr, iterable);
        int length = iArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass001.A0k(iArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    public static final List zip(long[] jArr, Iterable iterable) {
        AnonymousClass000.A1L(jArr, iterable);
        int length = jArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A0a(jArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    public static final List zip(short[] sArr, Iterable iterable) {
        AnonymousClass000.A1L(sArr, iterable);
        int length = sArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A0h(sArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    public static final List zip(boolean[] zArr, Iterable iterable) {
        AnonymousClass000.A1L(zArr, iterable);
        int length = zArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(AnonymousClass000.A0Q(zArr, i), obj, A0x);
            i++;
        }
        return A0x;
    }

    public static final List zip(Object[] objArr, Iterable iterable) {
        AnonymousClass000.A1L(objArr, iterable);
        int length = objArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(objArr[i], obj, A0x);
            i++;
        }
        return A0x;
    }

    public static final List zip(Object[] objArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(objArr, iterable);
        int A0P = AnonymousClass002.A0P(objArr, function2);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0P);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0P) {
                break;
            }
            AnonymousClass002.A1G(objArr[i], obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    public static final List zip(byte[] bArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(bArr, iterable);
        int A0D = AnonymousClass001.A0D(function2, bArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0D);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0D) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A0R(bArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    public static final List zip(char[] cArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(cArr, iterable);
        int A0H = AnonymousClass002.A0H(function2, cArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0H);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0H) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A0T(cArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    public static final List zip(double[] dArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(dArr, iterable);
        int A0I = AnonymousClass002.A0I(function2, dArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0I);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0I) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A0V(dArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    public static final List zip(float[] fArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(fArr, iterable);
        int A0J = AnonymousClass002.A0J(function2, fArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0J);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0J) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A0W(fArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    public static final List zip(int[] iArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iArr, iterable);
        int A0E = AnonymousClass001.A0E(function2, iArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0E);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0E) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass001.A0k(iArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    public static final List zip(long[] jArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(jArr, iterable);
        int A0F = AnonymousClass001.A0F(function2, jArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0F);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0F) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A0a(jArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    public static final List zip(short[] sArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(sArr, iterable);
        int A0G = AnonymousClass001.A0G(function2, sArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0G);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0G) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A0h(sArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    public static final List zip(boolean[] zArr, Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(zArr, iterable);
        int A0K = AnonymousClass002.A0K(function2, zArr);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0K);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0K) {
                break;
            }
            AnonymousClass002.A1G(AnonymousClass000.A0Q(zArr, i), obj, A0x, function2);
            i++;
        }
        return A0x;
    }

    public static final List zip(double[] dArr, double[] dArr2) {
        AnonymousClass000.A1L(dArr, dArr2);
        int min = Math.min(dArr.length, dArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(Double.valueOf(dArr[i]), Double.valueOf(dArr2[i]), A0w);
        }
        return A0w;
    }

    public static final List zip(long[] jArr, long[] jArr2) {
        AnonymousClass000.A1L(jArr, jArr2);
        int min = Math.min(jArr.length, jArr2.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            AnonymousClass000.A1P(Long.valueOf(jArr[i]), Long.valueOf(jArr2[i]), A0w);
        }
        return A0w;
    }

    public static final List zip(double[] dArr, Object[] objArr) {
        AnonymousClass000.A1L(dArr, objArr);
        int min = Math.min(dArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            double d = dArr[i];
            AnonymousClass000.A1P(Double.valueOf(d), objArr[i], A0w);
        }
        return A0w;
    }

    public static final List zip(long[] jArr, Object[] objArr) {
        AnonymousClass000.A1L(jArr, objArr);
        int min = Math.min(jArr.length, objArr.length);
        ArrayList A0w = AnonymousClass000.A0w(min);
        for (int i = 0; i < min; i++) {
            long j = jArr[i];
            AnonymousClass000.A1P(Long.valueOf(j), objArr[i], A0w);
        }
        return A0w;
    }

    public static final double average(int[] iArr) {
        double d = 0.0d;
        int i = 0;
        for (int i2 = 0; i2 < AnonymousClass001.A0N(iArr); i2++) {
            d += iArr[i2];
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final List sorted(int[] iArr) {
        Intrinsics.A03(iArr, 0);
        Integer[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(iArr);
        ArraysKt___ArraysJvmKt.sort((Object[]) typedArray);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final byte[] sortedArray(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        if (A0J != 0) {
            byte[] A1X = AnonymousClass002.A1X(bArr, A0J);
            ArraysKt___ArraysJvmKt.sort(A1X);
            return A1X;
        }
        return bArr;
    }

    public static final byte[] sortedArrayDescending(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        if (A0J != 0) {
            byte[] A1X = AnonymousClass002.A1X(bArr, A0J);
            sortDescending(A1X);
            return A1X;
        }
        return bArr;
    }

    public static final List sortedDescending(int[] iArr) {
        int[] A11 = AnonymousClass003.A11(iArr, AnonymousClass001.A0N(iArr));
        ArraysKt___ArraysJvmKt.sort(A11);
        return reversed(A11);
    }

    public static final float sum(float[] fArr) {
        int A0M = AnonymousClass001.A0M(fArr);
        float f = 0.0f;
        for (int i = 0; i < A0M; i++) {
            f += fArr[i];
        }
        return f;
    }

    public static final double average(double[] dArr) {
        int A0L = AnonymousClass001.A0L(dArr);
        double d = 0.0d;
        int i = 0;
        for (int i2 = 0; i2 < A0L; i2++) {
            d += dArr[i2];
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final List sorted(Comparable[] comparableArr) {
        Intrinsics.A03(comparableArr, 0);
        return ArraysKt___ArraysJvmKt.asList(sortedArray(comparableArr));
    }

    public static final short[] sortedArray(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        if (A0Q != 0) {
            short[] A15 = AnonymousClass003.A15(sArr, A0Q);
            ArraysKt___ArraysJvmKt.sort(A15);
            return A15;
        }
        return sArr;
    }

    public static final short[] sortedArrayDescending(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        if (A0Q != 0) {
            short[] A15 = AnonymousClass003.A15(sArr, A0Q);
            sortDescending(A15);
            return A15;
        }
        return sArr;
    }

    public static final List sortedDescending(Comparable[] comparableArr) {
        return sortedWith(comparableArr, AnonymousClass002.A14(comparableArr));
    }

    public static final int sum(short[] sArr) {
        int A0Q = AnonymousClass001.A0Q(sArr);
        int i = 0;
        for (int i2 = 0; i2 < A0Q; i2++) {
            i += sArr[i2];
        }
        return i;
    }

    public static final double average(long[] jArr) {
        double d = 0.0d;
        int i = 0;
        for (int i2 = 0; i2 < AnonymousClass001.A0O(jArr); i2++) {
            d += jArr[i2];
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final List sorted(long[] jArr) {
        Intrinsics.A03(jArr, 0);
        Long[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(jArr);
        ArraysKt___ArraysJvmKt.sort((Object[]) typedArray);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final int[] sortedArray(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        if (A0N != 0) {
            int[] A11 = AnonymousClass003.A11(iArr, A0N);
            ArraysKt___ArraysJvmKt.sort(A11);
            return A11;
        }
        return iArr;
    }

    public static final int[] sortedArrayDescending(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        if (A0N != 0) {
            int[] A11 = AnonymousClass003.A11(iArr, A0N);
            sortDescending(A11);
            return A11;
        }
        return iArr;
    }

    public static final List sortedDescending(long[] jArr) {
        long[] A12 = AnonymousClass003.A12(jArr, AnonymousClass001.A0O(jArr));
        ArraysKt___ArraysJvmKt.sort(A12);
        return reversed(A12);
    }

    public static final int sum(byte[] bArr) {
        int A0J = AnonymousClass001.A0J(bArr);
        int i = 0;
        for (int i2 = 0; i2 < A0J; i2++) {
            i += bArr[i2];
        }
        return i;
    }

    public static final double average(short[] sArr) {
        double d = 0.0d;
        int i = 0;
        for (int i2 = 0; i2 < AnonymousClass001.A0Q(sArr); i2++) {
            d += sArr[i2];
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final List sorted(short[] sArr) {
        Intrinsics.A03(sArr, 0);
        Short[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(sArr);
        ArraysKt___ArraysJvmKt.sort((Object[]) typedArray);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final long[] sortedArray(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        if (A0O != 0) {
            long[] A12 = AnonymousClass003.A12(jArr, A0O);
            ArraysKt___ArraysJvmKt.sort(A12);
            return A12;
        }
        return jArr;
    }

    public static final long[] sortedArrayDescending(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        if (A0O != 0) {
            long[] A12 = AnonymousClass003.A12(jArr, A0O);
            sortDescending(A12);
            return A12;
        }
        return jArr;
    }

    public static final List sortedDescending(short[] sArr) {
        short[] A15 = AnonymousClass003.A15(sArr, AnonymousClass001.A0Q(sArr));
        ArraysKt___ArraysJvmKt.sort(A15);
        return reversed(A15);
    }

    public static final int sum(int[] iArr) {
        int A0N = AnonymousClass001.A0N(iArr);
        int i = 0;
        for (int i2 = 0; i2 < A0N; i2++) {
            i += iArr[i2];
        }
        return i;
    }

    public static final double average(float[] fArr) {
        double d = 0.0d;
        int i = 0;
        for (int i2 = 0; i2 < AnonymousClass001.A0M(fArr); i2++) {
            d += fArr[i2];
            i++;
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final List sorted(float[] fArr) {
        Intrinsics.A03(fArr, 0);
        Float[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(fArr);
        ArraysKt___ArraysJvmKt.sort((Object[]) typedArray);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final Comparable[] sortedArray(Comparable[] comparableArr) {
        Intrinsics.A03(comparableArr, 0);
        int length = comparableArr.length;
        if (length != 0) {
            Comparable[] comparableArr2 = (Comparable[]) AnonymousClass003.A14(comparableArr, length);
            ArraysKt___ArraysJvmKt.sort((Object[]) comparableArr2);
            return comparableArr2;
        }
        return comparableArr;
    }

    public static final float[] sortedArrayDescending(float[] fArr) {
        int A0M = AnonymousClass001.A0M(fArr);
        if (A0M != 0) {
            float[] copyOf = Arrays.copyOf(fArr, A0M);
            Intrinsics.A01(copyOf);
            sortDescending(copyOf);
            return copyOf;
        }
        return fArr;
    }

    public static final List sortedDescending(byte[] bArr) {
        byte[] A1X = AnonymousClass002.A1X(bArr, AnonymousClass001.A0J(bArr));
        ArraysKt___ArraysJvmKt.sort(A1X);
        return reversed(A1X);
    }

    public static final long sum(long[] jArr) {
        int A0O = AnonymousClass001.A0O(jArr);
        long j = 0;
        for (int i = 0; i < A0O; i++) {
            j += jArr[i];
        }
        return j;
    }

    public static final List sorted(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        Character[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(cArr);
        ArraysKt___ArraysJvmKt.sort((Object[]) typedArray);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final double[] sortedArray(double[] dArr) {
        int A0L = AnonymousClass001.A0L(dArr);
        if (A0L != 0) {
            double[] copyOf = Arrays.copyOf(dArr, A0L);
            Intrinsics.A01(copyOf);
            ArraysKt___ArraysJvmKt.sort(copyOf);
            return copyOf;
        }
        return dArr;
    }

    public static final char[] sortedArrayDescending(char[] cArr) {
        int A0K = AnonymousClass001.A0K(cArr);
        if (A0K != 0) {
            char[] copyOf = Arrays.copyOf(cArr, A0K);
            Intrinsics.A01(copyOf);
            sortDescending(copyOf);
            return copyOf;
        }
        return cArr;
    }

    public static final List sortedDescending(double[] dArr) {
        double[] copyOf = Arrays.copyOf(dArr, AnonymousClass001.A0L(dArr));
        Intrinsics.A01(copyOf);
        ArraysKt___ArraysJvmKt.sort(copyOf);
        return reversed(copyOf);
    }

    public static final List sorted(double[] dArr) {
        Intrinsics.A03(dArr, 0);
        Double[] typedArray = ArraysKt___ArraysJvmKt.toTypedArray(dArr);
        ArraysKt___ArraysJvmKt.sort((Object[]) typedArray);
        return ArraysKt___ArraysJvmKt.asList(typedArray);
    }

    public static final float[] sortedArray(float[] fArr) {
        int A0M = AnonymousClass001.A0M(fArr);
        if (A0M != 0) {
            float[] copyOf = Arrays.copyOf(fArr, A0M);
            Intrinsics.A01(copyOf);
            ArraysKt___ArraysJvmKt.sort(copyOf);
            return copyOf;
        }
        return fArr;
    }

    public static final double[] sortedArrayDescending(double[] dArr) {
        int A0L = AnonymousClass001.A0L(dArr);
        if (A0L != 0) {
            double[] copyOf = Arrays.copyOf(dArr, A0L);
            Intrinsics.A01(copyOf);
            sortDescending(copyOf);
            return copyOf;
        }
        return dArr;
    }

    public static final List sortedDescending(float[] fArr) {
        float[] copyOf = Arrays.copyOf(fArr, AnonymousClass001.A0M(fArr));
        Intrinsics.A01(copyOf);
        ArraysKt___ArraysJvmKt.sort(copyOf);
        return reversed(copyOf);
    }
}
