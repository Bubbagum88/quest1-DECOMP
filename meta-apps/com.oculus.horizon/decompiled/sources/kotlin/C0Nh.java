package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0Nh, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Nh<K, V> implements InterfaceC03740cy<K, V> {

    @MonotonicNonNullDecl
    public transient Map<K, Collection<V>> A00;

    @MonotonicNonNullDecl
    public transient Set<K> A01;

    public abstract Map<K, Collection<V>> A00();

    public abstract Set<K> A01();

    @Override // kotlin.InterfaceC03740cy
    @CanIgnoreReturnValue
    public abstract boolean A6O(@NullableDecl K k, @NullableDecl V v);

    @Override // kotlin.InterfaceC03740cy
    public Map<K, Collection<V>> A1F() {
        Map<K, Collection<V>> map = this.A00;
        if (map != null) {
            return map;
        }
        Map<K, Collection<V>> mapA00 = A00();
        this.A00 = mapA00;
        return mapA00;
    }

    public final boolean equals(@NullableDecl Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof InterfaceC03740cy) {
            return A1F().equals(((InterfaceC03740cy) obj).A1F());
        }
        return false;
    }

    @Override // kotlin.InterfaceC03740cy
    public Set<K> keySet() {
        Set<K> set = this.A01;
        if (set != null) {
            return set;
        }
        Set<K> setA01 = A01();
        this.A01 = setA01;
        return setA01;
    }

    @Override // kotlin.InterfaceC03740cy
    public final boolean A1o(@NullableDecl Object obj, @NullableDecl Object obj2) {
        Collection<V> collection = A1F().get(obj);
        return collection != null && collection.contains(obj2);
    }

    public final int hashCode() {
        return A1F().hashCode();
    }

    public final String toString() {
        return A1F().toString();
    }
}
