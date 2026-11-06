package X;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.Comparator;
import java.util.NavigableMap;
import java.util.SortedMap;
import java.util.SortedSet;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0jM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C13700jM<K, V> extends AbstractMapBasedMultimap<K, V>.AsMap implements SortedMap<K, Collection<V>> {
    public SortedSet<K> A00;
    public final /* synthetic */ AbstractMapBasedMultimap A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C13700jM(final AbstractMapBasedMultimap this$0, SortedMap<K, Collection<V>> submap) {
        super(this$0, submap);
        this.A01 = this$0;
    }

    @Override // java.util.SortedMap, java.util.Map
    /* renamed from: A02, reason: merged with bridge method [inline-methods] */
    public SortedSet<K> keySet() {
        SortedSet<K> c13710jN = this.A00;
        if (c13710jN == null) {
            if (this instanceof C13680jK) {
                C13680jK c13680jK = (C13680jK) this;
                c13710jN = new C13690jL<>(c13680jK.A00, (NavigableMap) ((SortedMap) c13680jK.A00));
            } else {
                c13710jN = new C13710jN<>(this.A01, (SortedMap) this.A00);
            }
            this.A00 = c13710jN;
        }
        return c13710jN;
    }

    @Override // java.util.SortedMap
    public final Comparator<? super K> comparator() {
        return ((SortedMap) this.A00).comparator();
    }

    @Override // java.util.SortedMap
    public final K firstKey() {
        return (K) ((SortedMap) this.A00).firstKey();
    }

    @Override // java.util.SortedMap
    public final SortedMap<K, Collection<V>> headMap(K toKey) {
        return this instanceof C13680jK ? ((C13680jK) this).headMap(toKey, false) : new C13700jM(this.A01, ((SortedMap) this.A00).headMap(toKey));
    }

    @Override // java.util.SortedMap
    public final K lastKey() {
        return (K) ((SortedMap) this.A00).lastKey();
    }

    @Override // java.util.SortedMap
    public final SortedMap<K, Collection<V>> subMap(K fromKey, K toKey) {
        return this instanceof C13680jK ? ((C13680jK) this).subMap(fromKey, true, toKey, false) : new C13700jM(this.A01, ((SortedMap) this.A00).subMap(fromKey, toKey));
    }

    @Override // java.util.SortedMap
    public final SortedMap<K, Collection<V>> tailMap(K fromKey) {
        return this instanceof C13680jK ? ((C13680jK) this).tailMap(fromKey, true) : new C13700jM(this.A01, ((SortedMap) this.A00).tailMap(fromKey));
    }
}
