package kotlin.collections;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.util.Map;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class MapsKt__MapWithDefaultKt {
    public static final Object getOrImplicitDefaultNullable(Map map, Object obj) {
        Intrinsics.A03(map, 0);
        if (map instanceof MapWithDefault) {
            return ((MapWithDefault) map).getOrImplicitDefault(obj);
        }
        Object obj2 = map.get(obj);
        if (obj2 != null || map.containsKey(obj)) {
            return obj2;
        }
        throw AnonymousClass003.A0Z(AnonymousClass000.A0k(" is missing in the map.", AnonymousClass000.A0m(obj, "Key ")));
    }

    public static final Map withDefault(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        return map instanceof MapWithDefault ? withDefault(((MapWithDefault) map).getMap(), function1) : new MapWithDefaultImpl(map, function1);
    }

    public static final Map withDefaultMutable(Map map, Function1 function1) {
        AnonymousClass000.A1L(map, function1);
        return map instanceof MutableMapWithDefault ? withDefaultMutable(((MutableMapWithDefault) map).getMap(), function1) : new MutableMapWithDefaultImpl(map, function1);
    }
}
