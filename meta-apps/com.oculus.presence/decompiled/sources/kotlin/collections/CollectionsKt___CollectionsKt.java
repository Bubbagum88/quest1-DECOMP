package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Comparator;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import java.util.RandomAccess;
import java.util.Set;
import kotlin.Pair;
import kotlin.UInt;
import kotlin.ULong;
import kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2;
import kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;
import kotlin.ranges.IntRange;
import kotlin.sequences.Sequence;

/* loaded from: classes.dex */
public class CollectionsKt___CollectionsKt extends CollectionsKt___CollectionsJvmKt {
    public static final boolean all(Iterable iterable, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iterable, function1);
        if (!(iterable instanceof Collection) || !((Collection) iterable).isEmpty()) {
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                if (!AnonymousClass000.A1b(it.next(), function1)) {
                    return false;
                }
            }
        }
        return A1Z;
    }

    public static final boolean any(Iterable iterable, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iterable, function1);
        if (!(iterable instanceof Collection) || !((Collection) iterable).isEmpty()) {
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                if (AnonymousClass000.A1b(it.next(), function1)) {
                    return A1Z;
                }
            }
        }
        return false;
    }

    public static final Iterable asIterable(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return iterable;
    }

    public static final Sequence asSequence(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return new CollectionsKt___CollectionsKt$asSequence$$inlined$Sequence$1(iterable);
    }

    public static final List chunked(Iterable iterable, int i) {
        Intrinsics.A03(iterable, 0);
        return windowed(iterable, i, i, true);
    }

    public static final Object component1(List list) {
        Intrinsics.A03(list, 0);
        return list.get(0);
    }

    public static final Object component2(List list) {
        Intrinsics.A03(list, 0);
        return list.get(1);
    }

    public static final Object component3(List list) {
        Intrinsics.A03(list, 0);
        return list.get(2);
    }

    public static final Object component4(List list) {
        Intrinsics.A03(list, 0);
        return list.get(3);
    }

    public static final Object component5(List list) {
        Intrinsics.A03(list, 0);
        return list.get(4);
    }

    public static final List distinct(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return toList(toMutableSet(iterable));
    }

    public static final List drop(Iterable iterable, int i) {
        ArrayList A0v;
        Intrinsics.A03(iterable, 0);
        int i2 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return toList(iterable);
        }
        if (iterable instanceof Collection) {
            Collection collection = (Collection) iterable;
            int size = collection.size() - i;
            if (size <= 0) {
                return EmptyList.INSTANCE;
            }
            if (size == 1) {
                return AnonymousClass000.A16(last(iterable));
            }
            A0v = AnonymousClass000.A0w(size);
            if (iterable instanceof List) {
                if (iterable instanceof RandomAccess) {
                    int size2 = collection.size();
                    while (i < size2) {
                        A0v.add(((List) iterable).get(i));
                        i++;
                    }
                } else {
                    ListIterator listIterator = ((List) iterable).listIterator(i);
                    while (listIterator.hasNext()) {
                        A0v.add(listIterator.next());
                    }
                }
                return A0v;
            }
        } else {
            A0v = AnonymousClass000.A0v();
        }
        for (Object obj : iterable) {
            if (i2 >= i) {
                A0v.add(obj);
            } else {
                i2++;
            }
        }
        return CollectionsKt__CollectionsKt.optimizeReadOnlyList(A0v);
    }

    public static final List dropLast(List list, int i) {
        Intrinsics.A03(list, 0);
        if (i >= 0) {
            return take(list, AnonymousClass001.A01(list.size(), i));
        }
        throw C00170Hu.A01(i);
    }

    public static final Object elementAt(Iterable iterable, final int i) {
        Intrinsics.A03(iterable, 0);
        return iterable instanceof List ? ((List) iterable).get(i) : elementAtOrElse(iterable, i, new Function1() { // from class: kotlin.collections.CollectionsKt___CollectionsKt$elementAt$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            public final Object invoke(int i2) {
                throw new IndexOutOfBoundsException(C00170Hu.A06("Collection doesn't contain element at index ", i, '.'));
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                invoke(AnonymousClass001.A07(obj));
                throw null;
            }
        });
    }

    public static final Object elementAtOrNull(Iterable iterable, int i) {
        Intrinsics.A03(iterable, 0);
        if (iterable instanceof List) {
            return getOrNull((List) iterable, i);
        }
        if (i >= 0) {
            int i2 = 0;
            for (Object obj : iterable) {
                int i3 = i2 + 1;
                if (i == i2) {
                    return obj;
                }
                i2 = i3;
            }
        }
        return null;
    }

    public static final /* synthetic */ List filterIsInstance(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return A0v;
        }
        it.next();
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final List filterNotNull(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        ArrayList A0v = AnonymousClass000.A0v();
        filterNotNullTo(iterable, A0v);
        return A0v;
    }

    public static final Object getOrNull(List list, int i) {
        Intrinsics.A03(list, 0);
        if (i < 0 || i > AnonymousClass002.A0M(list)) {
            return null;
        }
        return list.get(i);
    }

    public static final int indexOf(Iterable iterable, Object obj) {
        Intrinsics.A03(iterable, 0);
        if (iterable instanceof List) {
            return ((List) iterable).indexOf(obj);
        }
        int i = 0;
        for (Object obj2 : iterable) {
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            if (Intrinsics.areEqual(obj, obj2)) {
                return i;
            }
            i++;
        }
        return -1;
    }

    public static final String joinToString(Iterable iterable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(iterable, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(iterable, A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static final int lastIndexOf(Iterable iterable, Object obj) {
        Intrinsics.A03(iterable, 0);
        if (iterable instanceof List) {
            return ((List) iterable).lastIndexOf(obj);
        }
        int i = -1;
        int i2 = 0;
        for (Object obj2 : iterable) {
            if (i2 < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            if (Intrinsics.areEqual(obj, obj2)) {
                i = i2;
            }
            i2++;
        }
        return i;
    }

    public static final List minus(Iterable iterable, Object obj) {
        Intrinsics.A03(iterable, 0);
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A05(iterable));
        boolean z = false;
        for (Object obj2 : iterable) {
            if (z || !Intrinsics.areEqual(obj2, obj)) {
                A0w.add(obj2);
            } else {
                z = true;
            }
        }
        return A0w;
    }

    public static final List minusElement(Iterable iterable, Object obj) {
        Intrinsics.A03(iterable, 0);
        return minus(iterable, obj);
    }

    public static final boolean none(Iterable iterable, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(iterable, function1);
        if (!(iterable instanceof Collection) || !((Collection) iterable).isEmpty()) {
            Iterator it = iterable.iterator();
            while (it.hasNext()) {
                if (AnonymousClass000.A1b(it.next(), function1)) {
                    return false;
                }
            }
        }
        return A1Z;
    }

    public static final List plusElement(Iterable iterable, Object obj) {
        Intrinsics.A03(iterable, 0);
        return plus(iterable, obj);
    }

    public static final List requireNoNulls(List list) {
        Intrinsics.A03(list, 0);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            if (it.next() == null) {
                throw AnonymousClass000.A0Y(AnonymousClass000.A0m(list, "null element found in "));
            }
        }
        return list;
    }

    public static final List sorted(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        if (!(iterable instanceof Collection)) {
            List mutableList = toMutableList(iterable);
            CollectionsKt__MutableCollectionsJVMKt.sort(mutableList);
            return mutableList;
        }
        Collection collection = (Collection) iterable;
        if (collection.size() <= 1) {
            return toList(iterable);
        }
        Object[] array = collection.toArray(new Comparable[0]);
        ArraysKt___ArraysJvmKt.sort(array);
        return ArraysKt___ArraysJvmKt.asList(array);
    }

    /* JADX WARN: Type inference failed for: r2v0, types: [boolean] */
    public static final List sortedWith(Iterable iterable, Comparator comparator) {
        ?? A1Z = AnonymousClass000.A1Z(iterable, comparator);
        if (!(iterable instanceof Collection)) {
            List mutableList = toMutableList(iterable);
            CollectionsKt__MutableCollectionsJVMKt.sortWith(mutableList, comparator);
            return mutableList;
        }
        Collection collection = (Collection) iterable;
        if (collection.size() <= A1Z) {
            return toList(iterable);
        }
        Object[] array = collection.toArray(new Object[0]);
        ArraysKt___ArraysJvmKt.sortWith(array, comparator);
        return ArraysKt___ArraysJvmKt.asList(array);
    }

    public static final List take(Iterable iterable, int i) {
        Intrinsics.A03(iterable, 0);
        int i2 = 0;
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        if (iterable instanceof Collection) {
            if (i >= ((Collection) iterable).size()) {
                return toList(iterable);
            }
            if (i == 1) {
                return AnonymousClass000.A16(first(iterable));
            }
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(it.next());
            i2++;
            if (i2 == i) {
                break;
            }
        }
        return CollectionsKt__CollectionsKt.optimizeReadOnlyList(A0w);
    }

    public static final List takeLast(List list, int i) {
        Intrinsics.A03(list, 0);
        if (i < 0) {
            throw C00170Hu.A01(i);
        }
        if (i == 0) {
            return EmptyList.INSTANCE;
        }
        int size = list.size();
        if (i >= size) {
            return toList(list);
        }
        if (i == 1) {
            return AnonymousClass000.A16(last(list));
        }
        ArrayList A0w = AnonymousClass000.A0w(i);
        if (!(list instanceof RandomAccess)) {
            ListIterator listIterator = list.listIterator(size - i);
            while (listIterator.hasNext()) {
                A0w.add(listIterator.next());
            }
            return A0w;
        }
        for (int i2 = size - i; i2 < size; i2++) {
            A0w.add(list.get(i2));
        }
        return A0w;
    }

    public static final HashSet toHashSet(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        HashSet A0x = AnonymousClass002.A0x(CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable, 12));
        toCollection(iterable, A0x);
        return A0x;
    }

    public static final List toList(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        if (!(iterable instanceof Collection)) {
            return CollectionsKt__CollectionsKt.optimizeReadOnlyList(toMutableList(iterable));
        }
        Collection collection = (Collection) iterable;
        int size = collection.size();
        if (size == 0) {
            return EmptyList.INSTANCE;
        }
        if (size != 1) {
            return AnonymousClass003.A0X(collection);
        }
        return AnonymousClass000.A16(iterable instanceof List ? ((List) iterable).get(0) : iterable.iterator().next());
    }

    public static final Set toSet(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        if (!(iterable instanceof Collection)) {
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            toCollection(iterable, linkedHashSet);
            return SetsKt__SetsKt.optimizeReadOnlySet(linkedHashSet);
        }
        Collection collection = (Collection) iterable;
        int size = collection.size();
        if (size == 0) {
            return EmptySet.INSTANCE;
        }
        if (size == 1) {
            return AnonymousClass003.A0a(iterable instanceof List ? ((List) iterable).get(0) : iterable.iterator().next());
        }
        LinkedHashSet A15 = AnonymousClass000.A15(collection.size());
        toCollection(iterable, A15);
        return A15;
    }

    public static final List windowed(Iterable iterable, int i, int i2, boolean z) {
        ArrayList A0v;
        Intrinsics.A03(iterable, 0);
        SlidingWindowKt.checkWindowSizeStep(i, i2);
        if ((iterable instanceof RandomAccess) && (iterable instanceof List)) {
            List list = (List) iterable;
            int size = list.size();
            A0v = AnonymousClass000.A0w((size / i2) + (size % i2 == 0 ? 0 : 1));
            int i3 = 0;
            while (i3 < size) {
                int i4 = size - i3;
                int i5 = i;
                if (i > i4) {
                    i5 = i4;
                }
                if (i5 < i && !z) {
                    break;
                }
                ArrayList A0w = AnonymousClass000.A0w(i5);
                for (int i6 = 0; i6 < i5; i6++) {
                    A0w.add(list.get(i6 + i3));
                }
                A0v.add(A0w);
                i3 += i2;
                if (i3 < 0) {
                    break;
                }
            }
        } else {
            A0v = AnonymousClass000.A0v();
            Iterator windowedIterator = SlidingWindowKt.windowedIterator(iterable.iterator(), i, i2, z, false);
            while (windowedIterator.hasNext()) {
                A0v.add(windowedIterator.next());
            }
        }
        return A0v;
    }

    public static final Iterable withIndex(final Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        return new IndexingIterable(new Function0() { // from class: kotlin.collections.CollectionsKt___CollectionsKt$withIndex$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                return iterable.iterator();
            }

            @Override // kotlin.jvm.functions.Function0
            public final Iterator invoke() {
                return iterable.iterator();
            }
        });
    }

    public static /* synthetic */ Appendable joinTo$default(Iterable iterable, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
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
        joinTo(iterable, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static /* synthetic */ String joinToString$default(Iterable iterable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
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
        return joinToString(iterable, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static /* synthetic */ List windowed$default(Iterable iterable, int i, int i2, boolean z, Function1 function1, int i3, Object obj) {
        if ((i3 & 2) != 0) {
            i2 = 1;
        }
        return windowed(iterable, i, i2, AnonymousClass001.A1W(i3, z), function1);
    }

    public static final Map associate(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(AnonymousClass001.A05(iterable)));
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            Pair pair = (Pair) AnonymousClass000.A0f(it, function1);
            A11.put(pair.first, pair.second);
        }
        return A11;
    }

    public static final Map associateBy(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(AnonymousClass001.A05(iterable)));
        for (Object obj : iterable) {
            A11.put(function1.invoke(obj), obj);
        }
        return A11;
    }

    public static final Map associateByTo(Iterable iterable, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(iterable, map);
        AnonymousClass000.A1O(function1, function12);
        for (Object obj : iterable) {
            map.put(function1.invoke(obj), function12.invoke(obj));
        }
        return map;
    }

    public static final Map associateTo(Iterable iterable, Map map, Function1 function1) {
        AnonymousClass000.A1L(iterable, map);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        while (A10.hasNext()) {
            Pair pair = (Pair) AnonymousClass000.A0f(A10, function1);
            map.put(pair.first, pair.second);
        }
        return map;
    }

    public static final Map associateWith(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(AnonymousClass001.A05(iterable)));
        for (Object obj : iterable) {
            A11.put(obj, function1.invoke(obj));
        }
        return A11;
    }

    public static final Map associateWithTo(Iterable iterable, Map map, Function1 function1) {
        AnonymousClass000.A1L(iterable, map);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        while (A10.hasNext()) {
            Object next = A10.next();
            map.put(next, function1.invoke(next));
        }
        return map;
    }

    public static final double averageOfByte(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        double d = 0.0d;
        int i = 0;
        while (A0z.hasNext()) {
            d += AnonymousClass003.A00(A0z.next());
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfDouble(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        double d = 0.0d;
        int i = 0;
        while (A0z.hasNext()) {
            d += AnonymousClass000.A03(A0z);
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfFloat(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        double d = 0.0d;
        int i = 0;
        while (A0z.hasNext()) {
            d += AnonymousClass000.A05(A0z);
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfInt(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        double d = 0.0d;
        int i = 0;
        while (A0z.hasNext()) {
            d += AnonymousClass000.A0G(A0z);
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfLong(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        double d = 0.0d;
        int i = 0;
        while (A0z.hasNext()) {
            d += AnonymousClass001.A0U(A0z.next());
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfShort(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        double d = 0.0d;
        int i = 0;
        while (A0z.hasNext()) {
            d += AnonymousClass003.A0d(A0z.next());
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final boolean contains(Iterable iterable, Object obj) {
        return AnonymousClass003.A0y(iterable) ? ((Collection) iterable).contains(obj) : AnonymousClass001.A1T(indexOf(iterable, obj));
    }

    public static final int count(Iterable iterable, Function1 function1) {
        boolean A1Y = AnonymousClass000.A1Y(iterable, function1);
        int i = 0;
        if ((iterable instanceof Collection) && ((Collection) iterable).isEmpty()) {
            return A1Y ? 1 : 0;
        }
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            if (AnonymousClass000.A1b(it.next(), function1) && (i = i + 1) < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return i;
    }

    public static final List distinctBy(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        HashSet A0w = AnonymousClass002.A0w();
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : iterable) {
            if (AnonymousClass003.A10(obj, A0w, function1)) {
                A0v.add(obj);
            }
        }
        return A0v;
    }

    public static final List dropLastWhile(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        if (!list.isEmpty()) {
            ListIterator A12 = AnonymousClass002.A12(list);
            while (A12.hasPrevious()) {
                if (!AnonymousClass000.A1b(A12.previous(), function1)) {
                    return take(list, A12.nextIndex() + 1);
                }
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final List dropWhile(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        boolean z = false;
        for (Object obj : iterable) {
            if (z) {
                A0v.add(obj);
            } else if (!AnonymousClass000.A1b(obj, function1)) {
                A0v.add(obj);
                z = true;
            }
        }
        return A0v;
    }

    public static final Object elementAtOrElse(Iterable iterable, int i, Function1 function1) {
        AnonymousClass000.A1M(iterable, function1);
        if (iterable instanceof List) {
            List list = (List) iterable;
            if (i >= 0) {
                Intrinsics.A03(list, 0);
                if (i <= AnonymousClass002.A0M(list)) {
                    return list.get(i);
                }
            }
        } else if (i >= 0) {
            int i2 = 0;
            for (Object obj : iterable) {
                int i3 = i2 + 1;
                if (i == i2) {
                    return obj;
                }
                i2 = i3;
            }
        }
        return AnonymousClass000.A0g(function1, i);
    }

    public static final List filter(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : iterable) {
            if (AnonymousClass000.A1b(obj, function1)) {
                A0v.add(obj);
            }
        }
        return A0v;
    }

    public static final List filterIndexed(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int i = 0;
        for (Object obj : iterable) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            if (AnonymousClass000.A1a(Integer.valueOf(i), obj, function2)) {
                A0v.add(obj);
            }
            i = i2;
        }
        return A0v;
    }

    public static final Collection filterIndexedTo(Iterable iterable, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function2);
        int i = 0;
        while (A10.hasNext()) {
            Object next = A10.next();
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            if (AnonymousClass000.A1a(Integer.valueOf(i), next, function2)) {
                collection.add(next);
            }
            i = i2;
        }
        return collection;
    }

    public static final /* synthetic */ Collection filterIsInstanceTo(Iterable iterable, Collection collection) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return collection;
        }
        it.next();
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final List filterNot(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : iterable) {
            if (!AnonymousClass000.A1b(obj, function1)) {
                A0v.add(obj);
            }
        }
        return A0v;
    }

    public static final Collection filterNotNullTo(Iterable iterable, Collection collection) {
        AnonymousClass000.A1L(iterable, collection);
        for (Object obj : iterable) {
            if (obj != null) {
                collection.add(obj);
            }
        }
        return collection;
    }

    public static final Collection filterNotTo(Iterable iterable, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        while (A10.hasNext()) {
            Object next = A10.next();
            if (!AnonymousClass000.A1b(next, function1)) {
                collection.add(next);
            }
        }
        return collection;
    }

    public static final Collection filterTo(Iterable iterable, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        while (A10.hasNext()) {
            Object next = A10.next();
            if (AnonymousClass000.A1b(next, function1)) {
                collection.add(next);
            }
        }
        return collection;
    }

    public static final Object find(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        for (Object obj : iterable) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return obj;
            }
        }
        return null;
    }

    public static final Object findLast(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Object obj = null;
        for (Object obj2 : iterable) {
            if (AnonymousClass000.A1b(obj2, function1)) {
                obj = obj2;
            }
        }
        return obj;
    }

    public static final Object first(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        for (Object obj : iterable) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return obj;
            }
        }
        throw AnonymousClass003.A0Z("Collection contains no element matching the predicate.");
    }

    public static final Object firstNotNullOf(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            Object A0f = AnonymousClass000.A0f(it, function1);
            if (A0f != null) {
                return A0f;
            }
        }
        throw AnonymousClass003.A0Z("No element of the collection was transformed to a non-null value.");
    }

    public static final Object firstNotNullOfOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            Object A0f = AnonymousClass000.A0f(it, function1);
            if (A0f != null) {
                return A0f;
            }
        }
        return null;
    }

    public static final Object firstOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        for (Object obj : iterable) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return obj;
            }
        }
        return null;
    }

    public static final List flatMap(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(A0v, (Iterable) AnonymousClass000.A0f(it, function1));
        }
        return A0v;
    }

    public static final List flatMapIndexedIterable(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int i = 0;
        for (Object obj : iterable) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            CollectionsKt__MutableCollectionsKt.addAll(A0v, (Iterable) AnonymousClass002.A0m(obj, function2, i));
            i = i2;
        }
        return A0v;
    }

    public static final Collection flatMapIndexedIterableTo(Iterable iterable, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function2);
        int i = 0;
        while (A10.hasNext()) {
            Object next = A10.next();
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            CollectionsKt__MutableCollectionsKt.addAll(collection, (Iterable) AnonymousClass002.A0m(next, function2, i));
            i = i2;
        }
        return collection;
    }

    public static final List flatMapIndexedSequence(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int i = 0;
        for (Object obj : iterable) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            CollectionsKt__MutableCollectionsKt.addAll(A0v, (Sequence) AnonymousClass002.A0m(obj, function2, i));
            i = i2;
        }
        return A0v;
    }

    public static final Collection flatMapIndexedSequenceTo(Iterable iterable, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function2);
        int i = 0;
        while (A10.hasNext()) {
            Object next = A10.next();
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            CollectionsKt__MutableCollectionsKt.addAll(collection, (Sequence) AnonymousClass002.A0m(next, function2, i));
            i = i2;
        }
        return collection;
    }

    public static final List flatMapSequence(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(A0v, (Sequence) AnonymousClass000.A0f(it, function1));
        }
        return A0v;
    }

    public static final Collection flatMapSequenceTo(Iterable iterable, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        while (A10.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(collection, (Sequence) AnonymousClass000.A0f(A10, function1));
        }
        return collection;
    }

    public static final Collection flatMapTo(Iterable iterable, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        while (A10.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(collection, (Iterable) AnonymousClass000.A0f(A10, function1));
        }
        return collection;
    }

    public static final Object fold(Iterable iterable, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iterable, function2);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            obj = AnonymousClass003.A0O(obj, it, function2);
        }
        return obj;
    }

    public static final Object foldIndexed(Iterable iterable, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iterable, function3);
        int i = 0;
        for (Object obj2 : iterable) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            obj = function3.invoke(Integer.valueOf(i), obj, obj2);
            i = i2;
        }
        return obj;
    }

    public static final Object foldRight(List list, Object obj, Function2 function2) {
        AnonymousClass000.A1M(list, function2);
        if (!list.isEmpty()) {
            ListIterator A12 = AnonymousClass002.A12(list);
            while (A12.hasPrevious()) {
                obj = function2.invoke(A12.previous(), obj);
            }
        }
        return obj;
    }

    public static final Object foldRightIndexed(List list, Object obj, Function3 function3) {
        AnonymousClass000.A1M(list, function3);
        if (!list.isEmpty()) {
            ListIterator A12 = AnonymousClass002.A12(list);
            while (A12.hasPrevious()) {
                obj = function3.invoke(Integer.valueOf(A12.previousIndex()), A12.previous(), obj);
            }
        }
        return obj;
    }

    public static final void forEach(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            function1.invoke(it.next());
        }
    }

    public static final void forEachIndexed(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        int i = 0;
        for (Object obj : iterable) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            function2.invoke(Integer.valueOf(i), obj);
            i = i2;
        }
    }

    public static final Object getOrElse(List list, int i, Function1 function1) {
        AnonymousClass000.A1M(list, function1);
        return (i < 0 || i > AnonymousClass002.A0M(list)) ? AnonymousClass000.A0g(function1, i) : list.get(i);
    }

    public static final Map groupBy(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (Object obj : iterable) {
            ((List) AnonymousClass000.A0d(obj, A0Y, function1)).add(obj);
        }
        return A0Y;
    }

    public static final Map groupByTo(Iterable iterable, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(iterable, map);
        AnonymousClass000.A1O(function1, function12);
        for (Object obj : iterable) {
            ((List) AnonymousClass000.A0e(obj, map, function1)).add(function12.invoke(obj));
        }
        return map;
    }

    public static final Grouping groupingBy(final Iterable iterable, final Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        return new Grouping() { // from class: kotlin.collections.CollectionsKt___CollectionsKt$groupingBy$1
            @Override // kotlin.collections.Grouping
            public Object keyOf(Object obj) {
                return function1.invoke(obj);
            }

            @Override // kotlin.collections.Grouping
            public Iterator sourceIterator() {
                return iterable.iterator();
            }
        };
    }

    public static final int indexOfFirst(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        int i = 0;
        for (Object obj : iterable) {
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            if (AnonymousClass000.A1b(obj, function1)) {
                return i;
            }
            i++;
        }
        return -1;
    }

    public static final int indexOfLast(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        int i = -1;
        int i2 = 0;
        for (Object obj : iterable) {
            if (i2 < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            if (AnonymousClass000.A1b(obj, function1)) {
                i = i2;
            }
            i2++;
        }
        return i;
    }

    public static final Set intersect(Iterable iterable, Iterable iterable2) {
        AnonymousClass000.A1L(iterable, iterable2);
        Set mutableSet = toMutableSet(iterable);
        CollectionsKt__MutableCollectionsKt.retainAll(mutableSet, iterable2);
        return mutableSet;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x002a, code lost:
    
        if (r1 <= r9) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x002c, code lost:
    
        r5.append(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x0028, code lost:
    
        if (r9 >= 0) goto L12;
     */
    /* JADX WARN: Type inference failed for: r3v0, types: [boolean] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Appendable joinTo(java.lang.Iterable r4, java.lang.Appendable r5, java.lang.CharSequence r6, java.lang.CharSequence r7, java.lang.CharSequence r8, int r9, java.lang.CharSequence r10, kotlin.jvm.functions.Function1 r11) {
        /*
            boolean r3 = X.AnonymousClass000.A1Z(r4, r5)
            X.AnonymousClass000.A1O(r6, r7)
            X.AnonymousClass000.A1K(r5, r7, r8, r10)
            java.util.Iterator r2 = r4.iterator()
            r1 = 0
        Lf:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L28
            java.lang.Object r0 = r2.next()
            int r1 = r1 + 1
            if (r1 <= r3) goto L20
            r5.append(r6)
        L20:
            if (r9 < 0) goto L24
            if (r1 > r9) goto L2a
        L24:
            kotlin.text.StringsKt__AppendableKt.appendElement(r5, r0, r11)
            goto Lf
        L28:
            if (r9 < 0) goto L2f
        L2a:
            if (r1 <= r9) goto L2f
            r5.append(r10)
        L2f:
            r5.append(r8)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.CollectionsKt___CollectionsKt.joinTo(java.lang.Iterable, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    public static final Object last(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Object obj = null;
        boolean z = false;
        for (Object obj2 : iterable) {
            if (AnonymousClass000.A1b(obj2, function1)) {
                z = true;
                obj = obj2;
            }
        }
        if (z) {
            return obj;
        }
        throw AnonymousClass003.A0Z("Collection contains no element matching the predicate.");
    }

    public static final Object lastOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Object obj = null;
        for (Object obj2 : iterable) {
            if (AnonymousClass000.A1b(obj2, function1)) {
                obj = obj2;
            }
        }
        return obj;
    }

    public static final List map(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A05(iterable));
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(AnonymousClass000.A0f(it, function1));
        }
        return A0w;
    }

    public static final List mapIndexed(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A05(iterable));
        int i = 0;
        for (Object obj : iterable) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            AnonymousClass002.A1G(Integer.valueOf(i), obj, A0w, function2);
            i = i2;
        }
        return A0w;
    }

    public static final List mapIndexedNotNull(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        ArrayList A0v = AnonymousClass000.A0v();
        int i = 0;
        for (Object obj : iterable) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            Object A0m = AnonymousClass002.A0m(obj, function2, i);
            if (A0m != null) {
                A0v.add(A0m);
            }
            i = i2;
        }
        return A0v;
    }

    public static final Collection mapIndexedNotNullTo(Iterable iterable, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function2);
        int i = 0;
        while (A10.hasNext()) {
            Object next = A10.next();
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            Object A0m = AnonymousClass002.A0m(next, function2, i);
            if (A0m != null) {
                collection.add(A0m);
            }
            i = i2;
        }
        return collection;
    }

    public static final Collection mapIndexedTo(Iterable iterable, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function2);
        int i = 0;
        while (A10.hasNext()) {
            Object next = A10.next();
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            collection.add(AnonymousClass002.A0m(next, function2, i));
            i = i2;
        }
        return collection;
    }

    public static final List mapNotNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            Object A0f = AnonymousClass000.A0f(it, function1);
            if (A0f != null) {
                A0v.add(A0f);
            }
        }
        return A0v;
    }

    public static final Collection mapNotNullTo(Iterable iterable, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        while (A10.hasNext()) {
            Object A0f = AnonymousClass000.A0f(A10, function1);
            if (A0f != null) {
                collection.add(A0f);
            }
        }
        return collection;
    }

    public static final Collection mapTo(Iterable iterable, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        while (A10.hasNext()) {
            collection.add(AnonymousClass000.A0f(A10, function1));
        }
        return collection;
    }

    public static final Object maxByOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Object next = it.next();
        if (!it.hasNext()) {
            return next;
        }
        Comparable A0U = AnonymousClass000.A0U(next, function1);
        do {
            Object next2 = it.next();
            Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
            if (A0U.compareTo(A0U2) < 0) {
                next = next2;
                A0U = A0U2;
            }
        } while (it.hasNext());
        return next;
    }

    public static final Object maxByOrThrow(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object next = it.next();
        if (it.hasNext()) {
            Comparable A0U = AnonymousClass000.A0U(next, function1);
            do {
                Object next2 = it.next();
                Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
                if (A0U.compareTo(A0U2) < 0) {
                    next = next2;
                    A0U = A0U2;
                }
            } while (it.hasNext());
        }
        return next;
    }

    public static final double maxOf(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(it.next(), function1);
        while (it.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(it.next(), function1));
        }
        return A02;
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m490maxOfOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        double A02 = AnonymousClass000.A02(it.next(), function1);
        while (it.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(it.next(), function1));
        }
        return Double.valueOf(A02);
    }

    public static final Object maxOfWith(Iterable iterable, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(iterable, comparator);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        if (!A10.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object A0f = AnonymousClass000.A0f(A10, function1);
        while (A10.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A10, function1);
            if (comparator.compare(A0f, A0f2) < 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    public static final Object maxOfWithOrNull(Iterable iterable, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(iterable, comparator);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        if (!A10.hasNext()) {
            return null;
        }
        Object A0f = AnonymousClass000.A0f(A10, function1);
        while (A10.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A10, function1);
            if (comparator.compare(A0f, A0f2) < 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    /* renamed from: maxOrNull, reason: collision with other method in class */
    public static final Double m492maxOrNull(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (!A0z.hasNext()) {
            return null;
        }
        double A03 = AnonymousClass000.A03(A0z);
        while (A0z.hasNext()) {
            A03 = Math.max(A03, AnonymousClass000.A03(A0z));
        }
        return Double.valueOf(A03);
    }

    /* renamed from: maxOrThrow, reason: collision with other method in class */
    public static final Comparable m495maxOrThrow(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (!A0z.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Comparable comparable = (Comparable) A0z.next();
        while (A0z.hasNext()) {
            comparable = AnonymousClass001.A0i(comparable, (Comparable) A0z.next());
        }
        return comparable;
    }

    public static final Object maxWithOrNull(Iterable iterable, Comparator comparator) {
        AnonymousClass000.A1L(iterable, comparator);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Object next = it.next();
        while (it.hasNext()) {
            Object next2 = it.next();
            if (comparator.compare(next, next2) < 0) {
                next = next2;
            }
        }
        return next;
    }

    public static final Object maxWithOrThrow(Iterable iterable, Comparator comparator) {
        AnonymousClass000.A1L(iterable, comparator);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object next = it.next();
        while (it.hasNext()) {
            Object next2 = it.next();
            if (comparator.compare(next, next2) < 0) {
                next = next2;
            }
        }
        return next;
    }

    public static final Object minByOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Object next = it.next();
        if (!it.hasNext()) {
            return next;
        }
        Comparable A0U = AnonymousClass000.A0U(next, function1);
        do {
            Object next2 = it.next();
            Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
            if (A0U.compareTo(A0U2) > 0) {
                next = next2;
                A0U = A0U2;
            }
        } while (it.hasNext());
        return next;
    }

    public static final Object minByOrThrow(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object next = it.next();
        if (it.hasNext()) {
            Comparable A0U = AnonymousClass000.A0U(next, function1);
            do {
                Object next2 = it.next();
                Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
                if (A0U.compareTo(A0U2) > 0) {
                    next = next2;
                    A0U = A0U2;
                }
            } while (it.hasNext());
        }
        return next;
    }

    public static final double minOf(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(it.next(), function1);
        while (it.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(it.next(), function1));
        }
        return A02;
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m498minOfOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        double A02 = AnonymousClass000.A02(it.next(), function1);
        while (it.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(it.next(), function1));
        }
        return Double.valueOf(A02);
    }

    public static final Object minOfWith(Iterable iterable, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(iterable, comparator);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        if (!A10.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object A0f = AnonymousClass000.A0f(A10, function1);
        while (A10.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A10, function1);
            if (comparator.compare(A0f, A0f2) > 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    public static final Object minOfWithOrNull(Iterable iterable, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(iterable, comparator);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        if (!A10.hasNext()) {
            return null;
        }
        Object A0f = AnonymousClass000.A0f(A10, function1);
        while (A10.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A10, function1);
            if (comparator.compare(A0f, A0f2) > 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    /* renamed from: minOrNull, reason: collision with other method in class */
    public static final Double m500minOrNull(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (!A0z.hasNext()) {
            return null;
        }
        double A03 = AnonymousClass000.A03(A0z);
        while (A0z.hasNext()) {
            A03 = Math.min(A03, AnonymousClass000.A03(A0z));
        }
        return Double.valueOf(A03);
    }

    /* renamed from: minOrThrow, reason: collision with other method in class */
    public static final Comparable m503minOrThrow(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (!A0z.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Comparable comparable = (Comparable) A0z.next();
        while (A0z.hasNext()) {
            comparable = AnonymousClass001.A0j(comparable, (Comparable) A0z.next());
        }
        return comparable;
    }

    public static final Object minWithOrNull(Iterable iterable, Comparator comparator) {
        AnonymousClass000.A1L(iterable, comparator);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Object next = it.next();
        while (it.hasNext()) {
            Object next2 = it.next();
            if (comparator.compare(next, next2) > 0) {
                next = next2;
            }
        }
        return next;
    }

    public static final Object minWithOrThrow(Iterable iterable, Comparator comparator) {
        AnonymousClass000.A1L(iterable, comparator);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object next = it.next();
        while (it.hasNext()) {
            Object next2 = it.next();
            if (comparator.compare(next, next2) > 0) {
                next = next2;
            }
        }
        return next;
    }

    public static final Iterable onEach(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            function1.invoke(it.next());
        }
        return iterable;
    }

    public static final Iterable onEachIndexed(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        int i = 0;
        for (Object obj : iterable) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            function2.invoke(Integer.valueOf(i), obj);
            i = i2;
        }
        return iterable;
    }

    public static final Pair partition(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (Object obj : iterable) {
            AnonymousClass002.A1K(obj, A0v, A0v2, AnonymousClass000.A1b(obj, function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final List plus(Collection collection, Iterable iterable) {
        AnonymousClass000.A1L(collection, iterable);
        if (!(iterable instanceof Collection)) {
            ArrayList A0X = AnonymousClass003.A0X(collection);
            CollectionsKt__MutableCollectionsKt.addAll(A0X, iterable);
            return A0X;
        }
        Collection collection2 = (Collection) iterable;
        ArrayList A0w = AnonymousClass000.A0w(collection.size() + collection2.size());
        A0w.addAll(collection);
        A0w.addAll(collection2);
        return A0w;
    }

    public static final Object random(Collection collection, Random random) {
        AnonymousClass000.A1L(collection, random);
        if (collection.isEmpty()) {
            throw AnonymousClass003.A0Z("Collection is empty.");
        }
        return elementAt(collection, random.nextInt(collection.size()));
    }

    public static final Object randomOrNull(Collection collection, Random random) {
        AnonymousClass000.A1L(collection, random);
        if (collection.isEmpty()) {
            return null;
        }
        return elementAt(collection, random.nextInt(collection.size()));
    }

    public static final Object reduce(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass003.A0W("Empty collection can't be reduced.");
        }
        Object next = it.next();
        while (it.hasNext()) {
            next = AnonymousClass003.A0O(next, it, function2);
        }
        return next;
    }

    public static final Object reduceIndexed(Iterable iterable, Function3 function3) {
        AnonymousClass000.A1L(iterable, function3);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass003.A0W("Empty collection can't be reduced.");
        }
        Object next = it.next();
        int i = 1;
        while (it.hasNext()) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            next = function3.invoke(Integer.valueOf(i), next, it.next());
            i = i2;
        }
        return next;
    }

    public static final Object reduceIndexedOrNull(Iterable iterable, Function3 function3) {
        AnonymousClass000.A1L(iterable, function3);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Object next = it.next();
        int i = 1;
        while (it.hasNext()) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            next = function3.invoke(Integer.valueOf(i), next, it.next());
            i = i2;
        }
        return next;
    }

    public static final Object reduceOrNull(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Object next = it.next();
        while (it.hasNext()) {
            next = AnonymousClass003.A0O(next, it, function2);
        }
        return next;
    }

    public static final Object reduceRight(List list, Function2 function2) {
        AnonymousClass000.A1L(list, function2);
        ListIterator A12 = AnonymousClass002.A12(list);
        if (!A12.hasPrevious()) {
            throw AnonymousClass003.A0W("Empty list can't be reduced.");
        }
        Object previous = A12.previous();
        while (A12.hasPrevious()) {
            previous = function2.invoke(A12.previous(), previous);
        }
        return previous;
    }

    public static final Object reduceRightIndexed(List list, Function3 function3) {
        AnonymousClass000.A1L(list, function3);
        ListIterator A12 = AnonymousClass002.A12(list);
        if (!A12.hasPrevious()) {
            throw AnonymousClass003.A0W("Empty list can't be reduced.");
        }
        Object previous = A12.previous();
        while (A12.hasPrevious()) {
            previous = function3.invoke(Integer.valueOf(A12.previousIndex()), A12.previous(), previous);
        }
        return previous;
    }

    public static final Object reduceRightIndexedOrNull(List list, Function3 function3) {
        AnonymousClass000.A1L(list, function3);
        ListIterator A12 = AnonymousClass002.A12(list);
        if (!A12.hasPrevious()) {
            return null;
        }
        Object previous = A12.previous();
        while (A12.hasPrevious()) {
            previous = function3.invoke(Integer.valueOf(A12.previousIndex()), A12.previous(), previous);
        }
        return previous;
    }

    public static final Object reduceRightOrNull(List list, Function2 function2) {
        AnonymousClass000.A1L(list, function2);
        ListIterator A12 = AnonymousClass002.A12(list);
        if (!A12.hasPrevious()) {
            return null;
        }
        Object previous = A12.previous();
        while (A12.hasPrevious()) {
            previous = function2.invoke(A12.previous(), previous);
        }
        return previous;
    }

    public static final List reversed(Iterable iterable) {
        if (AnonymousClass003.A0y(iterable) && ((Collection) iterable).size() <= 1) {
            return toList(iterable);
        }
        List mutableList = toMutableList(iterable);
        CollectionsKt___CollectionsJvmKt.reverse(mutableList);
        return mutableList;
    }

    public static final List runningFold(Iterable iterable, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iterable, function2);
        int collectionSizeOrDefault = CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable, 9);
        if (collectionSizeOrDefault == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, collectionSizeOrDefault);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            obj = AnonymousClass001.A0p(obj, it.next(), A0y, function2);
        }
        return A0y;
    }

    public static final List runningFoldIndexed(Iterable iterable, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iterable, function3);
        int collectionSizeOrDefault = CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable, 9);
        if (collectionSizeOrDefault == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, collectionSizeOrDefault);
        int i = 0;
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, it.next(), A0y, function3);
            i++;
        }
        return A0y;
    }

    public static final List runningReduce(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return EmptyList.INSTANCE;
        }
        Object next = it.next();
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A05(iterable));
        while (true) {
            A0w.add(next);
            if (!it.hasNext()) {
                return A0w;
            }
            next = AnonymousClass003.A0O(next, it, function2);
        }
    }

    public static final List runningReduceIndexed(Iterable iterable, Function3 function3) {
        AnonymousClass000.A1L(iterable, function3);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return EmptyList.INSTANCE;
        }
        Object next = it.next();
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A05(iterable));
        A0w.add(next);
        int i = 1;
        while (it.hasNext()) {
            next = AnonymousClass001.A0o(Integer.valueOf(i), next, it.next(), A0w, function3);
            i++;
        }
        return A0w;
    }

    public static final List scan(Iterable iterable, Object obj, Function2 function2) {
        AnonymousClass000.A1M(iterable, function2);
        int collectionSizeOrDefault = CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable, 9);
        if (collectionSizeOrDefault == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, collectionSizeOrDefault);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            obj = AnonymousClass001.A0p(obj, it.next(), A0y, function2);
        }
        return A0y;
    }

    public static final List scanIndexed(Iterable iterable, Object obj, Function3 function3) {
        AnonymousClass000.A1M(iterable, function3);
        int collectionSizeOrDefault = CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable, 9);
        if (collectionSizeOrDefault == 0) {
            return AnonymousClass000.A16(obj);
        }
        ArrayList A0y = AnonymousClass000.A0y(obj, collectionSizeOrDefault);
        int i = 0;
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            obj = AnonymousClass001.A0o(Integer.valueOf(i), obj, it.next(), A0y, function3);
            i++;
        }
        return A0y;
    }

    public static final void shuffle(List list, Random random) {
        AnonymousClass000.A1L(list, random);
        for (int A0M = AnonymousClass002.A0M(list); A0M > 0; A0M--) {
            int nextInt = random.nextInt(A0M + 1);
            list.set(nextInt, list.set(A0M, list.get(nextInt)));
        }
    }

    public static final Object single(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Object obj = null;
        boolean z = false;
        for (Object obj2 : iterable) {
            if (AnonymousClass000.A1b(obj2, function1)) {
                if (z) {
                    throw AnonymousClass000.A0X("Collection contains more than one matching element.");
                }
                z = true;
                obj = obj2;
            }
        }
        if (z) {
            return obj;
        }
        throw AnonymousClass003.A0Z("Collection contains no element matching the predicate.");
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0022, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object singleOrNull(java.lang.Iterable r5, kotlin.jvm.functions.Function1 r6) {
        /*
            X.AnonymousClass000.A1L(r5, r6)
            java.util.Iterator r5 = r5.iterator()
            r4 = 0
            r3 = 0
            r2 = r4
        La:
            boolean r0 = r5.hasNext()
            if (r0 == 0) goto L1f
            java.lang.Object r1 = r5.next()
            boolean r0 = X.AnonymousClass000.A1b(r1, r6)
            if (r0 == 0) goto La
            if (r3 != 0) goto L22
            r3 = 1
            r2 = r1
            goto La
        L1f:
            if (r3 == 0) goto L22
            return r2
        L22:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.collections.CollectionsKt___CollectionsKt.singleOrNull(java.lang.Iterable, kotlin.jvm.functions.Function1):java.lang.Object");
    }

    public static final List slice(List list, Iterable iterable) {
        AnonymousClass000.A1L(list, iterable);
        int A05 = AnonymousClass001.A05(iterable);
        if (A05 == 0) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0w = AnonymousClass000.A0w(A05);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            A0w.add(list.get(AnonymousClass000.A0G(it)));
        }
        return A0w;
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean] */
    public static final void sortBy(List list, Function1 function1) {
        if (list.size() > AnonymousClass000.A1Z(list, function1)) {
            CollectionsKt__MutableCollectionsJVMKt.sortWith(list, new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
        }
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean] */
    public static final void sortByDescending(List list, Function1 function1) {
        if (list.size() > AnonymousClass000.A1Z(list, function1)) {
            CollectionsKt__MutableCollectionsJVMKt.sortWith(list, new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
        }
    }

    public static final void sortDescending(List list) {
        CollectionsKt__MutableCollectionsJVMKt.sortWith(list, AnonymousClass002.A14(list));
    }

    public static final List sortedBy(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        return sortedWith(iterable, new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
    }

    public static final List sortedByDescending(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        return sortedWith(iterable, new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
    }

    public static final List sortedDescending(Iterable iterable) {
        return sortedWith(iterable, AnonymousClass002.A14(iterable));
    }

    public static final Set subtract(Iterable iterable, Iterable iterable2) {
        AnonymousClass000.A1L(iterable, iterable2);
        Set mutableSet = toMutableSet(iterable);
        CollectionsKt__MutableCollectionsKt.removeAll(mutableSet, iterable2);
        return mutableSet;
    }

    public static final int sumBy(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        int i = 0;
        while (it.hasNext()) {
            i = AnonymousClass000.A0F(it.next(), function1, i);
        }
        return i;
    }

    public static final double sumByDouble(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        double d = 0.0d;
        while (it.hasNext()) {
            d += AnonymousClass000.A02(it.next(), function1);
        }
        return d;
    }

    public static final int sumOfByte(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        int i = 0;
        while (A0z.hasNext()) {
            i += AnonymousClass003.A00(A0z.next());
        }
        return i;
    }

    public static final double sumOfDouble(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        double d = 0.0d;
        while (it.hasNext()) {
            d += AnonymousClass000.A02(it.next(), function1);
        }
        return d;
    }

    public static final float sumOfFloat(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        float f = 0.0f;
        while (A0z.hasNext()) {
            f += AnonymousClass000.A05(A0z);
        }
        return f;
    }

    public static final int sumOfInt(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        int i = 0;
        while (it.hasNext()) {
            i = AnonymousClass000.A0F(it.next(), function1, i);
        }
        return i;
    }

    public static final long sumOfLong(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        long j = 0;
        while (it.hasNext()) {
            j += AnonymousClass001.A0U(AnonymousClass000.A0f(it, function1));
        }
        return j;
    }

    public static final int sumOfShort(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        int i = 0;
        while (A0z.hasNext()) {
            i += AnonymousClass003.A0d(A0z.next());
        }
        return i;
    }

    public static final int sumOfUInt(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        int i = 0;
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            i += ((UInt) AnonymousClass000.A0f(it, function1)).data;
        }
        return i;
    }

    public static final long sumOfULong(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        long j = 0;
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            j += ((ULong) AnonymousClass000.A0f(it, function1)).data;
        }
        return j;
    }

    public static final List takeLastWhile(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        if (!list.isEmpty()) {
            ListIterator A12 = AnonymousClass002.A12(list);
            while (A12.hasPrevious()) {
                if (!AnonymousClass000.A1b(A12.previous(), function1)) {
                    A12.next();
                    int size = list.size() - A12.nextIndex();
                    if (size != 0) {
                        ArrayList A0w = AnonymousClass000.A0w(size);
                        while (A12.hasNext()) {
                            A0w.add(A12.next());
                        }
                        return A0w;
                    }
                }
            }
            return toList(list);
        }
        return EmptyList.INSTANCE;
    }

    public static final List takeWhile(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : iterable) {
            if (!AnonymousClass000.A1b(obj, function1)) {
                break;
            }
            A0v.add(obj);
        }
        return A0v;
    }

    public static final boolean[] toBooleanArray(Collection collection) {
        boolean[] zArr = new boolean[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            zArr[i] = AnonymousClass003.A0z(it.next());
            i++;
        }
        return zArr;
    }

    public static final byte[] toByteArray(Collection collection) {
        byte[] bArr = new byte[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            bArr[i] = AnonymousClass003.A00(it.next());
            i++;
        }
        return bArr;
    }

    public static final char[] toCharArray(Collection collection) {
        char[] cArr = new char[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            cArr[i] = ((Character) it.next()).charValue();
            i++;
        }
        return cArr;
    }

    public static final Collection toCollection(Iterable iterable, Collection collection) {
        AnonymousClass000.A1L(iterable, collection);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
        return collection;
    }

    public static final double[] toDoubleArray(Collection collection) {
        double[] dArr = new double[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            dArr[i] = AnonymousClass000.A03(it);
            i++;
        }
        return dArr;
    }

    public static final float[] toFloatArray(Collection collection) {
        float[] fArr = new float[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            fArr[i] = AnonymousClass000.A05(it);
            i++;
        }
        return fArr;
    }

    public static final int[] toIntArray(Collection collection) {
        int[] iArr = new int[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            iArr[i] = AnonymousClass000.A0G(it);
            i++;
        }
        return iArr;
    }

    public static final long[] toLongArray(Collection collection) {
        long[] jArr = new long[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            jArr[i] = AnonymousClass001.A0U(it.next());
            i++;
        }
        return jArr;
    }

    public static final List toMutableList(Iterable iterable) {
        if (AnonymousClass003.A0y(iterable)) {
            Collection collection = (Collection) iterable;
            Intrinsics.A03(collection, 0);
            return AnonymousClass003.A0X(collection);
        }
        ArrayList A0v = AnonymousClass000.A0v();
        toCollection(iterable, A0v);
        return A0v;
    }

    public static final Set toMutableSet(Iterable iterable) {
        if (AnonymousClass003.A0y(iterable)) {
            return new LinkedHashSet((Collection) iterable);
        }
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        toCollection(iterable, linkedHashSet);
        return linkedHashSet;
    }

    public static final short[] toShortArray(Collection collection) {
        short[] sArr = new short[AnonymousClass001.A0H(collection)];
        Iterator it = collection.iterator();
        int i = 0;
        while (it.hasNext()) {
            sArr[i] = AnonymousClass003.A0d(it.next());
            i++;
        }
        return sArr;
    }

    public static final Set union(Iterable iterable, Iterable iterable2) {
        AnonymousClass000.A1L(iterable, iterable2);
        Set mutableSet = toMutableSet(iterable);
        CollectionsKt__MutableCollectionsKt.addAll(mutableSet, iterable2);
        return mutableSet;
    }

    public static final List zip(Iterable iterable, Iterable iterable2) {
        AnonymousClass000.A1L(iterable, iterable2);
        Iterator it = iterable.iterator();
        Iterator it2 = iterable2.iterator();
        ArrayList A0w = AnonymousClass000.A0w(Math.min(CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable, 10), CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable2, 10)));
        while (it.hasNext() && it2.hasNext()) {
            AnonymousClass000.A1P(it.next(), it2.next(), A0w);
        }
        return A0w;
    }

    public static final List zipWithNext(Iterable iterable, Function2 function2) {
        AnonymousClass000.A1L(iterable, function2);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0v = AnonymousClass000.A0v();
        Object next = it.next();
        while (it.hasNext()) {
            Object next2 = it.next();
            AnonymousClass002.A1G(next, next2, A0v, function2);
            next = next2;
        }
        return A0v;
    }

    public static final boolean any(Iterable iterable) {
        if (AnonymousClass003.A0y(iterable)) {
            return !((Collection) iterable).isEmpty();
        }
        return iterable.iterator().hasNext();
    }

    public static final Map associateBy(Iterable iterable, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(iterable, function1);
        Intrinsics.A03(function12, 2);
        LinkedHashMap A11 = AnonymousClass002.A11(AnonymousClass000.A06(AnonymousClass001.A05(iterable)));
        for (Object obj : iterable) {
            A11.put(function1.invoke(obj), function12.invoke(obj));
        }
        return A11;
    }

    public static final Map associateByTo(Iterable iterable, Map map, Function1 function1) {
        AnonymousClass000.A1L(iterable, map);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        while (A10.hasNext()) {
            Object next = A10.next();
            map.put(function1.invoke(next), next);
        }
        return map;
    }

    public static final List chunked(Iterable iterable, int i, Function1 function1) {
        AnonymousClass000.A1M(iterable, function1);
        return windowed(iterable, i, i, true, function1);
    }

    public static final int count(Iterable iterable) {
        if (AnonymousClass003.A0y(iterable)) {
            return ((Collection) iterable).size();
        }
        int i = 0;
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            it.next();
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return i;
    }

    public static final Object elementAt(List list, int i) {
        Intrinsics.A03(list, 0);
        return list.get(i);
    }

    public static final Object elementAtOrElse(List list, int i, Function1 function1) {
        AnonymousClass000.A1M(list, function1);
        if (i >= 0 && i <= AnonymousClass002.A0M(list)) {
            return list.get(i);
        }
        return AnonymousClass000.A0g(function1, i);
    }

    public static final Object elementAtOrNull(List list, int i) {
        Intrinsics.A03(list, 0);
        return getOrNull(list, i);
    }

    public static final Object findLast(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        ListIterator A12 = AnonymousClass002.A12(list);
        while (A12.hasPrevious()) {
            Object previous = A12.previous();
            if (AnonymousClass000.A1b(previous, function1)) {
                return previous;
            }
        }
        return null;
    }

    public static final Object first(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        if (iterable instanceof List) {
            return first((List) iterable);
        }
        Iterator it = iterable.iterator();
        if (it.hasNext()) {
            return it.next();
        }
        throw AnonymousClass003.A0Z("Collection is empty.");
    }

    public static final Object firstOrNull(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        if (iterable instanceof List) {
            List list = (List) iterable;
            if (list.isEmpty()) {
                return null;
            }
            return list.get(0);
        }
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        return it.next();
    }

    public static final Map groupBy(Iterable iterable, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(iterable, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        for (Object obj : iterable) {
            ((List) AnonymousClass000.A0d(obj, A14, function1)).add(function12.invoke(obj));
        }
        return A14;
    }

    public static final Map groupByTo(Iterable iterable, Map map, Function1 function1) {
        AnonymousClass000.A1L(iterable, map);
        Iterator A10 = AnonymousClass000.A10(iterable, function1);
        while (A10.hasNext()) {
            Object next = A10.next();
            ((List) AnonymousClass000.A0e(next, map, function1)).add(next);
        }
        return map;
    }

    public static final int indexOf(List list, Object obj) {
        Intrinsics.A03(list, 0);
        return list.indexOf(obj);
    }

    public static final int indexOfFirst(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        Iterator it = list.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (!AnonymousClass000.A1b(it.next(), function1)) {
                i++;
            } else {
                return i;
            }
        }
        return -1;
    }

    public static final int indexOfLast(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        ListIterator A12 = AnonymousClass002.A12(list);
        while (A12.hasPrevious()) {
            if (AnonymousClass000.A1b(A12.previous(), function1)) {
                return A12.nextIndex();
            }
        }
        return -1;
    }

    public static final Object last(Iterable iterable) {
        Object next;
        Intrinsics.A03(iterable, 0);
        if (iterable instanceof List) {
            return last((List) iterable);
        }
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass003.A0Z("Collection is empty.");
        }
        do {
            next = it.next();
        } while (it.hasNext());
        return next;
    }

    public static final int lastIndexOf(List list, Object obj) {
        Intrinsics.A03(list, 0);
        return list.lastIndexOf(obj);
    }

    public static final Object lastOrNull(Iterable iterable) {
        Object next;
        Intrinsics.A03(iterable, 0);
        if (iterable instanceof List) {
            List list = (List) iterable;
            if (list.isEmpty()) {
                return null;
            }
            return list.get(AnonymousClass002.A0M(list));
        }
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        do {
            next = it.next();
        } while (it.hasNext());
        return next;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m489maxOf(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (it.hasNext()) {
            Comparable A0U = AnonymousClass000.A0U(it.next(), function1);
            while (it.hasNext()) {
                A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(it.next(), function1));
            }
            return A0U;
        }
        throw AnonymousClass000.A18();
    }

    public static final Comparable maxOfOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(it.next(), function1);
        while (it.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(it.next(), function1));
        }
        return A0U;
    }

    /* renamed from: maxOrNull, reason: collision with other method in class */
    public static final Float m493maxOrNull(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (!A0z.hasNext()) {
            return null;
        }
        float A05 = AnonymousClass000.A05(A0z);
        while (A0z.hasNext()) {
            A05 = Math.max(A05, AnonymousClass000.A05(A0z));
        }
        return Float.valueOf(A05);
    }

    public static final double maxOrThrow(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (A0z.hasNext()) {
            double A03 = AnonymousClass000.A03(A0z);
            while (A0z.hasNext()) {
                A03 = Math.max(A03, AnonymousClass000.A03(A0z));
            }
            return A03;
        }
        throw AnonymousClass000.A18();
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m497minOf(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (it.hasNext()) {
            Comparable A0U = AnonymousClass000.A0U(it.next(), function1);
            while (it.hasNext()) {
                A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(it.next(), function1));
            }
            return A0U;
        }
        throw AnonymousClass000.A18();
    }

    public static final Comparable minOfOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(it.next(), function1);
        while (it.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(it.next(), function1));
        }
        return A0U;
    }

    /* renamed from: minOrNull, reason: collision with other method in class */
    public static final Float m501minOrNull(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (!A0z.hasNext()) {
            return null;
        }
        float A05 = AnonymousClass000.A05(A0z);
        while (A0z.hasNext()) {
            A05 = Math.min(A05, AnonymousClass000.A05(A0z));
        }
        return Float.valueOf(A05);
    }

    public static final double minOrThrow(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (A0z.hasNext()) {
            double A03 = AnonymousClass000.A03(A0z);
            while (A0z.hasNext()) {
                A03 = Math.min(A03, AnonymousClass000.A03(A0z));
            }
            return A03;
        }
        throw AnonymousClass000.A18();
    }

    public static final List minus(Iterable iterable, Object[] objArr) {
        AnonymousClass000.A1L(iterable, objArr);
        if (objArr.length == 0) {
            return toList(iterable);
        }
        Collection convertToSetForSetOperation = BrittleContainsOptimizationKt.convertToSetForSetOperation(objArr);
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            AnonymousClass003.A0s(A0v, convertToSetForSetOperation, it);
        }
        return A0v;
    }

    public static final boolean none(Iterable iterable) {
        if (AnonymousClass003.A0y(iterable)) {
            return ((Collection) iterable).isEmpty();
        }
        return !iterable.iterator().hasNext();
    }

    public static final List plus(Iterable iterable, Sequence sequence) {
        AnonymousClass000.A1L(iterable, sequence);
        ArrayList A0v = AnonymousClass000.A0v();
        CollectionsKt__MutableCollectionsKt.addAll(A0v, iterable);
        CollectionsKt__MutableCollectionsKt.addAll(A0v, sequence);
        return A0v;
    }

    public static final List plusElement(Collection collection, Object obj) {
        Intrinsics.A03(collection, 0);
        return plus(collection, obj);
    }

    public static final Object random(Collection collection) {
        return random(collection, AnonymousClass000.A1G(collection));
    }

    public static final Object randomOrNull(Collection collection) {
        return randomOrNull(collection, AnonymousClass000.A1G(collection));
    }

    public static final Iterable requireNoNulls(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        while (A0z.hasNext()) {
            if (A0z.next() == null) {
                throw AnonymousClass000.A0Y(AnonymousClass000.A0m(iterable, "null element found in "));
            }
        }
        return iterable;
    }

    public static final Object single(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        if (iterable instanceof List) {
            return single((List) iterable);
        }
        Iterator it = iterable.iterator();
        if (it.hasNext()) {
            Object next = it.next();
            if (!it.hasNext()) {
                return next;
            }
            throw AnonymousClass000.A0X("Collection has more than one element.");
        }
        throw AnonymousClass003.A0Z("Collection is empty.");
    }

    public static final Object singleOrNull(Iterable iterable) {
        Intrinsics.A03(iterable, 0);
        if (iterable instanceof List) {
            List list = (List) iterable;
            if (list.size() != 1) {
                return null;
            }
            return list.get(0);
        }
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Object next = it.next();
        if (it.hasNext()) {
            return null;
        }
        return next;
    }

    public static final List slice(List list, IntRange intRange) {
        AnonymousClass000.A1L(list, intRange);
        if (intRange.isEmpty()) {
            return EmptyList.INSTANCE;
        }
        return toList(list.subList(intRange.first, intRange.last + 1));
    }

    public static final double sumOfDouble(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        double d = 0.0d;
        while (A0z.hasNext()) {
            d += AnonymousClass000.A03(A0z);
        }
        return d;
    }

    public static final int sumOfInt(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        int i = 0;
        while (A0z.hasNext()) {
            i += AnonymousClass000.A0G(A0z);
        }
        return i;
    }

    public static final long sumOfLong(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        long j = 0;
        while (A0z.hasNext()) {
            j += AnonymousClass001.A0U(A0z.next());
        }
        return j;
    }

    public static final List toMutableList(Collection collection) {
        Intrinsics.A03(collection, 0);
        return AnonymousClass003.A0X(collection);
    }

    public static final List windowed(Iterable iterable, int i, int i2, boolean z, Function1 function1) {
        ArrayList A0v;
        AnonymousClass002.A1E(iterable, 0, function1);
        SlidingWindowKt.checkWindowSizeStep(i, i2);
        if ((iterable instanceof RandomAccess) && (iterable instanceof List)) {
            List list = (List) iterable;
            int size = list.size();
            int i3 = size / i2;
            int i4 = 1;
            if (size % i2 == 0) {
                i4 = 0;
            }
            A0v = AnonymousClass000.A0w(i3 + i4);
            MovingSubList movingSubList = new MovingSubList(list);
            int i5 = 0;
            while (i5 < size) {
                int i6 = size - i5;
                int i7 = i;
                if (i > i6) {
                    i7 = i6;
                }
                if (!z && i7 < i) {
                    break;
                }
                movingSubList.move(i5, i7 + i5);
                A0v.add(function1.invoke(movingSubList));
                i5 += i2;
                if (i5 < 0) {
                    break;
                }
            }
        } else {
            A0v = AnonymousClass000.A0v();
            Iterator windowedIterator = SlidingWindowKt.windowedIterator(iterable.iterator(), i, i2, z, true);
            while (windowedIterator.hasNext()) {
                A0v.add(AnonymousClass000.A0f(windowedIterator, function1));
            }
        }
        return A0v;
    }

    public static /* synthetic */ List windowed$default(Iterable iterable, int i, int i2, boolean z, int i3, Object obj) {
        if ((i3 & 2) != 0) {
            i2 = 1;
        }
        return windowed(iterable, i, i2, AnonymousClass001.A1W(i3, z));
    }

    public static final List zip(Iterable iterable, Object[] objArr, Function2 function2) {
        AnonymousClass000.A1L(iterable, objArr);
        int A0P = AnonymousClass002.A0P(objArr, function2);
        ArrayList A0x = AnonymousClass000.A0x(iterable, A0P);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= A0P) {
                break;
            }
            AnonymousClass002.A1G(obj, objArr[i], A0x, function2);
            i++;
        }
        return A0x;
    }

    public static final List zipWithNext(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (!A0z.hasNext()) {
            return EmptyList.INSTANCE;
        }
        ArrayList A0v = AnonymousClass000.A0v();
        Object next = A0z.next();
        while (A0z.hasNext()) {
            Object next2 = A0z.next();
            AnonymousClass000.A1P(next, next2, A0v);
            next = next2;
        }
        return A0v;
    }

    public static final int count(Collection collection) {
        return AnonymousClass001.A0H(collection);
    }

    public static final Object first(List list) {
        Intrinsics.A03(list, 0);
        if (!list.isEmpty()) {
            return list.get(0);
        }
        throw AnonymousClass003.A0Z("List is empty.");
    }

    public static final Object firstOrNull(List list) {
        Intrinsics.A03(list, 0);
        if (list.isEmpty()) {
            return null;
        }
        return list.get(0);
    }

    public static final Object last(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        ListIterator A12 = AnonymousClass002.A12(list);
        while (A12.hasPrevious()) {
            Object previous = A12.previous();
            if (AnonymousClass000.A1b(previous, function1)) {
                return previous;
            }
        }
        throw AnonymousClass003.A0Z("List contains no element matching the predicate.");
    }

    public static final Object lastOrNull(List list, Function1 function1) {
        AnonymousClass000.A1L(list, function1);
        ListIterator A12 = AnonymousClass002.A12(list);
        while (A12.hasPrevious()) {
            Object previous = A12.previous();
            if (AnonymousClass000.A1b(previous, function1)) {
                return previous;
            }
        }
        return null;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m488maxOf(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (it.hasNext()) {
            float A04 = AnonymousClass000.A04(it.next(), function1);
            while (it.hasNext()) {
                A04 = Math.max(A04, AnonymousClass000.A04(it.next(), function1));
            }
            return A04;
        }
        throw AnonymousClass000.A18();
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m491maxOfOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        float A04 = AnonymousClass000.A04(it.next(), function1);
        while (it.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(it.next(), function1));
        }
        return Float.valueOf(A04);
    }

    public static final Comparable maxOrNull(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (!A0z.hasNext()) {
            return null;
        }
        Comparable comparable = (Comparable) A0z.next();
        while (A0z.hasNext()) {
            comparable = AnonymousClass001.A0i(comparable, (Comparable) A0z.next());
        }
        return comparable;
    }

    /* renamed from: maxOrThrow, reason: collision with other method in class */
    public static final float m494maxOrThrow(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (A0z.hasNext()) {
            float A05 = AnonymousClass000.A05(A0z);
            while (A0z.hasNext()) {
                A05 = Math.max(A05, AnonymousClass000.A05(A0z));
            }
            return A05;
        }
        throw AnonymousClass000.A18();
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m496minOf(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (it.hasNext()) {
            float A04 = AnonymousClass000.A04(it.next(), function1);
            while (it.hasNext()) {
                A04 = Math.min(A04, AnonymousClass000.A04(it.next(), function1));
            }
            return A04;
        }
        throw AnonymousClass000.A18();
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m499minOfOrNull(Iterable iterable, Function1 function1) {
        AnonymousClass000.A1L(iterable, function1);
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        float A04 = AnonymousClass000.A04(it.next(), function1);
        while (it.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(it.next(), function1));
        }
        return Float.valueOf(A04);
    }

    public static final Comparable minOrNull(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (!A0z.hasNext()) {
            return null;
        }
        Comparable comparable = (Comparable) A0z.next();
        while (A0z.hasNext()) {
            comparable = AnonymousClass001.A0j(comparable, (Comparable) A0z.next());
        }
        return comparable;
    }

    /* renamed from: minOrThrow, reason: collision with other method in class */
    public static final float m502minOrThrow(Iterable iterable) {
        Iterator A0z = AnonymousClass000.A0z(iterable);
        if (A0z.hasNext()) {
            float A05 = AnonymousClass000.A05(A0z);
            while (A0z.hasNext()) {
                A05 = Math.min(A05, AnonymousClass000.A05(A0z));
            }
            return A05;
        }
        throw AnonymousClass000.A18();
    }

    public static final List minus(Iterable iterable, Iterable iterable2) {
        AnonymousClass000.A1L(iterable, iterable2);
        Collection convertToSetForSetOperationWith = BrittleContainsOptimizationKt.convertToSetForSetOperationWith(iterable2, iterable);
        if (convertToSetForSetOperationWith.isEmpty()) {
            return toList(iterable);
        }
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            AnonymousClass003.A0s(A0v, convertToSetForSetOperationWith, it);
        }
        return A0v;
    }

    public static final List plus(Iterable iterable, Object obj) {
        if (AnonymousClass003.A0y(iterable)) {
            return plus((Collection) iterable, obj);
        }
        ArrayList A0v = AnonymousClass000.A0v();
        CollectionsKt__MutableCollectionsKt.addAll(A0v, iterable);
        A0v.add(obj);
        return A0v;
    }

    public static final Object single(List list) {
        Intrinsics.A03(list, 0);
        int size = list.size();
        if (size != 0) {
            if (size == 1) {
                return list.get(0);
            }
            throw AnonymousClass000.A0X("List has more than one element.");
        }
        throw AnonymousClass003.A0Z("List is empty.");
    }

    public static final Object singleOrNull(List list) {
        Intrinsics.A03(list, 0);
        if (list.size() == 1) {
            return list.get(0);
        }
        return null;
    }

    public static final List zip(Iterable iterable, Iterable iterable2, Function2 function2) {
        AnonymousClass000.A1L(iterable, iterable2);
        Iterator A10 = AnonymousClass000.A10(iterable, function2);
        Iterator it = iterable2.iterator();
        ArrayList A0w = AnonymousClass000.A0w(Math.min(CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable, 10), CollectionsKt__IterablesKt.collectionSizeOrDefault(iterable2, 10)));
        while (A10.hasNext() && it.hasNext()) {
            AnonymousClass002.A1G(A10.next(), it.next(), A0w, function2);
        }
        return A0w;
    }

    public static final Object last(List list) {
        Intrinsics.A03(list, 0);
        if (!list.isEmpty()) {
            return list.get(AnonymousClass002.A0M(list));
        }
        throw AnonymousClass003.A0Z("List is empty.");
    }

    public static final Object lastOrNull(List list) {
        Intrinsics.A03(list, 0);
        if (list.isEmpty()) {
            return null;
        }
        return list.get(AnonymousClass002.A0M(list));
    }

    public static final List minus(Iterable iterable, Sequence sequence) {
        AnonymousClass000.A1L(iterable, sequence);
        Collection convertToSetForSetOperation = BrittleContainsOptimizationKt.convertToSetForSetOperation(sequence);
        if (convertToSetForSetOperation.isEmpty()) {
            return toList(iterable);
        }
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            AnonymousClass003.A0s(A0v, convertToSetForSetOperation, it);
        }
        return A0v;
    }

    public static final List plus(Collection collection, Object obj) {
        ArrayList A0w = AnonymousClass000.A0w(AnonymousClass001.A0H(collection) + 1);
        A0w.addAll(collection);
        A0w.add(obj);
        return A0w;
    }

    public static final List zip(Iterable iterable, Object[] objArr) {
        AnonymousClass000.A1L(iterable, objArr);
        int length = objArr.length;
        ArrayList A0x = AnonymousClass000.A0x(iterable, length);
        int i = 0;
        for (Object obj : iterable) {
            if (i >= length) {
                break;
            }
            AnonymousClass000.A1P(obj, objArr[i], A0x);
            i++;
        }
        return A0x;
    }

    public static final List plus(Collection collection, Sequence sequence) {
        AnonymousClass000.A1L(collection, sequence);
        ArrayList A0w = AnonymousClass000.A0w(collection.size() + 10);
        A0w.addAll(collection);
        CollectionsKt__MutableCollectionsKt.addAll(A0w, sequence);
        return A0w;
    }

    public static final List plus(Collection collection, Object[] objArr) {
        AnonymousClass000.A1L(collection, objArr);
        ArrayList A0w = AnonymousClass000.A0w(collection.size() + objArr.length);
        A0w.addAll(collection);
        CollectionsKt__MutableCollectionsKt.addAll(A0w, objArr);
        return A0w;
    }

    public static final List plus(Iterable iterable, Object[] objArr) {
        AnonymousClass000.A1L(iterable, objArr);
        if (iterable instanceof Collection) {
            return plus((Collection) iterable, objArr);
        }
        ArrayList A0v = AnonymousClass000.A0v();
        CollectionsKt__MutableCollectionsKt.addAll(A0v, iterable);
        CollectionsKt__MutableCollectionsKt.addAll(A0v, objArr);
        return A0v;
    }

    public static final List plus(Iterable iterable, Iterable iterable2) {
        AnonymousClass000.A1L(iterable, iterable2);
        if (iterable instanceof Collection) {
            return plus((Collection) iterable, iterable2);
        }
        ArrayList A0v = AnonymousClass000.A0v();
        CollectionsKt__MutableCollectionsKt.addAll(A0v, iterable);
        CollectionsKt__MutableCollectionsKt.addAll(A0v, iterable2);
        return A0v;
    }
}
