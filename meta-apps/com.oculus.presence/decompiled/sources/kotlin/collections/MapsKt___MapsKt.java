package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.Pair;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;

/* loaded from: classes.dex */
public class MapsKt___MapsKt extends MapsKt___MapsJvmKt {
    public static final boolean all(Map map, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(map, function1);
        if (!map.isEmpty()) {
            Iterator A12 = AnonymousClass000.A12(map);
            while (A12.hasNext()) {
                if (!AnonymousClass000.A1b(A12.next(), function1)) {
                    return false;
                }
            }
        }
        return A1Z;
    }

    public static final boolean any(Map map, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(map, function1);
        if (!map.isEmpty()) {
            Iterator A12 = AnonymousClass000.A12(map);
            while (A12.hasNext()) {
                if (AnonymousClass000.A1b(A12.next(), function1)) {
                    return A1Z;
                }
            }
        }
        return false;
    }

    public static final Iterable asIterable(Map map) {
        Intrinsics.A03(map, 0);
        return map.entrySet();
    }

    public static final Sequence asSequence(Map map) {
        Intrinsics.A03(map, 0);
        return CollectionsKt___CollectionsKt.asSequence(map.entrySet());
    }

    public static final boolean none(Map map, Function1 function1) {
        boolean A1Z = AnonymousClass000.A1Z(map, function1);
        if (!map.isEmpty()) {
            Iterator A12 = AnonymousClass000.A12(map);
            while (A12.hasNext()) {
                if (AnonymousClass000.A1b(A12.next(), function1)) {
                    return false;
                }
            }
        }
        return A1Z;
    }

    public static final List toList(Map map) {
        Intrinsics.A03(map, 0);
        if (map.size() != 0) {
            Iterator A12 = AnonymousClass000.A12(map);
            if (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                if (!A12.hasNext()) {
                    return AnonymousClass000.A16(new Pair(A17.getKey(), A17.getValue()));
                }
                ArrayList A0w = AnonymousClass000.A0w(map.size());
                AnonymousClass000.A1P(A17.getKey(), A17.getValue(), A0w);
                do {
                    Map.Entry A172 = AnonymousClass000.A17(A12);
                    AnonymousClass000.A1P(A172.getKey(), A172.getValue(), A0w);
                } while (A12.hasNext());
                return A0w;
            }
        }
        return EmptyList.INSTANCE;
    }

    public static final int count(Map map, Function1 function1) {
        boolean A1Y = AnonymousClass000.A1Y(map, function1);
        int i = 0;
        if (map.isEmpty()) {
            return A1Y ? 1 : 0;
        }
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            if (AnonymousClass000.A1b(A12.next(), function1)) {
                i++;
            }
        }
        return i;
    }

    public static final Object firstNotNullOf(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Object A0f = AnonymousClass000.A0f(A12, function1);
            if (A0f != null) {
                return A0f;
            }
        }
        throw AnonymousClass003.A0Z("No element of the map was transformed to a non-null value.");
    }

    public static final Object firstNotNullOfOrNull(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Object A0f = AnonymousClass000.A0f(A12, function1);
            if (A0f != null) {
                return A0f;
            }
        }
        return null;
    }

    public static final List flatMap(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(A0v, (Iterable) AnonymousClass000.A0f(A12, function1));
        }
        return A0v;
    }

    public static final List flatMapSequence(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(A0v, (Sequence) AnonymousClass000.A0f(A12, function1));
        }
        return A0v;
    }

    public static final Collection flatMapSequenceTo(Map map, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(map, collection);
        Intrinsics.A03(function1, 2);
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(collection, (Sequence) AnonymousClass000.A0f(A12, function1));
        }
        return collection;
    }

    public static final Collection flatMapTo(Map map, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(map, collection);
        Intrinsics.A03(function1, 2);
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            CollectionsKt__MutableCollectionsKt.addAll(collection, (Iterable) AnonymousClass000.A0f(A12, function1));
        }
        return collection;
    }

    public static final void forEach(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            function1.invoke(A12.next());
        }
    }

    public static final List map(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        ArrayList A0w = AnonymousClass000.A0w(map.size());
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            A0w.add(AnonymousClass000.A0f(A12, function1));
        }
        return A0w;
    }

    public static final List mapNotNull(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Object A0f = AnonymousClass000.A0f(A12, function1);
            if (A0f != null) {
                A0v.add(A0f);
            }
        }
        return A0v;
    }

    public static final Collection mapNotNullTo(Map map, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(map, collection);
        Intrinsics.A03(function1, 2);
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Object A0f = AnonymousClass000.A0f(A12, function1);
            if (A0f != null) {
                collection.add(A0f);
            }
        }
        return collection;
    }

    public static final Collection mapTo(Map map, Collection collection, Function1 function1) {
        AnonymousClass000.A1L(map, collection);
        Intrinsics.A03(function1, 2);
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            collection.add(AnonymousClass000.A0f(A12, function1));
        }
        return collection;
    }

    public static final Map.Entry maxByOrNull(Map map, Function1 function1) {
        Object next;
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (A13.hasNext()) {
            next = A13.next();
            if (A13.hasNext()) {
                Comparable A0U = AnonymousClass000.A0U(next, function1);
                do {
                    Object next2 = A13.next();
                    Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
                    if (A0U.compareTo(A0U2) < 0) {
                        next = next2;
                        A0U = A0U2;
                    }
                } while (A13.hasNext());
            }
        } else {
            next = null;
        }
        return (Map.Entry) next;
    }

    public static final Map.Entry maxByOrThrow(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object next = A13.next();
        if (A13.hasNext()) {
            Comparable A0U = AnonymousClass000.A0U(next, function1);
            do {
                Object next2 = A13.next();
                Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
                if (A0U.compareTo(A0U2) < 0) {
                    next = next2;
                    A0U = A0U2;
                }
            } while (A13.hasNext());
        }
        return (Map.Entry) next;
    }

    public static final double maxOf(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(A13.next(), function1);
        while (A13.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(A13.next(), function1));
        }
        return A02;
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Double m506maxOfOrNull(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            return null;
        }
        double A02 = AnonymousClass000.A02(A13.next(), function1);
        while (A13.hasNext()) {
            A02 = Math.max(A02, AnonymousClass000.A02(A13.next(), function1));
        }
        return Double.valueOf(A02);
    }

    public static final Object maxOfWith(Map map, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(map, comparator);
        Intrinsics.A03(function1, 2);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object A0f = AnonymousClass000.A0f(A13, function1);
        while (A13.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A13, function1);
            if (comparator.compare(A0f, A0f2) < 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    public static final Object maxOfWithOrNull(Map map, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(map, comparator);
        Intrinsics.A03(function1, 2);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            return null;
        }
        Object A0f = AnonymousClass000.A0f(A13, function1);
        while (A13.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A13, function1);
            if (comparator.compare(A0f, A0f2) < 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    public static final Map.Entry maxWithOrNull(Map map, Comparator comparator) {
        AnonymousClass000.A1L(map, comparator);
        return (Map.Entry) CollectionsKt___CollectionsKt.maxWithOrNull(map.entrySet(), comparator);
    }

    public static final Map.Entry maxWithOrThrow(Map map, Comparator comparator) {
        AnonymousClass000.A1L(map, comparator);
        return (Map.Entry) CollectionsKt___CollectionsKt.maxWithOrThrow(map.entrySet(), comparator);
    }

    public static final Map.Entry minByOrNull(Map map, Function1 function1) {
        Object next;
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (A13.hasNext()) {
            next = A13.next();
            if (A13.hasNext()) {
                Comparable A0U = AnonymousClass000.A0U(next, function1);
                do {
                    Object next2 = A13.next();
                    Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
                    if (A0U.compareTo(A0U2) > 0) {
                        next = next2;
                        A0U = A0U2;
                    }
                } while (A13.hasNext());
            }
        } else {
            next = null;
        }
        return (Map.Entry) next;
    }

    public static final Map.Entry minByOrThrow(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object next = A13.next();
        if (A13.hasNext()) {
            Comparable A0U = AnonymousClass000.A0U(next, function1);
            do {
                Object next2 = A13.next();
                Comparable A0U2 = AnonymousClass000.A0U(next2, function1);
                if (A0U.compareTo(A0U2) > 0) {
                    next = next2;
                    A0U = A0U2;
                }
            } while (A13.hasNext());
        }
        return (Map.Entry) next;
    }

    public static final double minOf(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            throw AnonymousClass000.A18();
        }
        double A02 = AnonymousClass000.A02(A13.next(), function1);
        while (A13.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(A13.next(), function1));
        }
        return A02;
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Double m510minOfOrNull(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            return null;
        }
        double A02 = AnonymousClass000.A02(A13.next(), function1);
        while (A13.hasNext()) {
            A02 = Math.min(A02, AnonymousClass000.A02(A13.next(), function1));
        }
        return Double.valueOf(A02);
    }

    public static final Object minOfWith(Map map, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(map, comparator);
        Intrinsics.A03(function1, 2);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            throw AnonymousClass000.A18();
        }
        Object A0f = AnonymousClass000.A0f(A13, function1);
        while (A13.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A13, function1);
            if (comparator.compare(A0f, A0f2) > 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    public static final Object minOfWithOrNull(Map map, Comparator comparator, Function1 function1) {
        AnonymousClass000.A1L(map, comparator);
        Intrinsics.A03(function1, 2);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            return null;
        }
        Object A0f = AnonymousClass000.A0f(A13, function1);
        while (A13.hasNext()) {
            Object A0f2 = AnonymousClass000.A0f(A13, function1);
            if (comparator.compare(A0f, A0f2) > 0) {
                A0f = A0f2;
            }
        }
        return A0f;
    }

    public static final Map.Entry minWithOrNull(Map map, Comparator comparator) {
        AnonymousClass000.A1L(map, comparator);
        return (Map.Entry) CollectionsKt___CollectionsKt.minWithOrNull(map.entrySet(), comparator);
    }

    public static final Map.Entry minWithOrThrow(Map map, Comparator comparator) {
        AnonymousClass000.A1L(map, comparator);
        return (Map.Entry) CollectionsKt___CollectionsKt.minWithOrThrow(map.entrySet(), comparator);
    }

    public static final Map onEach(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            function1.invoke(A12.next());
        }
        return map;
    }

    public static final Map onEachIndexed(Map map, Function2 function2) {
        AnonymousClass000.A1L(map, function2);
        Iterator A13 = AnonymousClass001.A13(map);
        int i = 0;
        while (A13.hasNext()) {
            Object next = A13.next();
            int i2 = i + 1;
            if (i < 0) {
                CollectionsKt__CollectionsKt.throwIndexOverflow();
                throw null;
            }
            function2.invoke(Integer.valueOf(i), next);
            i = i2;
        }
        return map;
    }

    public static final boolean any(Map map) {
        Intrinsics.A03(map, 0);
        return !map.isEmpty();
    }

    public static final int count(Map map) {
        Intrinsics.A03(map, 0);
        return map.size();
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final Comparable m505maxOf(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (A13.hasNext()) {
            Comparable A0U = AnonymousClass000.A0U(A13.next(), function1);
            while (A13.hasNext()) {
                A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(A13.next(), function1));
            }
            return A0U;
        }
        throw AnonymousClass000.A18();
    }

    public static final Comparable maxOfOrNull(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(A13.next(), function1);
        while (A13.hasNext()) {
            A0U = AnonymousClass001.A0i(A0U, AnonymousClass000.A0U(A13.next(), function1));
        }
        return A0U;
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final Comparable m509minOf(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (A13.hasNext()) {
            Comparable A0U = AnonymousClass000.A0U(A13.next(), function1);
            while (A13.hasNext()) {
                A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(A13.next(), function1));
            }
            return A0U;
        }
        throw AnonymousClass000.A18();
    }

    public static final Comparable minOfOrNull(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            return null;
        }
        Comparable A0U = AnonymousClass000.A0U(A13.next(), function1);
        while (A13.hasNext()) {
            A0U = AnonymousClass001.A0j(A0U, AnonymousClass000.A0U(A13.next(), function1));
        }
        return A0U;
    }

    public static final boolean none(Map map) {
        Intrinsics.A03(map, 0);
        return map.isEmpty();
    }

    /* renamed from: maxOf, reason: collision with other method in class */
    public static final float m504maxOf(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (A13.hasNext()) {
            float A04 = AnonymousClass000.A04(A13.next(), function1);
            while (A13.hasNext()) {
                A04 = Math.max(A04, AnonymousClass000.A04(A13.next(), function1));
            }
            return A04;
        }
        throw AnonymousClass000.A18();
    }

    /* renamed from: maxOfOrNull, reason: collision with other method in class */
    public static final Float m507maxOfOrNull(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            return null;
        }
        float A04 = AnonymousClass000.A04(A13.next(), function1);
        while (A13.hasNext()) {
            A04 = Math.max(A04, AnonymousClass000.A04(A13.next(), function1));
        }
        return Float.valueOf(A04);
    }

    /* renamed from: minOf, reason: collision with other method in class */
    public static final float m508minOf(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (A13.hasNext()) {
            float A04 = AnonymousClass000.A04(A13.next(), function1);
            while (A13.hasNext()) {
                A04 = Math.min(A04, AnonymousClass000.A04(A13.next(), function1));
            }
            return A04;
        }
        throw AnonymousClass000.A18();
    }

    /* renamed from: minOfOrNull, reason: collision with other method in class */
    public static final Float m511minOfOrNull(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        if (!A13.hasNext()) {
            return null;
        }
        float A04 = AnonymousClass000.A04(A13.next(), function1);
        while (A13.hasNext()) {
            A04 = Math.min(A04, AnonymousClass000.A04(A13.next(), function1));
        }
        return Float.valueOf(A04);
    }
}
