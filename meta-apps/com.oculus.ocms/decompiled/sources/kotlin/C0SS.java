package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0SS, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0SS<K, V> implements InterfaceC04360jF<K, V> {

    @MonotonicNonNullDecl
    public transient Collection<Map.Entry<K, V>> A00;

    @MonotonicNonNullDecl
    public transient Map<K, Collection<V>> A01;

    @MonotonicNonNullDecl
    public transient Set<K> A02;

    public abstract Collection<Map.Entry<K, V>> A03();

    public abstract Iterator<Map.Entry<K, V>> A04();

    public abstract Map<K, Collection<V>> A05();

    public abstract Set<K> A06();

    @Override // kotlin.InterfaceC04360jF
    @CanIgnoreReturnValue
    public abstract boolean A5G(@NullableDecl K k, @NullableDecl V v);

    /* JADX WARN: Incorrect types in method signature: (TK;Ljava/lang/Iterable<+TV;>;)Z */
    /* JADX WARN: Multi-variable type inference failed */
    @CanIgnoreReturnValue
    public boolean A02(@NullableDecl Iterable iterable, Object obj) {
        boolean zA02;
        if (iterable == null) {
            throw null;
        }
        if (iterable instanceof Collection) {
            Collection<? extends V> collection = (Collection) iterable;
            if (collection.isEmpty()) {
                return false;
            }
            zA02 = A2W(obj).addAll(collection);
        } else {
            Iterator it = iterable.iterator();
            if (!it.hasNext()) {
                return false;
            }
            zA02 = C04470ja.A02(A2W(obj), it);
        }
        return zA02;
    }

    @Override // kotlin.InterfaceC04360jF
    public Map<K, Collection<V>> A1H() {
        Map<K, Collection<V>> map = this.A01;
        if (map != null) {
            return map;
        }
        Map<K, Collection<V>> mapA05 = A05();
        this.A01 = mapA05;
        return mapA05;
    }

    public final boolean equals(@NullableDecl Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof InterfaceC04360jF) {
            return A1H().equals(((InterfaceC04360jF) obj).A1H());
        }
        return false;
    }

    @Override // kotlin.InterfaceC04360jF
    public Set<K> keySet() {
        Set<K> set = this.A02;
        if (set != null) {
            return set;
        }
        Set<K> setA06 = A06();
        this.A02 = setA06;
        return setA06;
    }

    @Override // kotlin.InterfaceC04360jF
    public final boolean A1i(@NullableDecl Object obj, @NullableDecl Object obj2) {
        Collection<V> collection = A1H().get(obj);
        return collection != null && collection.contains(obj2);
    }

    public final int hashCode() {
        return A1H().hashCode();
    }

    @Override // kotlin.InterfaceC04360jF
    public boolean isEmpty() {
        return AnonymousClass000.A1B(size());
    }

    @Override // kotlin.InterfaceC04360jF
    @CanIgnoreReturnValue
    public boolean remove(@NullableDecl Object obj, @NullableDecl Object obj2) {
        Collection<V> collection = A1H().get(obj);
        return collection != null && collection.remove(obj2);
    }

    public final String toString() {
        return A1H().toString();
    }
}
