package kotlin.collections;

import X.AnonymousClass000;
import java.util.Map;
import kotlin.reflect.KProperty;

/* loaded from: classes.dex */
public final class MapAccessorsKt {
    public static final Object getValue(Map map, Object obj, KProperty kProperty) {
        AnonymousClass000.A1M(map, kProperty);
        return MapsKt__MapWithDefaultKt.getOrImplicitDefaultNullable(map, kProperty.getName());
    }

    public static final Object getVar(Map map, Object obj, KProperty kProperty) {
        AnonymousClass000.A1M(map, kProperty);
        return MapsKt__MapWithDefaultKt.getOrImplicitDefaultNullable(map, kProperty.getName());
    }

    public static final void setValue(Map map, Object obj, KProperty kProperty, Object obj2) {
        AnonymousClass000.A1M(map, kProperty);
        map.put(kProperty.getName(), obj2);
    }
}
