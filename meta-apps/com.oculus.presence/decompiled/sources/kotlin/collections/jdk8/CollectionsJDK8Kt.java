package kotlin.collections.jdk8;

import java.util.Map;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;

/* loaded from: classes2.dex */
public final class CollectionsJDK8Kt {
    public static final Object getOrDefault(Map map, Object obj, Object obj2) {
        Intrinsics.A03(map, 0);
        return map.getOrDefault(obj, obj2);
    }

    public static final boolean remove(Map map, Object obj, Object obj2) {
        Intrinsics.A03(map, 0);
        return TypeIntrinsics.asMutableMap(map).remove(obj, obj2);
    }
}
