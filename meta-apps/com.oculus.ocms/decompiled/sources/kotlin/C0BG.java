package kotlin;

import com.google.common.base.Function;
import com.google.common.collect.ImmutableEntry;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0BG, reason: invalid class name */
/* loaded from: classes.dex */
public class C0BG<K, V> extends C0RH<K, Collection<V>> {
    public final /* synthetic */ C0RE A00;

    public C0BG(C0RE c0re) {
        this.A00 = c0re;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<Map.Entry<K, Collection<V>>> iterator() {
        Set<K> setKeySet = this.A00.A00.keySet();
        final Function<K, Collection<V>> function = new Function<K, Collection<V>>() { // from class: X.0RF
            @Override // com.google.common.base.Function
            public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                return this.A00.A00.A00.A2W(obj);
            }
        };
        final Iterator<K> it = setKeySet.iterator();
        return new AbstractC04180iu<K, Map.Entry<K, V>>(it) { // from class: X.0RJ
            @Override // kotlin.AbstractC04180iu
            public final /* bridge */ /* synthetic */ Object A00(Object obj) {
                return new ImmutableEntry(obj, function.apply(obj));
            }
        };
    }

    @Override // kotlin.C0RH
    public final Map<K, Collection<V>> A00() {
        return this.A00;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (!contains(obj)) {
            return false;
        }
        C0RE c0re = this.A00;
        c0re.A00.keySet().remove(((Map.Entry) obj).getKey());
        return true;
    }
}
