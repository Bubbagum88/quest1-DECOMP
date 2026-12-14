package X;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.Set;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0Cv, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Cv<V> extends AbstractMapBasedMultimap<K, V>.WrappedCollection implements Set<V> {
    public final /* synthetic */ AbstractMapBasedMultimap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0Cv(AbstractMapBasedMultimap abstractMapBasedMultimap, Object obj, Set set) {
        super(null, abstractMapBasedMultimap, obj, set);
        this.A00 = abstractMapBasedMultimap;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean removeAll(Collection collection) {
        if (collection.isEmpty()) {
            return false;
        }
        int size = size();
        boolean A06 = C02N.A06(collection, (Set) this.A00);
        if (!A06) {
            return A06;
        }
        int size2 = this.A00.size();
        this.A00.A00 += size2 - size;
        A02();
        return A06;
    }
}
