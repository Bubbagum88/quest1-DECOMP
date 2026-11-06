package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Objects;
import java.util.Map;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0kB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0kB<K, V> implements Map.Entry<K, V> {
    @Override // java.util.Map.Entry
    public abstract K getKey();

    @Override // java.util.Map.Entry
    public abstract V getValue();

    @Override // java.util.Map.Entry
    public abstract V setValue(V v);

    @Override // java.util.Map.Entry
    public boolean equals(@NullableDecl Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        return Objects.equal(getKey(), entry.getKey()) && Objects.equal(getValue(), entry.getValue());
    }

    @Override // java.util.Map.Entry
    public int hashCode() {
        K key = getKey();
        V value = getValue();
        return AnonymousClass000.A02(key) ^ (value != null ? value.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(getKey());
        sbA0U.append("=");
        return AnonymousClass000.A0O(getValue(), sbA0U);
    }
}
