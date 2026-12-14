package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Map;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public class MapEntry implements Map.Entry, KMappedMarker {
    public final Object key;
    public final Object value;

    @Override // java.util.Map.Entry
    public boolean equals(Object obj) {
        Map.Entry entry = obj instanceof Map.Entry ? (Map.Entry) obj : null;
        return entry != null && Intrinsics.areEqual(entry.getKey(), getKey()) && Intrinsics.areEqual(entry.getValue(), getValue());
    }

    @Override // java.util.Map.Entry
    public Object getKey() {
        return this.key;
    }

    @Override // java.util.Map.Entry
    public Object getValue() {
        return this.value;
    }

    public MapEntry(Object obj, Object obj2) {
        this.key = obj;
        this.value = obj2;
    }

    @Override // java.util.Map.Entry
    public int hashCode() {
        int A08 = AnonymousClass001.A08(getKey());
        Object value = getValue();
        return A08 ^ (value != null ? value.hashCode() : 0);
    }

    @Override // java.util.Map.Entry
    public Object setValue(Object obj) {
        throw AnonymousClass000.A0p();
    }

    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(getKey());
        A0z.append('=');
        return AnonymousClass000.A0j(getValue(), A0z);
    }
}
