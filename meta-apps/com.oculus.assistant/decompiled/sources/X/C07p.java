package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.google.common.base.Objects;
import java.util.Map;

/* renamed from: X.07p, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07p implements Map.Entry {
    @Override // java.util.Map.Entry
    public abstract Object getKey();

    @Override // java.util.Map.Entry
    public abstract Object getValue();

    @Override // java.util.Map.Entry
    public abstract Object setValue(Object obj);

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        return Objects.equal(getKey(), entry.getKey()) && Objects.equal(getValue(), entry.getValue());
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        Object key = getKey();
        Object value = getValue();
        return AnonymousClass000.A02(key) ^ (value != null ? value.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(getKey());
        A0L.append(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
        return AnonymousClass000.A0E(getValue(), A0L);
    }
}
