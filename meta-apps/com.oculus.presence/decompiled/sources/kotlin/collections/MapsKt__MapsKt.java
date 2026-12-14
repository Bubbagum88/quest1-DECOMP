package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import kotlin.Pair;
import kotlin.collections.builders.MapBuilder;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;
import kotlin.sequences.Sequence;

/* loaded from: classes.dex */
public class MapsKt__MapsKt extends MapsKt__MapsJVMKt {
    public static final Map buildMap(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        MapBuilder mapBuilder = new MapBuilder(i);
        function1.invoke(mapBuilder);
        MapsKt__MapsJVMKt.build(mapBuilder);
        return mapBuilder;
    }

    public static final Object component1(Map.Entry entry) {
        Intrinsics.A03(entry, 0);
        return entry.getKey();
    }

    public static final Object component2(Map.Entry entry) {
        Intrinsics.A03(entry, 0);
        return entry.getValue();
    }

    public static final boolean contains(Map map, Object obj) {
        Intrinsics.A03(map, 0);
        return map.containsKey(obj);
    }

    public static final boolean containsKey(Map map, Object obj) {
        Intrinsics.A03(map, 0);
        return map.containsKey(obj);
    }

    public static final boolean containsValue(Map map, Object obj) {
        Intrinsics.A03(map, 0);
        return map.containsValue(obj);
    }

    public static final Object get(Map map, Object obj) {
        Intrinsics.A03(map, 0);
        return map.get(obj);
    }

    public static final Object getValue(Map map, Object obj) {
        Intrinsics.A03(map, 0);
        return MapsKt__MapWithDefaultKt.getOrImplicitDefaultNullable(map, obj);
    }

    public static final HashMap hashMapOf(Pair... pairArr) {
        Intrinsics.A03(pairArr, 0);
        HashMap hashMap = new HashMap(MapsKt__MapsJVMKt.mapCapacity(pairArr.length));
        putAll(hashMap, pairArr);
        return hashMap;
    }

    public static final Object ifEmpty(Map map, Function0 function0) {
        Intrinsics.A03(function0, 1);
        return map.isEmpty() ? function0.invoke() : map;
    }

    public static final boolean isNotEmpty(Map map) {
        Intrinsics.A03(map, 0);
        return !map.isEmpty();
    }

    public static final Iterator iterator(Map map) {
        Intrinsics.A03(map, 0);
        return AnonymousClass000.A12(map);
    }

    public static final LinkedHashMap linkedMapOf(Pair... pairArr) {
        Intrinsics.A03(pairArr, 0);
        LinkedHashMap A11 = AnonymousClass002.A11(MapsKt__MapsJVMKt.mapCapacity(pairArr.length));
        putAll(A11, pairArr);
        return A11;
    }

    public static final Map mapOf(Pair... pairArr) {
        Intrinsics.A03(pairArr, 0);
        int length = pairArr.length;
        if (length > 0) {
            LinkedHashMap A11 = AnonymousClass002.A11(MapsKt__MapsJVMKt.mapCapacity(length));
            putAll(A11, pairArr);
            return A11;
        }
        EmptyMap emptyMap = EmptyMap.INSTANCE;
        Intrinsics.checkNotNull(emptyMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        return emptyMap;
    }

    public static final Iterator mutableIterator(Map map) {
        Intrinsics.A03(map, 0);
        return AnonymousClass000.A12(map);
    }

    public static final Map mutableMapOf(Pair... pairArr) {
        Intrinsics.A03(pairArr, 0);
        LinkedHashMap A11 = AnonymousClass002.A11(MapsKt__MapsJVMKt.mapCapacity(pairArr.length));
        putAll(A11, pairArr);
        return A11;
    }

    public static final Map optimizeReadOnlyMap(Map map) {
        Intrinsics.A03(map, 0);
        int size = map.size();
        if (size != 0) {
            return size == 1 ? MapsKt__MapsJVMKt.toSingletonMap(map) : map;
        }
        EmptyMap emptyMap = EmptyMap.INSTANCE;
        Intrinsics.checkNotNull(emptyMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        return emptyMap;
    }

    public static final Object remove(Map map, Object obj) {
        Intrinsics.A03(map, 0);
        return TypeIntrinsics.asMutableMap(map).remove(obj);
    }

    public static final void set(Map map, Object obj, Object obj2) {
        Intrinsics.A03(map, 0);
        map.put(obj, obj2);
    }

    public static final Map toMutableMap(Map map) {
        Intrinsics.A03(map, 0);
        return new LinkedHashMap(map);
    }

    public static final Pair toPair(Map.Entry entry) {
        Intrinsics.A03(entry, 0);
        return new Pair(entry.getKey(), entry.getValue());
    }

    public static final Map emptyMap() {
        EmptyMap emptyMap = EmptyMap.INSTANCE;
        Intrinsics.checkNotNull(emptyMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        return emptyMap;
    }

    public static final boolean isNullOrEmpty(Map map) {
        return map == null || map.isEmpty();
    }

    public static final Map orEmpty(Map map) {
        if (map != null) {
            return map;
        }
        EmptyMap emptyMap = EmptyMap.INSTANCE;
        Intrinsics.checkNotNull(emptyMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        return emptyMap;
    }

    public static final Map filter(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (AnonymousClass000.A1b(A17, function1)) {
                A0Y.put(A17.getKey(), A17.getValue());
            }
        }
        return A0Y;
    }

    public static final Map filterKeys(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (AnonymousClass000.A1b(A17.getKey(), function1)) {
                A0Y.put(A17.getKey(), A17.getValue());
            }
        }
        return A0Y;
    }

    public static final Map filterNot(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (!AnonymousClass000.A1b(A17, function1)) {
                A0Y.put(A17.getKey(), A17.getValue());
            }
        }
        return A0Y;
    }

    public static final Map filterNotTo(Map map, Map map2, Function1 function1) {
        AnonymousClass000.A1L(map, map2);
        Intrinsics.A03(function1, 2);
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (!AnonymousClass000.A1b(A17, function1)) {
                map2.put(A17.getKey(), A17.getValue());
            }
        }
        return map2;
    }

    public static final Map filterTo(Map map, Map map2, Function1 function1) {
        AnonymousClass000.A1L(map, map2);
        Intrinsics.A03(function1, 2);
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (AnonymousClass000.A1b(A17, function1)) {
                map2.put(A17.getKey(), A17.getValue());
            }
        }
        return map2;
    }

    public static final Map filterValues(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (AnonymousClass000.A1b(A17.getValue(), function1)) {
                A0Y.put(A17.getKey(), A17.getValue());
            }
        }
        return A0Y;
    }

    public static final Object getOrElse(Map map, Object obj, Function0 function0) {
        AnonymousClass000.A1M(map, function0);
        Object obj2 = map.get(obj);
        return obj2 == null ? function0.invoke() : obj2;
    }

    public static final Object getOrElseNullable(Map map, Object obj, Function0 function0) {
        AnonymousClass000.A1M(map, function0);
        Object obj2 = map.get(obj);
        return (obj2 != null || map.containsKey(obj)) ? obj2 : function0.invoke();
    }

    public static final Object getOrPut(Map map, Object obj, Function0 function0) {
        AnonymousClass000.A1M(map, function0);
        Object obj2 = map.get(obj);
        if (obj2 != null) {
            return obj2;
        }
        Object invoke = function0.invoke();
        map.put(obj, invoke);
        return invoke;
    }

    public static final Map mapKeys(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(MapsKt__MapsJVMKt.mapCapacity(map.size()));
        Iterator A13 = AnonymousClass001.A13(map);
        while (A13.hasNext()) {
            Object next = A13.next();
            A11.put(function1.invoke(next), ((Map.Entry) next).getValue());
        }
        return A11;
    }

    public static final Map mapKeysTo(Map map, Map map2, Function1 function1) {
        AnonymousClass000.A1L(map, map2);
        Intrinsics.A03(function1, 2);
        Iterator A13 = AnonymousClass001.A13(map);
        while (A13.hasNext()) {
            Object next = A13.next();
            map2.put(function1.invoke(next), ((Map.Entry) next).getValue());
        }
        return map2;
    }

    public static final Map mapValues(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        LinkedHashMap A11 = AnonymousClass002.A11(MapsKt__MapsJVMKt.mapCapacity(map.size()));
        Iterator A13 = AnonymousClass001.A13(map);
        while (A13.hasNext()) {
            Object next = A13.next();
            A11.put(((Map.Entry) next).getKey(), function1.invoke(next));
        }
        return A11;
    }

    public static final Map mapValuesTo(Map map, Map map2, Function1 function1) {
        AnonymousClass000.A1L(map, map2);
        Intrinsics.A03(function1, 2);
        Iterator A13 = AnonymousClass001.A13(map);
        while (A13.hasNext()) {
            Object next = A13.next();
            map2.put(((Map.Entry) next).getKey(), function1.invoke(next));
        }
        return map2;
    }

    public static final Map minus(Map map, Iterable iterable) {
        AnonymousClass000.A1L(map, iterable);
        LinkedHashMap linkedHashMap = new LinkedHashMap(map);
        CollectionsKt__MutableCollectionsKt.removeAll(linkedHashMap.keySet(), iterable);
        return optimizeReadOnlyMap(linkedHashMap);
    }

    public static final void minusAssign(Map map, Iterable iterable) {
        AnonymousClass000.A1L(map, iterable);
        CollectionsKt__MutableCollectionsKt.removeAll(map.keySet(), iterable);
    }

    public static final Map plus(Map map, Pair pair) {
        AnonymousClass000.A1L(map, pair);
        if (map.isEmpty()) {
            return MapsKt__MapsJVMKt.mapOf(pair);
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap(map);
        linkedHashMap.put(pair.first, pair.second);
        return linkedHashMap;
    }

    public static final void plusAssign(Map map, Pair pair) {
        AnonymousClass000.A1L(map, pair);
        map.put(pair.first, pair.second);
    }

    public static final void putAll(Map map, Iterable iterable) {
        AnonymousClass000.A1L(map, iterable);
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            Pair pair = (Pair) it.next();
            map.put(pair.first, pair.second);
        }
    }

    public static final Map toMap(Iterable iterable, Map map) {
        AnonymousClass000.A1L(iterable, map);
        putAll(map, iterable);
        return map;
    }

    public static final Map buildMap(Function1 function1) {
        Intrinsics.A03(function1, 0);
        MapBuilder mapBuilder = new MapBuilder();
        function1.invoke(mapBuilder);
        MapsKt__MapsJVMKt.build(mapBuilder);
        return mapBuilder;
    }

    public static final HashMap hashMapOf() {
        return AnonymousClass001.A11();
    }

    public static final LinkedHashMap linkedMapOf() {
        return AnonymousClass003.A0Y();
    }

    public static final Map mapOf() {
        EmptyMap emptyMap = EmptyMap.INSTANCE;
        Intrinsics.checkNotNull(emptyMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        return emptyMap;
    }

    public static final Map minus(Map map, Object obj) {
        Intrinsics.A03(map, 0);
        LinkedHashMap linkedHashMap = new LinkedHashMap(map);
        linkedHashMap.remove(obj);
        return optimizeReadOnlyMap(linkedHashMap);
    }

    public static final void minusAssign(Map map, Object obj) {
        Intrinsics.A03(map, 0);
        map.remove(obj);
    }

    public static final Map mutableMapOf() {
        return AnonymousClass003.A0Y();
    }

    public static final Map plus(Map map, Map map2) {
        AnonymousClass000.A1L(map, map2);
        LinkedHashMap linkedHashMap = new LinkedHashMap(map);
        linkedHashMap.putAll(map2);
        return linkedHashMap;
    }

    public static final void plusAssign(Map map, Pair[] pairArr) {
        AnonymousClass000.A1L(map, pairArr);
        putAll(map, pairArr);
    }

    public static final void putAll(Map map, Pair[] pairArr) {
        AnonymousClass000.A1L(map, pairArr);
        for (Pair pair : pairArr) {
            map.put(pair.first, pair.second);
        }
    }

    public static final Map toMap(Iterable iterable) {
        Object next;
        Intrinsics.A03(iterable, 0);
        if (iterable instanceof Collection) {
            Collection collection = (Collection) iterable;
            int size = collection.size();
            if (size != 0) {
                if (size != 1) {
                    LinkedHashMap A11 = AnonymousClass002.A11(MapsKt__MapsJVMKt.mapCapacity(collection.size()));
                    putAll(A11, iterable);
                    return A11;
                }
                if (iterable instanceof List) {
                    next = ((List) iterable).get(0);
                } else {
                    next = iterable.iterator().next();
                }
                return MapsKt__MapsJVMKt.mapOf((Pair) next);
            }
            EmptyMap emptyMap = EmptyMap.INSTANCE;
            Intrinsics.checkNotNull(emptyMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
            return emptyMap;
        }
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        putAll(A0Y, iterable);
        return optimizeReadOnlyMap(A0Y);
    }

    public static final Map minus(Map map, Sequence sequence) {
        AnonymousClass000.A1L(map, sequence);
        LinkedHashMap linkedHashMap = new LinkedHashMap(map);
        CollectionsKt__MutableCollectionsKt.removeAll(linkedHashMap.keySet(), sequence);
        return optimizeReadOnlyMap(linkedHashMap);
    }

    public static final void minusAssign(Map map, Sequence sequence) {
        AnonymousClass000.A1L(map, sequence);
        CollectionsKt__MutableCollectionsKt.removeAll(map.keySet(), sequence);
    }

    public static final Map plus(Map map, Iterable iterable) {
        AnonymousClass000.A1L(map, iterable);
        if (map.isEmpty()) {
            return toMap(iterable);
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap(map);
        putAll(linkedHashMap, iterable);
        return linkedHashMap;
    }

    public static final void plusAssign(Map map, Iterable iterable) {
        AnonymousClass000.A1L(map, iterable);
        putAll(map, iterable);
    }

    public static final void putAll(Map map, Sequence sequence) {
        AnonymousClass000.A1L(map, sequence);
        Iterator it = sequence.iterator();
        while (it.hasNext()) {
            Pair pair = (Pair) it.next();
            map.put(pair.first, pair.second);
        }
    }

    public static final Map toMap(Map map, Map map2) {
        AnonymousClass000.A1L(map, map2);
        map2.putAll(map);
        return map2;
    }

    public static final Map minus(Map map, Object[] objArr) {
        AnonymousClass000.A1L(map, objArr);
        LinkedHashMap linkedHashMap = new LinkedHashMap(map);
        CollectionsKt__MutableCollectionsKt.removeAll(linkedHashMap.keySet(), objArr);
        return optimizeReadOnlyMap(linkedHashMap);
    }

    public static final void minusAssign(Map map, Object[] objArr) {
        AnonymousClass000.A1L(map, objArr);
        CollectionsKt__MutableCollectionsKt.removeAll(map.keySet(), objArr);
    }

    public static final Map plus(Map map, Sequence sequence) {
        AnonymousClass000.A1L(map, sequence);
        LinkedHashMap linkedHashMap = new LinkedHashMap(map);
        putAll(linkedHashMap, sequence);
        return optimizeReadOnlyMap(linkedHashMap);
    }

    public static final void plusAssign(Map map, Sequence sequence) {
        AnonymousClass000.A1L(map, sequence);
        putAll(map, sequence);
    }

    public static final Map toMap(Pair[] pairArr, Map map) {
        AnonymousClass000.A1L(pairArr, map);
        putAll(map, pairArr);
        return map;
    }

    public static final Map plus(Map map, Pair[] pairArr) {
        AnonymousClass000.A1L(map, pairArr);
        if (map.isEmpty()) {
            return toMap(pairArr);
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap(map);
        putAll(linkedHashMap, pairArr);
        return linkedHashMap;
    }

    public static final void plusAssign(Map map, Map map2) {
        AnonymousClass000.A1L(map, map2);
        map.putAll(map2);
    }

    public static final Map toMap(Sequence sequence, Map map) {
        AnonymousClass000.A1L(sequence, map);
        putAll(map, sequence);
        return map;
    }

    public static final Map toMap(Sequence sequence) {
        Intrinsics.A03(sequence, 0);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        putAll(A0Y, sequence);
        return optimizeReadOnlyMap(A0Y);
    }

    public static final Map toMap(Pair[] pairArr) {
        Intrinsics.A03(pairArr, 0);
        int length = pairArr.length;
        if (length == 0) {
            EmptyMap emptyMap = EmptyMap.INSTANCE;
            Intrinsics.checkNotNull(emptyMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
            return emptyMap;
        }
        if (length != 1) {
            LinkedHashMap A11 = AnonymousClass002.A11(MapsKt__MapsJVMKt.mapCapacity(length));
            putAll(A11, pairArr);
            return A11;
        }
        return MapsKt__MapsJVMKt.mapOf(pairArr[0]);
    }

    public static final Map toMap(Map map) {
        Intrinsics.A03(map, 0);
        int size = map.size();
        if (size != 0) {
            if (size != 1) {
                return new LinkedHashMap(map);
            }
            return MapsKt__MapsJVMKt.toSingletonMap(map);
        }
        EmptyMap emptyMap = EmptyMap.INSTANCE;
        Intrinsics.checkNotNull(emptyMap, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        return emptyMap;
    }
}
