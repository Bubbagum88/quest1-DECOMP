package X;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.Map;
import java.util.NavigableMap;
import java.util.Set;
import java.util.SortedMap;

/* renamed from: X.0iI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13240iI<K, V> implements InterfaceC13250iJ<K, V> {
    public transient Set<K> A00;
    public transient Map<K, Collection<V>> A01;

    @Override // X.InterfaceC13250iJ
    public final Map<K, Collection<V>> A26() {
        Map<K, Collection<V>> c13680jK = this.A01;
        if (c13680jK == null) {
            AbstractMapBasedMultimap abstractMapBasedMultimap = (AbstractMapBasedMultimap) this;
            Map<K, Collection<V>> map = abstractMapBasedMultimap.A01;
            c13680jK = map instanceof NavigableMap ? new C13680jK<>(abstractMapBasedMultimap, (NavigableMap) map) : map instanceof SortedMap ? new C13700jM<>(abstractMapBasedMultimap, (SortedMap) map) : new C13630jC<>(abstractMapBasedMultimap, map);
            this.A01 = c13680jK;
        }
        return c13680jK;
    }

    public final boolean equals(Object object) {
        if (object == this) {
            return true;
        }
        if (object instanceof InterfaceC13250iJ) {
            return A26().equals(((InterfaceC13250iJ) object).A26());
        }
        return false;
    }

    public final int hashCode() {
        return A26().hashCode();
    }

    public final String toString() {
        return A26().toString();
    }
}
