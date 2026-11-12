package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.common.base.Objects;
import com.google.common.collect.CompactHashMap;
import com.google.common.collect.ImmutableEntry;
import java.util.Map;

/* renamed from: X.0jH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13670jH<K, V> implements Map.Entry<K, V> {
    @Override // java.util.Map.Entry
    public final boolean equals(Object object) {
        if (!(object instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) object;
        return Objects.equal(getKey(), entry.getKey()) && Objects.equal(getValue(), entry.getValue());
    }

    @Override // java.util.Map.Entry
    public final K getKey() {
        return this instanceof ImmutableEntry ? ((ImmutableEntry) this).key : ((C13810jZ) this).A01;
    }

    @Override // java.util.Map.Entry
    public final V getValue() {
        if (this instanceof ImmutableEntry) {
            return ((ImmutableEntry) this).value;
        }
        C13810jZ c13810jZ = (C13810jZ) this;
        CompactHashMap compactHashMap = c13810jZ.A02;
        Map<K, V> mapA03 = compactHashMap.A03();
        if (mapA03 != null) {
            return mapA03.get(c13810jZ.A01);
        }
        C13810jZ.A00(c13810jZ);
        int i = c13810jZ.A00;
        if (i == -1) {
            return null;
        }
        Object[] objArr = compactHashMap.A05;
        objArr.getClass();
        return (V) objArr[i];
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        return AnonymousClass002.A0A(getKey()) ^ AnonymousClass001.A0A(getValue());
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        if (this instanceof ImmutableEntry) {
            throw AnonymousClass000.A0p();
        }
        C13810jZ c13810jZ = (C13810jZ) this;
        CompactHashMap compactHashMap = c13810jZ.A02;
        Map<K, V> mapA03 = compactHashMap.A03();
        if (mapA03 != null) {
            return mapA03.put(c13810jZ.A01, v);
        }
        C13810jZ.A00(c13810jZ);
        int i = c13810jZ.A00;
        if (i == -1) {
            compactHashMap.put(c13810jZ.A01, v);
            return null;
        }
        Object[] objArr = compactHashMap.A05;
        objArr.getClass();
        V v2 = (V) objArr[i];
        int i2 = c13810jZ.A00;
        Object[] objArr2 = compactHashMap.A05;
        objArr2.getClass();
        objArr2[i2] = v;
        return v2;
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(getKey());
        sbA0l.append(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
        return AnonymousClass001.A0f(getValue(), sbA0l);
    }
}
