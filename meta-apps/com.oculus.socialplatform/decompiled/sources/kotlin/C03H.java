package kotlin;

import androidx.annotation.NonNull;
import java.util.Map;

/* renamed from: X.03H, reason: invalid class name */
/* loaded from: classes.dex */
public class C03H<K, V> implements Map.Entry<K, V> {
    public C03H<K, V> A00;
    public C03H<K, V> A01;

    @NonNull
    public final K A02;

    @NonNull
    public final V A03;

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C03H)) {
            return false;
        }
        C03H c03h = (C03H) obj;
        return this.A02.equals(c03h.A02) && this.A03.equals(c03h.A03);
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        return this.A02.hashCode() ^ this.A03.hashCode();
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        throw new UnsupportedOperationException("An entry modification is not supported");
    }

    public C03H(@NonNull K k, @NonNull V v) {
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
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.A02);
        A0g.append("=");
        return AnonymousClass001.A0W(this.A03, A0g);
    }
}
