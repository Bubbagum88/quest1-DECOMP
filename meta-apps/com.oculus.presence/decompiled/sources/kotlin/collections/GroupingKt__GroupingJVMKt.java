package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;
import kotlin.jvm.internal.TypeIntrinsics;

/* loaded from: classes.dex */
public class GroupingKt__GroupingJVMKt {
    public static final Map eachCount(Grouping grouping) {
        Intrinsics.A03(grouping, 0);
        LinkedHashMap A0Y = AnonymousClass003.A0Y();
        Iterator sourceIterator = grouping.sourceIterator();
        while (sourceIterator.hasNext()) {
            Object keyOf = grouping.keyOf(sourceIterator.next());
            Object obj = A0Y.get(keyOf);
            if (obj == null && !A0Y.containsKey(keyOf)) {
                obj = new Ref.IntRef();
            }
            Ref.IntRef intRef = (Ref.IntRef) obj;
            intRef.element++;
            A0Y.put(keyOf, intRef);
        }
        Iterator it = A0Y.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(it);
            Intrinsics.checkNotNull(A17, "null cannot be cast to non-null type kotlin.collections.MutableMap.MutableEntry<K of kotlin.collections.GroupingKt__GroupingJVMKt.mapValuesInPlace$lambda$4, R of kotlin.collections.GroupingKt__GroupingJVMKt.mapValuesInPlace$lambda$4>");
            TypeIntrinsics.asMutableMapEntry(A17).setValue(Integer.valueOf(((Ref.IntRef) A17.getValue()).element));
        }
        return TypeIntrinsics.asMutableMap(A0Y);
    }

    public static final Map mapValuesInPlace(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        Iterator A13 = AnonymousClass001.A13(map);
        while (A13.hasNext()) {
            Object next = A13.next();
            Intrinsics.checkNotNull(next, "null cannot be cast to non-null type kotlin.collections.MutableMap.MutableEntry<K of kotlin.collections.GroupingKt__GroupingJVMKt.mapValuesInPlace$lambda$4, R of kotlin.collections.GroupingKt__GroupingJVMKt.mapValuesInPlace$lambda$4>");
            TypeIntrinsics.asMutableMapEntry(next).setValue(function1.invoke(next));
        }
        return TypeIntrinsics.asMutableMap(map);
    }
}
