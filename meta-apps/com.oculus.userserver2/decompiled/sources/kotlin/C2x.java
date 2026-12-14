package kotlin;

import androidx.annotation.NonNull;
import java.util.Map;

/* renamed from: X.2x, reason: invalid class name */
/* loaded from: classes.dex */
public class C2x<K, V> implements Map.Entry<K, V> {
    public C2x<K, V> A00;
    public C2x<K, V> A01;

    @NonNull
    public final K A02;

    @NonNull
    public final V A03;

    @Override // java.util.Map.Entry
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C2x)) {
            return false;
        }
        C2x c2x = (C2x) obj;
        return this.A02.equals(c2x.A02) && this.A03.equals(c2x.A03);
    }

    @Override // java.util.Map.Entry
    public final int hashCode() {
        return this.A02.hashCode() ^ this.A03.hashCode();
    }

    @Override // java.util.Map.Entry
    public final V setValue(V v) {
        throw new UnsupportedOperationException("An entry modification is not supported");
    }

    public C2x(@NonNull K k, @NonNull V v) {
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
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(this.A02);
        A0K.append("=");
        return AnonymousClass00.A0F(this.A03, A0K);
    }
}
