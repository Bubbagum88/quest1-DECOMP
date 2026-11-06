package kotlin;

import androidx.annotation.NonNull;
import java.util.Map;

/* renamed from: X.02z, reason: invalid class name */
/* loaded from: classes.dex */
public class C02z<K, V> implements Map.Entry<K, V> {
    public C02z<K, V> A00;
    public C02z<K, V> A01;

    @NonNull
    public final K A02;

    @NonNull
    public final V A03;

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C02z)) {
            return false;
        }
        C02z c02z = (C02z) obj;
        return this.A02.equals(c02z.A02) && this.A03.equals(c02z.A03);
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        return this.A02.hashCode() ^ this.A03.hashCode();
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        throw new UnsupportedOperationException("An entry modification is not supported");
    }

    public C02z(@NonNull K k, @NonNull V v) {
        this.A02 = k;
        this.A03 = v;
    }

    @Override // java.util.Map.Entry
    @NonNull
    public final K getKey() {
        return this.A02;
    }

    @Override // java.util.Map.Entry
    @NonNull
    public final V getValue() {
        return this.A03;
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(this.A02);
        sbA0U.append("=");
        return AnonymousClass000.A0O(this.A03, sbA0U);
    }
}
