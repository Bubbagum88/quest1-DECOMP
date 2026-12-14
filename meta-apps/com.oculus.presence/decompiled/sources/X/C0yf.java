package X;

import com.google.common.base.Objects;
import java.util.Map;

/* renamed from: X.0yf, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0yf implements Map.Entry {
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
        return AnonymousClass001.A06(key) ^ (value != null ? value.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(getKey());
        A0z.append("=");
        return AnonymousClass000.A0j(getValue(), A0z);
    }
}
