package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedMap;

import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.MapEntry;
import java.util.Map;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMutableMap;

/* loaded from: classes2.dex */
public final class MutableMapEntry extends MapEntry implements Map.Entry, KMutableMap.Entry {
    public LinkedValue links;
    public final Map mutableMap;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MutableMapEntry(Map map, Object obj, LinkedValue linkedValue) {
        super(obj, linkedValue.value);
        Intrinsics.A03(map, 1);
        Intrinsics.A03(linkedValue, 3);
        this.mutableMap = map;
        this.links = linkedValue;
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.MapEntry, java.util.Map.Entry
    public Object getValue() {
        return this.links.value;
    }

    @Override // androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.MapEntry, java.util.Map.Entry
    public Object setValue(Object obj) {
        LinkedValue linkedValue = this.links;
        Object obj2 = linkedValue.value;
        LinkedValue withValue = linkedValue.withValue(obj);
        this.links = withValue;
        this.mutableMap.put(getKey(), withValue);
        return obj2;
    }
}
