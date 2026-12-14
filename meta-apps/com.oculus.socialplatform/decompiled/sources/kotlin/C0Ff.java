package kotlin;

import com.google.common.base.Function;
import com.google.common.collect.ImmutableEntry;
import com.google.common.collect.LinkedListMultimap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0Ff, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Ff<K, V> extends C0oM<K, Collection<V>> {
    public final /* synthetic */ C04910oJ A00;

    public C0Ff(C04910oJ c04910oJ) {
        this.A00 = c04910oJ;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<Map.Entry<K, Collection<V>>> iterator() {
        Set A00 = AbstractC003504v.A00(this.A00);
        final Function<K, Collection<V>> function = new Function<K, Collection<V>>() { // from class: X.0oK
            @Override // com.google.common.base.Function
            public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                return new C0Dz((LinkedListMultimap) C0Ff.this.A00.A00, obj);
            }
        };
        final Iterator it = A00.iterator();
        return new C0BM<K, Map.Entry<K, V>>(it) { // from class: X.0oO
            @Override // kotlin.C0BM
            public final /* bridge */ /* synthetic */ Object A00(Object obj) {
                return new ImmutableEntry(obj, Function.this.apply(obj));
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (!contains(obj)) {
            return false;
        }
        C04910oJ c04910oJ = this.A00;
        AbstractC003504v.A00(c04910oJ).remove(((Map.Entry) obj).getKey());
        return true;
    }
}
