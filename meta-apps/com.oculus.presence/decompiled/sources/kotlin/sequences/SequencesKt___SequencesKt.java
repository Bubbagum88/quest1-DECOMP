package kotlin.sequences;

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
import kotlin.collections.BrittleContainsOptimizationKt;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.collections.CollectionsKt__MutableCollectionsJVMKt;
import kotlin.collections.CollectionsKt__MutableCollectionsKt;
import kotlin.collections.CollectionsKt___CollectionsKt$asSequence$$inlined$Sequence$1;
import kotlin.collections.Grouping;
import kotlin.collections.IndexedValue;
import kotlin.collections.SetsKt__SetsKt;
import kotlin.collections.SlidingWindowKt;
import kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareBy$2;
import kotlin.comparisons.ComparisonsKt__ComparisonsKt$compareByDescending$1;
import kotlin.comparisons.ReverseOrderComparator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class SequencesKt___SequencesKt extends SequencesKt___SequencesJvmKt {
    public static final boolean all(Sequence sequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sequence, function1);
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            if (!AnonymousClass000.A1b(it.next(), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final boolean any(Sequence sequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sequence, function1);
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            if (AnonymousClass000.A1b(it.next(), function1)) {
                return A1Z;
            }
        }
        return false;
    }

    public static final Iterable asIterable(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return new SequencesKt___SequencesKt$asIterable$$inlined$Iterable$1(sequence);
    }

    public static final Sequence asSequence(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return sequence;
    }

    public static final Sequence chunked(Sequence sequence, int i) {
        Intrinsics.A03(sequence, 0);
        return SlidingWindowKt.windowedSequence(sequence, i, i, true, false);
    }

    public static final boolean contains(Sequence sequence, Object obj) {
        Intrinsics.A03(sequence, 0);
        return AnonymousClass001.A1T(indexOf(sequence, obj));
    }

    public static final Sequence distinct(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        SequencesKt___SequencesKt$distinct$1 sequencesKt___SequencesKt$distinct$1 = new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$distinct$1
            @Override // kotlin.jvm.functions.Function1
            public final Object invoke(Object obj) {
                return obj;
            }
        };
        AnonymousClass000.A1L(sequence, sequencesKt___SequencesKt$distinct$1);
        return new DistinctSequence(sequence, sequencesKt___SequencesKt$distinct$1);
    }

    public static final Sequence drop(Sequence sequence, int i) {
        Intrinsics.A03(sequence, 0);
        if (i >= 0) {
            return i != 0 ? sequence instanceof DropTakeSequence ? ((DropTakeSequence) sequence).drop(i) : new DropSequence(sequence, i) : sequence;
        }
        throw C00170Hu.A01(i);
    }

    public static final Object elementAt(Sequence sequence, final int i) {
        Intrinsics.A03(sequence, 0);
        return elementAtOrElse(sequence, i, new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$elementAt$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            public final Object invoke(int i2) {
                throw new IndexOutOfBoundsException(C00170Hu.A06("Sequence doesn't contain element at index ", i, '.'));
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                invoke(AnonymousClass001.A07(obj));
                throw null;
            }
        });
    }

    public static final Object elementAtOrNull(Sequence sequence, int i) {
        Intrinsics.A03(sequence, 0);
        if (i >= 0) {
            int i2 = 0;
            for (Object obj : sequence) {
                int i3 = i2 + 1;
                if (i == i2) {
                    return obj;
                }
                i2 = i3;
            }
        }
        return null;
    }

    public static final /* synthetic */ Sequence filterIsInstance(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final Sequence filterNotNull(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        Sequence filterNot = filterNot(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$filterNotNull$1
            @Override // kotlin.jvm.functions.Function1
            public final Boolean invoke(Object obj) {
                return Boolean.valueOf(AnonymousClass001.A1Y(obj));
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                return Boolean.valueOf(AnonymousClass001.A1Y(obj));
            }
        });
        Intrinsics.checkNotNull(filterNot, "null cannot be cast to non-null type kotlin.sequences.Sequence<T of kotlin.sequences.SequencesKt___SequencesKt.filterNotNull>");
        return filterNot;
    }

    public static final String joinToString(Sequence sequence, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1) {
        AnonymousClass000.A1L(sequence, charSequence);
        AnonymousClass000.A1O(charSequence2, charSequence3);
        Intrinsics.A03(charSequence4, 5);
        StringBuilder A0z = AnonymousClass001.A0z();
        joinTo(sequence, A0z, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
        return AnonymousClass001.A0u(A0z);
    }

    public static final Sequence minusElement(Sequence sequence, Object obj) {
        Intrinsics.A03(sequence, 0);
        return new SequencesKt___SequencesKt$minus$1(sequence, obj);
    }

    public static final boolean none(Sequence sequence, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(sequence, function1);
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            if (AnonymousClass000.A1b(it.next(), function1)) {
                return false;
            }
        }
        return A1Z;
    }

    public static final Sequence plus(Sequence sequence, Object obj) {
        Intrinsics.A03(sequence, 0);
        return SequencesKt__SequencesKt.flatten(SequencesKt__SequencesKt.sequenceOf(sequence, SequencesKt__SequencesKt.sequenceOf(obj)));
    }

    public static final Sequence plusElement(Sequence sequence, Object obj) {
        Intrinsics.A03(sequence, 0);
        return plus(sequence, obj);
    }

    public static final Sequence requireNoNulls(final Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return new TransformingSequence(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$requireNoNulls$1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final Object invoke(Object obj) {
                if (obj != null) {
                    return obj;
                }
                StringBuilder A0o = AnonymousClass000.A0o("null element found in ");
                A0o.append(Sequence.this);
                throw AnonymousClass000.A0Y(A0o);
            }
        });
    }

    public static final Sequence sorted(final Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return new Sequence() { // from class: kotlin.sequences.SequencesKt___SequencesKt$sorted$1
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                List mutableList = SequencesKt___SequencesKt.toMutableList(Sequence.this);
                CollectionsKt__MutableCollectionsJVMKt.sort(mutableList);
                return mutableList.iterator();
            }
        };
    }

    public static final Sequence take(Sequence sequence, int i) {
        Intrinsics.A03(sequence, 0);
        if (i >= 0) {
            return i == 0 ? EmptySequence.INSTANCE : sequence instanceof DropTakeSequence ? ((DropTakeSequence) sequence).take(i) : new TakeSequence(sequence, i);
        }
        throw C00170Hu.A01(i);
    }

    public static final HashSet toHashSet(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        HashSet A0w = AnonymousClass002.A0w();
        toCollection(sequence, A0w);
        return A0w;
    }

    public static final List toList(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        ArrayList A0v = AnonymousClass000.A0v();
        toCollection(sequence, A0v);
        return CollectionsKt__CollectionsKt.optimizeReadOnlyList(A0v);
    }

    public static final List toMutableList(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        ArrayList A0v = AnonymousClass000.A0v();
        toCollection(sequence, A0v);
        return A0v;
    }

    public static final Set toMutableSet(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            linkedHashSet.add(it.next());
        }
        return linkedHashSet;
    }

    public static final Set toSet(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        toCollection(sequence, linkedHashSet);
        return SetsKt__SetsKt.optimizeReadOnlySet(linkedHashSet);
    }

    public static final Sequence windowed(Sequence sequence, int i, int i2, boolean z) {
        Intrinsics.A03(sequence, 0);
        return SlidingWindowKt.windowedSequence(sequence, i, i2, z, false);
    }

    public static final Sequence withIndex(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return new IndexingSequence(sequence);
    }

    public static /* synthetic */ Appendable joinTo$default(Sequence sequence, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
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
        joinTo(sequence, appendable, charSequence7, charSequence6, charSequence8, A04, charSequence5, function12);
        return appendable;
    }

    public static /* synthetic */ String joinToString$default(Sequence sequence, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, Function1 function1, int i2, Object obj) {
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
        return joinToString(sequence, charSequence, charSequence2, charSequence3, i, charSequence4, function1);
    }

    public static /* synthetic */ Sequence windowed$default(Sequence sequence, int i, int i2, boolean z, Function1 function1, int i3, Object obj) {
        if ((i3 & 2) != 0) {
            i2 = 1;
        }
        return windowed(sequence, i, i2, AnonymousClass001.A1W(i3, z), function1);
    }

    public static final Map associate(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            Pair pair = (Pair) AnonymousClass000.A0f(it, function1);
            A0Y.put(pair.first, pair.second);
        }
        return A0Y;
    }

    public static final Map associateBy(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (Object obj : sequence) {
            A0Y.put(function1.invoke(obj), obj);
        }
        return A0Y;
    }

    public static final Map associateByTo(Sequence sequence, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(sequence, map);
        AnonymousClass000.A1O(function1, function12);
        for (Object obj : sequence) {
            map.put(function1.invoke(obj), function12.invoke(obj));
        }
        return map;
    }

    public static final Map associateTo(Sequence sequence, Map map, Function1 function1) {
        AnonymousClass000.A1L(sequence, map);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        while (A11.hasNext()) {
            Pair pair = (Pair) AnonymousClass000.A0f(A11, function1);
            map.put(pair.first, pair.second);
        }
        return map;
    }

    public static final Map associateWith(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (Object obj : sequence) {
            A0Y.put(obj, function1.invoke(obj));
        }
        return A0Y;
    }

    public static final Map associateWithTo(Sequence sequence, Map map, Function1 function1) {
        AnonymousClass000.A1L(sequence, map);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        while (A11.hasNext()) {
            Object next = A11.next();
            map.put(next, function1.invoke(next));
        }
        return map;
    }

    public static final double averageOfByte(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        double d = 0.0d;
        int i = 0;
        while (A13.hasNext()) {
            d += AnonymousClass003.A00(A13.next());
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfDouble(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        double d = 0.0d;
        int i = 0;
        while (A13.hasNext()) {
            d += AnonymousClass000.A03(A13);
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfFloat(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        double d = 0.0d;
        int i = 0;
        while (A13.hasNext()) {
            d += AnonymousClass000.A05(A13);
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfInt(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        double d = 0.0d;
        int i = 0;
        while (A13.hasNext()) {
            d += AnonymousClass000.A0G(A13);
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfLong(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        double d = 0.0d;
        int i = 0;
        while (A13.hasNext()) {
            d += AnonymousClass001.A0U(A13.next());
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final double averageOfShort(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        double d = 0.0d;
        int i = 0;
        while (A13.hasNext()) {
            d += AnonymousClass003.A0d(A13.next());
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return AnonymousClass000.A01(d, i);
    }

    public static final int count(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (AnonymousClass000.A1b(it.next(), function1) && (i = i + 1) < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return i;
    }

    public static final Sequence distinctBy(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return new DistinctSequence(sequence, function1);
    }

    public static final Sequence dropWhile(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return new DropWhileSequence(sequence, function1);
    }

    public static final Object elementAtOrElse(Sequence sequence, int i, Function1 function1) {
        AnonymousClass000.A1M(sequence, function1);
        if (i >= 0) {
            int i2 = 0;
            for (Object obj : sequence) {
                int i3 = i2 + 1;
                if (i == i2) {
                    return obj;
                }
                i2 = i3;
            }
        }
        return AnonymousClass000.A0g(function1, i);
    }

    public static final Sequence filter(Sequence sequence, Function1 function1) {
        return new FilteringSequence(sequence, AnonymousClass000.A1Z(sequence, function1), function1);
    }

    public static final Sequence filterIndexed(Sequence sequence, final Function2 function2) {
        return new TransformingSequence(new FilteringSequence(new IndexingSequence(sequence), AnonymousClass000.A1Z(sequence, function2), new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final Boolean invoke(IndexedValue indexedValue) {
                Intrinsics.A03(indexedValue, 0);
                return (Boolean) Function2.this.invoke(Integer.valueOf(indexedValue.index), indexedValue.value);
            }
        }), new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$2
            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                IndexedValue indexedValue = (IndexedValue) obj;
                Intrinsics.A03(indexedValue, 0);
                return indexedValue.value;
            }

            public final Object invoke(IndexedValue indexedValue) {
                Intrinsics.A03(indexedValue, 0);
                return indexedValue.value;
            }
        });
    }

    public static final Collection filterIndexedTo(Sequence sequence, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function2, sequence);
        int i = 0;
        while (A11.hasNext()) {
            Object next = A11.next();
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

    public static final /* synthetic */ Collection filterIsInstanceTo(Sequence sequence, Collection collection) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator it = sequence.iterator();
        if (!it.hasNext()) {
            return collection;
        }
        it.next();
        Intrinsics.throwUndefinedForReified();
        throw null;
    }

    public static final Sequence filterNot(Sequence sequence, Function1 function1) {
        return new FilteringSequence(sequence, AnonymousClass000.A1Y(sequence, function1), function1);
    }

    public static final Collection filterNotNullTo(Sequence sequence, Collection collection) {
        AnonymousClass000.A1L(sequence, collection);
        for (Object obj : sequence) {
            if (obj != null) {
                collection.add(obj);
            }
        }
        return collection;
    }

    public static final Collection filterNotTo(Sequence sequence, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        while (A11.hasNext()) {
            Object next = A11.next();
            if (!AnonymousClass000.A1b(next, function1)) {
                collection.add(next);
            }
        }
        return collection;
    }

    public static final Collection filterTo(Sequence sequence, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        while (A11.hasNext()) {
            Object next = A11.next();
            if (AnonymousClass000.A1b(next, function1)) {
                collection.add(next);
            }
        }
        return collection;
    }

    public static final Object find(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        for (Object obj : sequence) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return obj;
            }
        }
        return null;
    }

    public static final Object findLast(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Object obj = null;
        for (Object obj2 : sequence) {
            if (AnonymousClass000.A1b(obj2, function1)) {
                obj = obj2;
            }
        }
        return obj;
    }

    public static final Object first(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        for (Object obj : sequence) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return obj;
            }
        }
        throw AnonymousClass003.A0Z("Sequence contains no element matching the predicate.");
    }

    public static final Object firstNotNullOf(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            Object A0f = AnonymousClass000.A0f(it, function1);
            if (A0f != null) {
                return A0f;
            }
        }
        throw AnonymousClass003.A0Z("No element of the sequence was transformed to a non-null value.");
    }

    public static final Object firstNotNullOfOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            Object A0f = AnonymousClass000.A0f(it, function1);
            if (A0f != null) {
                return A0f;
            }
        }
        return null;
    }

    public static final Object firstOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        for (Object obj : sequence) {
            if (AnonymousClass000.A1b(obj, function1)) {
                return obj;
            }
        }
        return null;
    }

    public static final Sequence flatMap(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return new FlatteningSequence(sequence, function1, SequencesKt___SequencesKt$flatMap$2.INSTANCE);
    }

    public static final Sequence flatMapIndexedIterable(Sequence sequence, Function2 function2) {
        AnonymousClass000.A1L(sequence, function2);
        return SequencesKt__SequencesKt.flatMapIndexed(sequence, function2, SequencesKt___SequencesKt$flatMapIndexed$1.INSTANCE);
    }

    public static final Collection flatMapIndexedIterableTo(Sequence sequence, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function2, sequence);
        int i = 0;
        while (A11.hasNext()) {
            Object next = A11.next();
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

    public static final Sequence flatMapIndexedSequence(Sequence sequence, Function2 function2) {
        AnonymousClass000.A1L(sequence, function2);
        return SequencesKt__SequencesKt.flatMapIndexed(sequence, function2, SequencesKt___SequencesKt$flatMapIndexed$2.INSTANCE);
    }

    public static final Collection flatMapIndexedSequenceTo(Sequence sequence, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function2, sequence);
        int i = 0;
        while (A11.hasNext()) {
            Object next = A11.next();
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

    public static final Sequence flatMapIterable(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return new FlatteningSequence(sequence, function1, SequencesKt___SequencesKt$flatMap$1.INSTANCE);
    }

    public static final Collection flatMapIterableTo(Sequence sequence, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        while (A11.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(collection, (Iterable) AnonymousClass000.A0f(A11, function1));
        }
        return collection;
    }

    public static final Collection flatMapTo(Sequence sequence, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        while (A11.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(collection, (Sequence) AnonymousClass000.A0f(A11, function1));
        }
        return collection;
    }

    public static final Object fold(Sequence sequence, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sequence, function2);
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            obj = AnonymousClass003.A0O(obj, it, function2);
        }
        return obj;
    }

    public static final Object foldIndexed(Sequence sequence, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sequence, function3);
        int i = 0;
        for (Object obj2 : sequence) {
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

    public static final void forEach(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            function1.invoke(it.next());
        }
    }

    public static final void forEachIndexed(Sequence sequence, Function2 function2) {
        AnonymousClass000.A1L(sequence, function2);
        int i = 0;
        for (Object obj : sequence) {
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            function2.invoke(Integer.valueOf(i), obj);
            i = i2;
        }
    }

    public static final Map groupBy(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        for (Object obj : sequence) {
            ((List) AnonymousClass000.A0d(obj, A0Y, function1)).add(obj);
        }
        return A0Y;
    }

    public static final Map groupByTo(Sequence sequence, Map map, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(sequence, map);
        AnonymousClass000.A1O(function1, function12);
        for (Object obj : sequence) {
            ((List) AnonymousClass000.A0e(obj, map, function1)).add(function12.invoke(obj));
        }
        return map;
    }

    public static final Grouping groupingBy(final Sequence sequence, final Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return new Grouping() { // from class: kotlin.sequences.SequencesKt___SequencesKt$groupingBy$1
            @Override // kotlin.collections.Grouping
            public Object keyOf(Object obj) {
                return function1.invoke(obj);
            }

            @Override // kotlin.collections.Grouping
            public Iterator sourceIterator() {
                return Sequence.this.iterator();
            }
        };
    }

    public static final int indexOf(Sequence sequence, Object obj) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        int i = 0;
        while (A13.hasNext()) {
            Object next = A13.next();
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            if (Intrinsics.areEqual(obj, next)) {
                return i;
            }
            i++;
        }
        return -1;
    }

    public static final int indexOfFirst(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        int i = 0;
        for (Object obj : sequence) {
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

    public static final int indexOfLast(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        int i = -1;
        int i2 = 0;
        for (Object obj : sequence) {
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
    public static final java.lang.Appendable joinTo(kotlin.sequences.Sequence r4, java.lang.Appendable r5, java.lang.CharSequence r6, java.lang.CharSequence r7, java.lang.CharSequence r8, int r9, java.lang.CharSequence r10, kotlin.jvm.functions.Function1 r11) {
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.sequences.SequencesKt___SequencesKt.joinTo(kotlin.sequences.Sequence, java.lang.Appendable, java.lang.CharSequence, java.lang.CharSequence, java.lang.CharSequence, int, java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.Appendable");
    }

    public static final Object last(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Object obj = null;
        boolean z = false;
        for (Object obj2 : sequence) {
            if (AnonymousClass000.A1b(obj2, function1)) {
                z = true;
                obj = obj2;
            }
        }
        if (z) {
            return obj;
        }
        throw AnonymousClass003.A0Z("Sequence contains no element matching the predicate.");
    }

    public static final int lastIndexOf(Sequence sequence, Object obj) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        int i = -1;
        int i2 = 0;
        while (A13.hasNext()) {
            Object next = A13.next();
            if (i2 < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            if (Intrinsics.areEqual(obj, next)) {
                i = i2;
            }
            i2++;
        }
        return i;
    }

    public static final Object lastOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Object obj = null;
        for (Object obj2 : sequence) {
            if (AnonymousClass000.A1b(obj2, function1)) {
                obj = obj2;
            }
        }
        return obj;
    }

    public static final Sequence map(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return new TransformingSequence(sequence, function1);
    }

    public static final Sequence mapIndexed(Sequence sequence, Function2 function2) {
        AnonymousClass000.A1L(sequence, function2);
        return new TransformingIndexedSequence(sequence, function2);
    }

    public static final Sequence mapIndexedNotNull(Sequence sequence, Function2 function2) {
        AnonymousClass000.A1L(sequence, function2);
        return filterNotNull(new TransformingIndexedSequence(sequence, function2));
    }

    public static final Collection mapIndexedNotNullTo(Sequence sequence, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function2, sequence);
        int i = 0;
        while (A11.hasNext()) {
            Object next = A11.next();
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

    public static final Collection mapIndexedTo(Sequence sequence, Collection collection, Function2 function2) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function2, sequence);
        int i = 0;
        while (A11.hasNext()) {
            Object next = A11.next();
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

    public static final Sequence mapNotNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return filterNotNull(new TransformingSequence(sequence, function1));
    }

    public static final Collection mapNotNullTo(Sequence sequence, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        while (A11.hasNext()) {
            Object A0f = AnonymousClass000.A0f(A11, function1);
            if (A0f != null) {
                collection.add(A0f);
            }
        }
        return collection;
    }

    public static final Collection mapTo(Sequence sequence, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        while (A11.hasNext()) {
            collection.add(AnonymousClass000.A0f(A11, function1));
        }
        return collection;
    }

    public static final Object maxByOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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

    public static final Object maxByOrThrow(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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

    public static final double maxOf(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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
    public static final Double m1348maxOfOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        if (!it.hasNext()) {
            return null;
        }
        double A02 = AnonymousClass000.A02(it.next(), function1);
        while (it.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(it.next(), function1));
        }
        return Double.valueOf(A02);
    }

    public static final Object maxOfWith(Sequence sequence, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(sequence, comparator);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        if (!A11.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object A0f = AnonymousClass000.A0f(A11, function1);
        while (A11.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A11, function1);
            if (comparator.compare(A0f, A0f2) < 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    public static final Object maxOfWithOrNull(Sequence sequence, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(sequence, comparator);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        if (!A11.hasNext()) {
            return null;
        }
        Object A0f = AnonymousClass000.A0f(A11, function1);
        while (A11.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A11, function1);
            if (comparator.compare(A0f, A0f2) < 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    /* renamed from: maxOrNull, reason: collision with other method in class */
    public static final Double m1350maxOrNull(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            return null;
        }
        double A03 = AnonymousClass000.A03(A13);
        while (A13.hasNext()) {
            A03 = Math.max(A03, AnonymousClass000.A03(A13));
        }
        return Double.valueOf(A03);
    }

    /* renamed from: maxOrThrow, reason: collision with other method in class */
    public static final Comparable m1353maxOrThrow(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Comparable comparable = (Comparable) A13.next();
        while (A13.hasNext()) {
            comparable = AnonymousClass001.A0i(comparable, (Comparable) A13.next());
        }
        return comparable;
    }

    public static final Object maxWithOrNull(Sequence sequence, Comparator comparator) {
        AnonymousClass000.A1L(sequence, comparator);
        Iterator it = sequence.iterator();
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

    public static final Object maxWithOrThrow(Sequence sequence, Comparator comparator) {
        AnonymousClass000.A1L(sequence, comparator);
        Iterator it = sequence.iterator();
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

    public static final Object minByOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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

    public static final Object minByOrThrow(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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

    public static final double minOf(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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
    public static final Double m1356minOfOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        if (!it.hasNext()) {
            return null;
        }
        double A02 = AnonymousClass000.A02(it.next(), function1);
        while (it.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(it.next(), function1));
        }
        return Double.valueOf(A02);
    }

    public static final Object minOfWith(Sequence sequence, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(sequence, comparator);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        if (!A11.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object A0f = AnonymousClass000.A0f(A11, function1);
        while (A11.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A11, function1);
            if (comparator.compare(A0f, A0f2) > 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    public static final Object minOfWithOrNull(Sequence sequence, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(sequence, comparator);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        if (!A11.hasNext()) {
            return null;
        }
        Object A0f = AnonymousClass000.A0f(A11, function1);
        while (A11.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A11, function1);
            if (comparator.compare(A0f, A0f2) > 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    /* renamed from: minOrNull, reason: collision with other method in class */
    public static final Double m1358minOrNull(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            return null;
        }
        double A03 = AnonymousClass000.A03(A13);
        while (A13.hasNext()) {
            A03 = Math.min(A03, AnonymousClass000.A03(A13));
        }
        return Double.valueOf(A03);
    }

    /* renamed from: minOrThrow, reason: collision with other method in class */
    public static final Comparable m1361minOrThrow(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Comparable comparable = (Comparable) A13.next();
        while (A13.hasNext()) {
            comparable = AnonymousClass001.A0j(comparable, (Comparable) A13.next());
        }
        return comparable;
    }

    public static final Object minWithOrNull(Sequence sequence, Comparator comparator) {
        AnonymousClass000.A1L(sequence, comparator);
        Iterator it = sequence.iterator();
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

    public static final Object minWithOrThrow(Sequence sequence, Comparator comparator) {
        AnonymousClass000.A1L(sequence, comparator);
        Iterator it = sequence.iterator();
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

    public static final Sequence minus(final Sequence sequence, final Object[] objArr) {
        AnonymousClass000.A1L(sequence, objArr);
        return objArr.length == 0 ? sequence : new Sequence() { // from class: kotlin.sequences.SequencesKt___SequencesKt$minus$2
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                final Collection convertToSetForSetOperation = BrittleContainsOptimizationKt.convertToSetForSetOperation(objArr);
                return SequencesKt___SequencesKt.filterNot(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$minus$2$iterator$1
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    @Override // kotlin.jvm.functions.Function1
                    public final Boolean invoke(Object obj) {
                        return Boolean.valueOf(convertToSetForSetOperation.contains(obj));
                    }
                }).iterator();
            }
        };
    }

    public static final Sequence onEach(Sequence sequence, final Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return new TransformingSequence(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$onEach$1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public final Object invoke(Object obj) {
                Function1.this.invoke(obj);
                return obj;
            }
        });
    }

    public static final Sequence onEachIndexed(Sequence sequence, final Function2 function2) {
        AnonymousClass000.A1L(sequence, function2);
        return new TransformingIndexedSequence(sequence, new Function2() { // from class: kotlin.sequences.SequencesKt___SequencesKt$onEachIndexed$1
            {
                super(2);
            }

            public final Object invoke(int i, Object obj) {
                Function2.this.invoke(Integer.valueOf(i), obj);
                return obj;
            }

            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                invoke(AnonymousClass001.A07(obj), obj2);
                return obj2;
            }
        });
    }

    public static final Pair partition(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        ArrayList A0v2 = AnonymousClass000.A0v();
        for (Object obj : sequence) {
            AnonymousClass002.A1K(obj, A0v, A0v2, AnonymousClass000.A1b(obj, function1) ? 1 : 0);
        }
        return new Pair(A0v, A0v2);
    }

    public static final Object reduce(Sequence sequence, Function2 function2) {
        AnonymousClass000.A1L(sequence, function2);
        Iterator it = sequence.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass003.A0W("Empty sequence can't be reduced.");
        }
        Object next = it.next();
        while (it.hasNext()) {
            next = AnonymousClass003.A0O(next, it, function2);
        }
        return next;
    }

    public static final Object reduceIndexed(Sequence sequence, Function3 function3) {
        AnonymousClass000.A1L(sequence, function3);
        Iterator it = sequence.iterator();
        if (!it.hasNext()) {
            throw AnonymousClass003.A0W("Empty sequence can't be reduced.");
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

    public static final Object reduceIndexedOrNull(Sequence sequence, Function3 function3) {
        AnonymousClass000.A1L(sequence, function3);
        Iterator it = sequence.iterator();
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

    public static final Object reduceOrNull(Sequence sequence, Function2 function2) {
        AnonymousClass000.A1L(sequence, function2);
        Iterator it = sequence.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Object next = it.next();
        while (it.hasNext()) {
            next = AnonymousClass003.A0O(next, it, function2);
        }
        return next;
    }

    public static final Sequence runningFold(Sequence sequence, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sequence, function2);
        return new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new SequencesKt___SequencesKt$runningFold$1(obj, sequence, function2, null));
    }

    public static final Sequence runningFoldIndexed(Sequence sequence, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sequence, function3);
        return new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new SequencesKt___SequencesKt$runningFoldIndexed$1(obj, sequence, function3, null));
    }

    public static final Sequence runningReduce(Sequence sequence, Function2 function2) {
        AnonymousClass000.A1L(sequence, function2);
        return new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new SequencesKt___SequencesKt$runningReduce$1(sequence, function2, null));
    }

    public static final Sequence runningReduceIndexed(Sequence sequence, Function3 function3) {
        AnonymousClass000.A1L(sequence, function3);
        return new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new SequencesKt___SequencesKt$runningReduceIndexed$1(sequence, function3, null));
    }

    public static final Sequence scan(Sequence sequence, Object obj, Function2 function2) {
        AnonymousClass000.A1M(sequence, function2);
        return runningFold(sequence, obj, function2);
    }

    public static final Sequence scanIndexed(Sequence sequence, Object obj, Function3 function3) {
        AnonymousClass000.A1M(sequence, function3);
        return runningFoldIndexed(sequence, obj, function3);
    }

    public static final Object single(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Object obj = null;
        boolean z = false;
        for (Object obj2 : sequence) {
            if (AnonymousClass000.A1b(obj2, function1)) {
                if (z) {
                    throw AnonymousClass000.A0X("Sequence contains more than one matching element.");
                }
                z = true;
                obj = obj2;
            }
        }
        if (z) {
            return obj;
        }
        throw AnonymousClass003.A0Z("Sequence contains no element matching the predicate.");
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0022, code lost:
    
        return null;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object singleOrNull(kotlin.sequences.Sequence r5, kotlin.jvm.functions.Function1 r6) {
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.sequences.SequencesKt___SequencesKt.singleOrNull(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):java.lang.Object");
    }

    public static final Sequence sortedBy(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return new SequencesKt___SequencesKt$sortedWith$1(sequence, new ComparisonsKt__ComparisonsKt$compareBy$2(function1));
    }

    public static final Sequence sortedByDescending(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return new SequencesKt___SequencesKt$sortedWith$1(sequence, new ComparisonsKt__ComparisonsKt$compareByDescending$1(function1));
    }

    public static final Sequence sortedDescending(Sequence sequence) {
        ReverseOrderComparator A14 = AnonymousClass002.A14(sequence);
        AnonymousClass000.A1L(sequence, A14);
        return new SequencesKt___SequencesKt$sortedWith$1(sequence, A14);
    }

    public static final Sequence sortedWith(Sequence sequence, Comparator comparator) {
        AnonymousClass000.A1L(sequence, comparator);
        return new SequencesKt___SequencesKt$sortedWith$1(sequence, comparator);
    }

    public static final int sumBy(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        int i = 0;
        while (it.hasNext()) {
            i = AnonymousClass000.A0F(it.next(), function1, i);
        }
        return i;
    }

    public static final double sumByDouble(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        double d = 0.0d;
        while (it.hasNext()) {
            d += AnonymousClass000.A02(it.next(), function1);
        }
        return d;
    }

    public static final int sumOfByte(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        int i = 0;
        while (A13.hasNext()) {
            i += AnonymousClass003.A00(A13.next());
        }
        return i;
    }

    public static final double sumOfDouble(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        double d = 0.0d;
        while (it.hasNext()) {
            d += AnonymousClass000.A02(it.next(), function1);
        }
        return d;
    }

    public static final float sumOfFloat(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        float f = 0.0f;
        while (A13.hasNext()) {
            f += AnonymousClass000.A05(A13);
        }
        return f;
    }

    public static final int sumOfInt(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        int i = 0;
        while (it.hasNext()) {
            i = AnonymousClass000.A0F(it.next(), function1, i);
        }
        return i;
    }

    public static final long sumOfLong(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        long j = 0;
        while (it.hasNext()) {
            j += AnonymousClass001.A0U(AnonymousClass000.A0f(it, function1));
        }
        return j;
    }

    public static final int sumOfShort(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        int i = 0;
        while (A13.hasNext()) {
            i += AnonymousClass003.A0d(A13.next());
        }
        return i;
    }

    public static final int sumOfUInt(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        int i = 0;
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            i += ((UInt) AnonymousClass000.A0f(it, function1)).data;
        }
        return i;
    }

    public static final long sumOfULong(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        long j = 0;
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            j += ((ULong) AnonymousClass000.A0f(it, function1)).data;
        }
        return j;
    }

    public static final Sequence takeWhile(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        return new TakeWhileSequence(sequence, function1);
    }

    public static final Collection toCollection(Sequence sequence, Collection collection) {
        AnonymousClass000.A1L(sequence, collection);
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
        return collection;
    }

    public static final Sequence zip(Sequence sequence, Sequence sequence2) {
        AnonymousClass000.A1L(sequence, sequence2);
        return new MergingSequence(sequence, sequence2, new Function2() { // from class: kotlin.sequences.SequencesKt___SequencesKt$zip$1
            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                return new Pair(obj, obj2);
            }

            @Override // kotlin.jvm.functions.Function2
            public final Pair invoke(Object obj, Object obj2) {
                return new Pair(obj, obj2);
            }
        });
    }

    public static final Sequence zipWithNext(Sequence sequence, Function2 function2) {
        AnonymousClass000.A1L(sequence, function2);
        return new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new SequencesKt___SequencesKt$zipWithNext$2(sequence, function2, null));
    }

    public static final boolean any(Sequence sequence) {
        return AnonymousClass000.A13(sequence).hasNext();
    }

    public static final Map associateBy(Sequence sequence, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(sequence, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        for (Object obj : sequence) {
            A14.put(function1.invoke(obj), function12.invoke(obj));
        }
        return A14;
    }

    public static final Map associateByTo(Sequence sequence, Map map, Function1 function1) {
        AnonymousClass000.A1L(sequence, map);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        while (A11.hasNext()) {
            Object next = A11.next();
            map.put(function1.invoke(next), next);
        }
        return map;
    }

    public static final Sequence chunked(Sequence sequence, int i, Function1 function1) {
        AnonymousClass000.A1M(sequence, function1);
        return windowed(sequence, i, i, true, function1);
    }

    public static final int count(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        int i = 0;
        while (A13.hasNext()) {
            A13.next();
            i++;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwCountOverflow();
                throw null;
            }
        }
        return i;
    }

    public static final Object first(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (A13.hasNext()) {
            return A13.next();
        }
        throw AnonymousClass003.A0Z("Sequence is empty.");
    }

    public static final Object firstOrNull(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            return null;
        }
        return A13.next();
    }

    public static final Map groupBy(Sequence sequence, Function1 function1, Function1 function12) {
        AnonymousClass000.A1L(sequence, function1);
        LinkedHashMap A14 = AnonymousClass000.A14(function12);
        for (Object obj : sequence) {
            ((List) AnonymousClass000.A0d(obj, A14, function1)).add(function12.invoke(obj));
        }
        return A14;
    }

    public static final Map groupByTo(Sequence sequence, Map map, Function1 function1) {
        AnonymousClass000.A1L(sequence, map);
        Iterator A11 = AnonymousClass000.A11(function1, sequence);
        while (A11.hasNext()) {
            Object next = A11.next();
            ((List) AnonymousClass000.A0e(next, map, function1)).add(next);
        }
        return map;
    }

    public static final Object last(Sequence sequence) {
        Object next;
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            throw AnonymousClass003.A0Z("Sequence is empty.");
        }
        do {
            next = A13.next();
        } while (A13.hasNext());
        return next;
    }

    public static final Object lastOrNull(Sequence sequence) {
        Object next;
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            return null;
        }
        do {
            next = A13.next();
        } while (A13.hasNext());
        return next;
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m1347maxOf(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        if (it.hasNext()) {
            Comparable A0U = AnonymousClass000.A0U(it.next(), function1);
            while (it.hasNext()) {
                A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(it.next(), function1));
            }
            return A0U;
        }
        throw AnonymousClass000.A18();
    }

    public static final Comparable maxOfOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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
    public static final Float m1351maxOrNull(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            return null;
        }
        float A05 = AnonymousClass000.A05(A13);
        while (A13.hasNext()) {
            A05 = Math.max(A05, AnonymousClass000.A05(A13));
        }
        return Float.valueOf(A05);
    }

    public static final double maxOrThrow(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (A13.hasNext()) {
            double A03 = AnonymousClass000.A03(A13);
            while (A13.hasNext()) {
                A03 = Math.max(A03, AnonymousClass000.A03(A13));
            }
            return A03;
        }
        throw AnonymousClass000.A18();
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m1355minOf(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        if (it.hasNext()) {
            Comparable A0U = AnonymousClass000.A0U(it.next(), function1);
            while (it.hasNext()) {
                A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(it.next(), function1));
            }
            return A0U;
        }
        throw AnonymousClass000.A18();
    }

    public static final Comparable minOfOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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
    public static final Float m1359minOrNull(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            return null;
        }
        float A05 = AnonymousClass000.A05(A13);
        while (A13.hasNext()) {
            A05 = Math.min(A05, AnonymousClass000.A05(A13));
        }
        return Float.valueOf(A05);
    }

    public static final double minOrThrow(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (A13.hasNext()) {
            double A03 = AnonymousClass000.A03(A13);
            while (A13.hasNext()) {
                A03 = Math.min(A03, AnonymousClass000.A03(A13));
            }
            return A03;
        }
        throw AnonymousClass000.A18();
    }

    public static final Sequence minus(final Sequence sequence, final Sequence sequence2) {
        AnonymousClass000.A1L(sequence, sequence2);
        return new Sequence() { // from class: kotlin.sequences.SequencesKt___SequencesKt$minus$4
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                final Collection convertToSetForSetOperation = BrittleContainsOptimizationKt.convertToSetForSetOperation(Sequence.this);
                return (convertToSetForSetOperation.isEmpty() ? sequence : SequencesKt___SequencesKt.filterNot(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$minus$4$iterator$1
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    @Override // kotlin.jvm.functions.Function1
                    public final Boolean invoke(Object obj) {
                        return Boolean.valueOf(convertToSetForSetOperation.contains(obj));
                    }
                })).iterator();
            }
        };
    }

    public static final boolean none(Sequence sequence) {
        return !AnonymousClass000.A13(sequence).hasNext();
    }

    public static final Sequence plus(Sequence sequence, Object[] objArr) {
        AnonymousClass000.A1L(sequence, objArr);
        List asList = Arrays.asList(objArr);
        Intrinsics.A01(asList);
        return plus(sequence, (Iterable) asList);
    }

    public static final Object single(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (A13.hasNext()) {
            Object next = A13.next();
            if (!A13.hasNext()) {
                return next;
            }
            throw AnonymousClass000.A0X("Sequence has more than one element.");
        }
        throw AnonymousClass003.A0Z("Sequence is empty.");
    }

    public static final Object singleOrNull(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (A13.hasNext()) {
            Object next = A13.next();
            if (!A13.hasNext()) {
                return next;
            }
        }
        return null;
    }

    public static final double sumOfDouble(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        double d = 0.0d;
        while (A13.hasNext()) {
            d += AnonymousClass000.A03(A13);
        }
        return d;
    }

    public static final int sumOfInt(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        int i = 0;
        while (A13.hasNext()) {
            i += AnonymousClass000.A0G(A13);
        }
        return i;
    }

    public static final long sumOfLong(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        long j = 0;
        while (A13.hasNext()) {
            j += AnonymousClass001.A0U(A13.next());
        }
        return j;
    }

    public static final Sequence windowed(Sequence sequence, int i, int i2, boolean z, Function1 function1) {
        AnonymousClass002.A1E(sequence, 0, function1);
        Sequence windowedSequence = SlidingWindowKt.windowedSequence(sequence, i, i2, z, true);
        AnonymousClass000.A1L(windowedSequence, function1);
        return new TransformingSequence(windowedSequence, function1);
    }

    public static /* synthetic */ Sequence windowed$default(Sequence sequence, int i, int i2, boolean z, int i3, Object obj) {
        if ((i3 & 2) != 0) {
            i2 = 1;
        }
        boolean A1W = AnonymousClass001.A1W(i3, z);
        Intrinsics.A03(sequence, 0);
        return SlidingWindowKt.windowedSequence(sequence, i, i2, A1W, false);
    }

    public static final Sequence zip(Sequence sequence, Sequence sequence2, Function2 function2) {
        AnonymousClass000.A1L(sequence, sequence2);
        Intrinsics.A03(function2, 2);
        return new MergingSequence(sequence, sequence2, function2);
    }

    public static final Sequence zipWithNext(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        return zipWithNext(sequence, new Function2() { // from class: kotlin.sequences.SequencesKt___SequencesKt$zipWithNext$1
            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                return new Pair(obj, obj2);
            }

            @Override // kotlin.jvm.functions.Function2
            public final Pair invoke(Object obj, Object obj2) {
                return new Pair(obj, obj2);
            }
        });
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m1346maxOf(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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
    public static final Float m1349maxOfOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        if (!it.hasNext()) {
            return null;
        }
        float A04 = AnonymousClass000.A04(it.next(), function1);
        while (it.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(it.next(), function1));
        }
        return Float.valueOf(A04);
    }

    public static final Comparable maxOrNull(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            return null;
        }
        Comparable comparable = (Comparable) A13.next();
        while (A13.hasNext()) {
            comparable = AnonymousClass001.A0i(comparable, (Comparable) A13.next());
        }
        return comparable;
    }

    /* renamed from: maxOrThrow, reason: collision with other method in class */
    public static final float m1352maxOrThrow(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (A13.hasNext()) {
            float A05 = AnonymousClass000.A05(A13);
            while (A13.hasNext()) {
                A05 = Math.max(A05, AnonymousClass000.A05(A13));
            }
            return A05;
        }
        throw AnonymousClass000.A18();
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m1354minOf(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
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
    public static final Float m1357minOfOrNull(Sequence sequence, Function1 function1) {
        AnonymousClass000.A1L(sequence, function1);
        Iterator it = sequence.iterator();
        if (!it.hasNext()) {
            return null;
        }
        float A04 = AnonymousClass000.A04(it.next(), function1);
        while (it.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(it.next(), function1));
        }
        return Float.valueOf(A04);
    }

    public static final Comparable minOrNull(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (!A13.hasNext()) {
            return null;
        }
        Comparable comparable = (Comparable) A13.next();
        while (A13.hasNext()) {
            comparable = AnonymousClass001.A0j(comparable, (Comparable) A13.next());
        }
        return comparable;
    }

    /* renamed from: minOrThrow, reason: collision with other method in class */
    public static final float m1360minOrThrow(Sequence sequence) {
        Iterator A13 = AnonymousClass000.A13(sequence);
        if (A13.hasNext()) {
            float A05 = AnonymousClass000.A05(A13);
            while (A13.hasNext()) {
                A05 = Math.min(A05, AnonymousClass000.A05(A13));
            }
            return A05;
        }
        throw AnonymousClass000.A18();
    }

    public static final Sequence minus(Sequence sequence, Object obj) {
        Intrinsics.A03(sequence, 0);
        return new SequencesKt___SequencesKt$minus$1(sequence, obj);
    }

    public static final Sequence plus(Sequence sequence, Iterable iterable) {
        AnonymousClass000.A1L(sequence, iterable);
        return SequencesKt__SequencesKt.flatten(SequencesKt__SequencesKt.sequenceOf(sequence, new CollectionsKt___CollectionsKt$asSequence$$inlined$Sequence$1(iterable)));
    }

    public static final Sequence minus(final Sequence sequence, final Iterable iterable) {
        AnonymousClass000.A1L(sequence, iterable);
        return new Sequence() { // from class: kotlin.sequences.SequencesKt___SequencesKt$minus$3
            @Override // kotlin.sequences.Sequence
            public Iterator iterator() {
                final Collection convertToSetForSetOperation = BrittleContainsOptimizationKt.convertToSetForSetOperation(iterable);
                return (convertToSetForSetOperation.isEmpty() ? sequence : SequencesKt___SequencesKt.filterNot(sequence, new Function1() { // from class: kotlin.sequences.SequencesKt___SequencesKt$minus$3$iterator$1
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    @Override // kotlin.jvm.functions.Function1
                    public final Boolean invoke(Object obj) {
                        return Boolean.valueOf(convertToSetForSetOperation.contains(obj));
                    }
                })).iterator();
            }
        };
    }

    public static final Sequence plus(Sequence sequence, Sequence sequence2) {
        AnonymousClass000.A1L(sequence, sequence2);
        return SequencesKt__SequencesKt.flatten(SequencesKt__SequencesKt.sequenceOf(sequence, sequence2));
    }
}
