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
import java.util.List;
import kotlin.collections.builders.ListBuilder;
import kotlin.comparisons.ComparisonsKt__ComparisonsKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;
import kotlin.ranges.IntRange;

/* loaded from: classes.dex */
public class CollectionsKt__CollectionsKt extends CollectionsKt__CollectionsJVMKt {
    public static final List List(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = 0; i2 < i; i2++) {
            A0w.add(AnonymousClass000.A0g(function1, i2));
        }
        return A0w;
    }

    public static final List MutableList(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        ArrayList A0w = AnonymousClass000.A0w(i);
        for (int i2 = 0; i2 < i; i2++) {
            A0w.add(AnonymousClass000.A0g(function1, i2));
        }
        return A0w;
    }

    public static final Collection asCollection(Object[] objArr) {
        Intrinsics.A03(objArr, 0);
        return new ArrayAsCollection(objArr, false);
    }

    public static final int binarySearchBy(List list, Comparable comparable, int i, int i2, Function1 function1) {
        AnonymousClass002.A1E(list, 0, function1);
        return binarySearch(list, i, i2, new CollectionsKt__CollectionsKt$binarySearchBy$1(function1, comparable));
    }

    public static final List buildList(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        ListBuilder listBuilder = new ListBuilder(i);
        function1.invoke(listBuilder);
        CollectionsKt__CollectionsJVMKt.build(listBuilder);
        return listBuilder;
    }

    public static final IntRange getIndices(Collection collection) {
        Intrinsics.A03(collection, 0);
        return AnonymousClass001.A1D(collection.size(), 0);
    }

    public static final int getLastIndex(List list) {
        Intrinsics.A03(list, 0);
        return AnonymousClass002.A0M(list);
    }

    public static final Object ifEmpty(Collection collection, Function0 function0) {
        Intrinsics.A03(function0, 1);
        return collection.isEmpty() ? function0.invoke() : collection;
    }

    public static final boolean isNotEmpty(Collection collection) {
        Intrinsics.A03(collection, 0);
        return !collection.isEmpty();
    }

    public static final List listOfNotNull(Object... objArr) {
        Intrinsics.A03(objArr, 0);
        ArrayList A0v = AnonymousClass000.A0v();
        ArraysKt___ArraysKt.filterNotNullTo(objArr, A0v);
        return A0v;
    }

    public static final List optimizeReadOnlyList(List list) {
        Intrinsics.A03(list, 0);
        int size = list.size();
        return size != 0 ? size == 1 ? AnonymousClass000.A16(list.get(0)) : list : EmptyList.INSTANCE;
    }

    public static final boolean isNullOrEmpty(Collection collection) {
        return collection == null || collection.isEmpty();
    }

    public static final Collection orEmpty(Collection collection) {
        return collection == null ? EmptyList.INSTANCE : collection;
    }

    public static final void rangeCheck$CollectionsKt__CollectionsKt(int i, int i2, int i3) {
        if (i2 > i3) {
            throw AnonymousClass000.A0X(C00170Hu.A0C("fromIndex (", ") is greater than toIndex (", ").", i2, i3));
        }
        if (i2 < 0) {
            throw new IndexOutOfBoundsException(C00170Hu.A09("fromIndex (", ") is less than zero.", i2));
        }
        if (i3 > i) {
            throw new IndexOutOfBoundsException(C00170Hu.A0C("toIndex (", ") is greater than size (", ").", i3, i));
        }
    }

    public static final void throwCountOverflow() {
        throw new ArithmeticException("Count overflow has happened.");
    }

    public static final void throwIndexOverflow() {
        throw new ArithmeticException("Index overflow has happened.");
    }

    public static final ArrayList arrayListOf(Object... objArr) {
        return AnonymousClass001.A0P(objArr) == 0 ? AnonymousClass000.A0v() : AnonymousClass003.A0X(new ArrayAsCollection(objArr, true));
    }

    public static final int binarySearch(List list, int i, int i2, Function1 function1) {
        AnonymousClass002.A1F(list, function1);
        rangeCheck$CollectionsKt__CollectionsKt(list.size(), i, i2);
        int i3 = i2 - 1;
        while (i <= i3) {
            int i4 = (i + i3) >>> 1;
            int A07 = AnonymousClass001.A07(function1.invoke(list.get(i4)));
            if (A07 < 0) {
                i = i4 + 1;
            } else {
                if (A07 <= 0) {
                    return i4;
                }
                i3 = i4 - 1;
            }
        }
        return -(i + 1);
    }

    public static /* synthetic */ int binarySearch$default(List list, Object obj, Comparator comparator, int i, int i2, int i3, Object obj2) {
        int A06 = AnonymousClass002.A06(i3, i);
        if ((i3 & 8) != 0) {
            i2 = list.size();
        }
        return binarySearch(list, obj, comparator, A06, i2);
    }

    public static /* synthetic */ int binarySearchBy$default(List list, Comparable comparable, int i, int i2, Function1 function1, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = list.size();
        }
        return binarySearch(list, A07, i2, new CollectionsKt__CollectionsKt$binarySearchBy$1(function1, comparable));
    }

    public static final boolean containsAll(Collection collection, Collection collection2) {
        AnonymousClass000.A1L(collection, collection2);
        return collection.containsAll(collection2);
    }

    public static final List emptyList() {
        return EmptyList.INSTANCE;
    }

    public static final List listOf(Object... objArr) {
        if (AnonymousClass001.A0P(objArr) <= 0) {
            return EmptyList.INSTANCE;
        }
        List asList = Arrays.asList(objArr);
        Intrinsics.A01(asList);
        return asList;
    }

    public static final List mutableListOf(Object... objArr) {
        return AnonymousClass001.A0P(objArr) == 0 ? AnonymousClass000.A0v() : AnonymousClass003.A0X(new ArrayAsCollection(objArr, true));
    }

    public static final List shuffled(Iterable iterable, Random random) {
        AnonymousClass000.A1L(iterable, random);
        List mutableList = CollectionsKt___CollectionsKt.toMutableList(iterable);
        CollectionsKt___CollectionsKt.shuffle(mutableList, random);
        return mutableList;
    }

    public static final ArrayList arrayListOf() {
        return AnonymousClass000.A0v();
    }

    public static final int binarySearch(List list, Comparable comparable, int i, int i2) {
        Intrinsics.A03(list, 0);
        rangeCheck$CollectionsKt__CollectionsKt(list.size(), i, i2);
        int i3 = i2 - 1;
        while (i <= i3) {
            int i4 = (i + i3) >>> 1;
            int compareValues = ComparisonsKt__ComparisonsKt.compareValues((Comparable) list.get(i4), comparable);
            if (compareValues < 0) {
                i = i4 + 1;
            } else if (compareValues > 0) {
                i3 = i4 - 1;
            } else {
                return i4;
            }
        }
        return -(i + 1);
    }

    public static /* synthetic */ int binarySearch$default(List list, Comparable comparable, int i, int i2, int i3, Object obj) {
        int A07 = AnonymousClass000.A07(i3, i);
        if ((i3 & 4) != 0) {
            i2 = list.size();
        }
        return binarySearch(list, comparable, A07, i2);
    }

    public static final List buildList(Function1 function1) {
        Intrinsics.A03(function1, 0);
        ListBuilder listBuilder = new ListBuilder();
        function1.invoke(listBuilder);
        CollectionsKt__CollectionsJVMKt.build(listBuilder);
        return listBuilder;
    }

    public static final List listOf() {
        return EmptyList.INSTANCE;
    }

    public static final List listOfNotNull(Object obj) {
        if (obj != null) {
            return AnonymousClass000.A16(obj);
        }
        return EmptyList.INSTANCE;
    }

    public static final List mutableListOf() {
        return AnonymousClass000.A0v();
    }

    public static final List orEmpty(List list) {
        if (list == null) {
            return EmptyList.INSTANCE;
        }
        return list;
    }

    public static final int binarySearch(List list, Object obj, Comparator comparator, int i, int i2) {
        AnonymousClass000.A1M(list, comparator);
        rangeCheck$CollectionsKt__CollectionsKt(list.size(), i, i2);
        int i3 = i2 - 1;
        while (i <= i3) {
            int i4 = (i + i3) >>> 1;
            int compare = comparator.compare(list.get(i4), obj);
            if (compare < 0) {
                i = i4 + 1;
            } else if (compare > 0) {
                i3 = i4 - 1;
            } else {
                return i4;
            }
        }
        return -(i + 1);
    }

    public static /* synthetic */ int binarySearch$default(List list, int i, int i2, Function1 function1, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = list.size();
        }
        return binarySearch(list, A05, i2, function1);
    }
}
