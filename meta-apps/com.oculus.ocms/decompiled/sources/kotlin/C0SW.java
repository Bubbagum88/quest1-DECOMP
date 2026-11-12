package kotlin;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX INFO: Add missing generic type declarations: [V] */
/* renamed from: X.0SW, reason: invalid class name */
/* loaded from: classes.dex */
public class C0SW<V> extends AbstractMapBasedMultimap<K, V>.WrappedCollection implements Set<V> {
    public final /* synthetic */ AbstractMapBasedMultimap A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0SW(@NullableDecl AbstractMapBasedMultimap abstractMapBasedMultimap, K k, Set<V> set) {
        super(abstractMapBasedMultimap, k, set);
        this.A00 = abstractMapBasedMultimap;
    }

    @Override // java.util.Set, java.util.Collection
    public final boolean removeAll(Collection<?> collection) {
        if (collection.isEmpty()) {
            return false;
        }
        int size = size();
        boolean zA03 = C04210iy.A03(collection, (Set) this.A00);
        if (!zA03) {
            return zA03;
        }
        int size2 = this.A00.size();
        this.A00.A00 += size2 - size;
        A00();
        return zA03;
    }
}
