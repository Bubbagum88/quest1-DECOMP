package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.functions.Function4;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class GroupingKt__GroupingKt extends GroupingKt__GroupingJVMKt {
    public static final Map aggregate(Grouping grouping, Function4 function4) {
        boolean z;
        AnonymousClass000.A1L(grouping, function4);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        Iterator sourceIterator = grouping.sourceIterator();
        while (sourceIterator.hasNext()) {
            Object next = sourceIterator.next();
            Object keyOf = grouping.keyOf(next);
            Object obj = A0Y.get(keyOf);
            if (obj == null) {
                z = true;
                if (!A0Y.containsKey(keyOf)) {
                    A0Y.put(keyOf, function4.invoke(keyOf, obj, next, Boolean.valueOf(z)));
                }
            }
            z = false;
            A0Y.put(keyOf, function4.invoke(keyOf, obj, next, Boolean.valueOf(z)));
        }
        return A0Y;
    }

    public static final Map aggregateTo(Grouping grouping, Map map, Function4 function4) {
        boolean z;
        AnonymousClass000.A1L(grouping, map);
        Intrinsics.A03(function4, 2);
        Iterator sourceIterator = grouping.sourceIterator();
        while (sourceIterator.hasNext()) {
            Object next = sourceIterator.next();
            Object keyOf = grouping.keyOf(next);
            Object obj = map.get(keyOf);
            if (obj == null) {
                z = true;
                if (!map.containsKey(keyOf)) {
                    map.put(keyOf, function4.invoke(keyOf, obj, next, Boolean.valueOf(z)));
                }
            }
            z = false;
            map.put(keyOf, function4.invoke(keyOf, obj, next, Boolean.valueOf(z)));
        }
        return map;
    }

    public static final Map eachCountTo(Grouping grouping, Map map) {
        Integer valueOf = Integer.valueOf(AnonymousClass000.A1Y(grouping, map) ? 1 : 0);
        Iterator sourceIterator = grouping.sourceIterator();
        while (sourceIterator.hasNext()) {
            Object keyOf = grouping.keyOf(sourceIterator.next());
            Object obj = map.get(keyOf);
            if (obj == null && !map.containsKey(keyOf)) {
                obj = valueOf;
            }
            AnonymousClass001.A1P(keyOf, map, AnonymousClass001.A07(obj) + 1);
        }
        return map;
    }

    public static final Map fold(Grouping grouping, Function2 function2, Function3 function3) {
        AnonymousClass000.A1L(grouping, function2);
        LinkedHashMap A14 = AnonymousClass000.A14(function3);
        Iterator sourceIterator = grouping.sourceIterator();
        while (sourceIterator.hasNext()) {
            Object next = sourceIterator.next();
            Object keyOf = grouping.keyOf(next);
            Object obj = A14.get(keyOf);
            if (obj == null && !A14.containsKey(keyOf)) {
                obj = function2.invoke(keyOf, next);
            }
            A14.put(keyOf, function3.invoke(keyOf, obj, next));
        }
        return A14;
    }

    public static final Map foldTo(Grouping grouping, Map map, Function2 function2, Function3 function3) {
        AnonymousClass000.A1L(grouping, map);
        AnonymousClass000.A1O(function2, function3);
        Iterator sourceIterator = grouping.sourceIterator();
        while (sourceIterator.hasNext()) {
            Object next = sourceIterator.next();
            Object keyOf = grouping.keyOf(next);
            Object obj = map.get(keyOf);
            if (obj == null && !map.containsKey(keyOf)) {
                obj = function2.invoke(keyOf, next);
            }
            map.put(keyOf, function3.invoke(keyOf, obj, next));
        }
        return map;
    }

    public static final Map reduce(Grouping grouping, Function3 function3) {
        AnonymousClass000.A1L(grouping, function3);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        Iterator sourceIterator = grouping.sourceIterator();
        while (sourceIterator.hasNext()) {
            Object next = sourceIterator.next();
            Object keyOf = grouping.keyOf(next);
            Object obj = A0Y.get(keyOf);
            if (obj != null || A0Y.containsKey(keyOf)) {
                next = function3.invoke(keyOf, obj, next);
            }
            A0Y.put(keyOf, next);
        }
        return A0Y;
    }

    public static final Map reduceTo(Grouping grouping, Map map, Function3 function3) {
        AnonymousClass000.A1L(grouping, map);
        Intrinsics.A03(function3, 2);
        Iterator sourceIterator = grouping.sourceIterator();
        while (sourceIterator.hasNext()) {
            Object next = sourceIterator.next();
            Object keyOf = grouping.keyOf(next);
            Object obj = map.get(keyOf);
            if (obj != null || map.containsKey(keyOf)) {
                next = function3.invoke(keyOf, obj, next);
            }
            map.put(keyOf, next);
        }
        return map;
    }

    public static final Map fold(Grouping grouping, Object obj, Function2 function2) {
        AnonymousClass000.A1M(grouping, function2);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        Iterator sourceIterator = grouping.sourceIterator();
        while (sourceIterator.hasNext()) {
            Object next = sourceIterator.next();
            Object keyOf = grouping.keyOf(next);
            Object obj2 = A0Y.get(keyOf);
            if (obj2 == null && !A0Y.containsKey(keyOf)) {
                obj2 = obj;
            }
            A0Y.put(keyOf, function2.invoke(obj2, next));
        }
        return A0Y;
    }

    public static final Map foldTo(Grouping grouping, Map map, Object obj, Function2 function2) {
        AnonymousClass000.A1L(grouping, map);
        Intrinsics.A03(function2, 3);
        Iterator sourceIterator = grouping.sourceIterator();
        while (sourceIterator.hasNext()) {
            Object next = sourceIterator.next();
            Object keyOf = grouping.keyOf(next);
            Object obj2 = map.get(keyOf);
            if (obj2 == null && !map.containsKey(keyOf)) {
                obj2 = obj;
            }
            map.put(keyOf, function2.invoke(obj2, next));
        }
        return map;
    }
}
