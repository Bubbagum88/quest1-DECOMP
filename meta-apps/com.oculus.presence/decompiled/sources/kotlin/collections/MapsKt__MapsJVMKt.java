package kotlin.collections;

import X.AnonymousClass000;
import java.util.Collections;
import java.util.Comparator;
import java.util.Map;
import java.util.Properties;
import java.util.SortedMap;
import java.util.TreeMap;
import java.util.concurrent.ConcurrentMap;
import kotlin.Pair;
import kotlin.collections.builders.MapBuilder;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.IntCompanionObject;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class MapsKt__MapsJVMKt extends MapsKt__MapWithDefaultKt {
    public static final int INT_MAX_POWER_OF_TWO = 1073741824;

    public static final Map build(Map map) {
        Intrinsics.A03(map, 0);
        MapBuilder mapBuilder = (MapBuilder) map;
        mapBuilder.build();
        return mapBuilder;
    }

    public static final Map buildMapInternal(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        MapBuilder mapBuilder = new MapBuilder(i);
        function1.invoke(mapBuilder);
        build(mapBuilder);
        return mapBuilder;
    }

    public static final int mapCapacity(int i) {
        return i >= 0 ? i < 3 ? i + 1 : i < 1073741824 ? (int) ((i / 0.75f) + 1.0f) : IntCompanionObject.MAX_VALUE : i;
    }

    public static final Map mapOf(Pair pair) {
        Intrinsics.A03(pair, 0);
        Map singletonMap = Collections.singletonMap(pair.first, pair.second);
        Intrinsics.A01(singletonMap);
        return singletonMap;
    }

    public static final Properties toProperties(Map map) {
        Intrinsics.A03(map, 0);
        Properties properties = new Properties();
        properties.putAll(map);
        return properties;
    }

    public static final Map toSingletonMap(Map map) {
        Intrinsics.A03(map, 0);
        Map.Entry A17 = AnonymousClass000.A17(AnonymousClass000.A12(map));
        Map singletonMap = Collections.singletonMap(A17.getKey(), A17.getValue());
        Intrinsics.A01(singletonMap);
        return singletonMap;
    }

    public static final Map toSingletonMapOrSelf(Map map) {
        Intrinsics.A03(map, 0);
        return toSingletonMap(map);
    }

    public static final Map createMapBuilder(int i) {
        return new MapBuilder(i);
    }

    public static final Object getOrPut(ConcurrentMap concurrentMap, Object obj, Function0 function0) {
        Object invoke;
        AnonymousClass000.A1M(concurrentMap, function0);
        Object obj2 = concurrentMap.get(obj);
        return (obj2 == null && (obj2 = concurrentMap.putIfAbsent(obj, (invoke = function0.invoke()))) == null) ? invoke : obj2;
    }

    public static final SortedMap sortedMapOf(Comparator comparator, Pair... pairArr) {
        AnonymousClass000.A1L(comparator, pairArr);
        TreeMap treeMap = new TreeMap(comparator);
        MapsKt__MapsKt.putAll(treeMap, pairArr);
        return treeMap;
    }

    public static final SortedMap toSortedMap(Map map, Comparator comparator) {
        AnonymousClass000.A1L(map, comparator);
        TreeMap treeMap = new TreeMap(comparator);
        treeMap.putAll(map);
        return treeMap;
    }

    public static final Map buildMapInternal(Function1 function1) {
        Intrinsics.A03(function1, 0);
        MapBuilder mapBuilder = new MapBuilder();
        function1.invoke(mapBuilder);
        build(mapBuilder);
        return mapBuilder;
    }

    public static final Map createMapBuilder() {
        return new MapBuilder();
    }

    public static final SortedMap sortedMapOf(Pair... pairArr) {
        Intrinsics.A03(pairArr, 0);
        TreeMap treeMap = new TreeMap();
        MapsKt__MapsKt.putAll(treeMap, pairArr);
        return treeMap;
    }

    public static final SortedMap toSortedMap(Map map) {
        Intrinsics.A03(map, 0);
        return new TreeMap(map);
    }
}
