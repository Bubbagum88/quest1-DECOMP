package kotlin;

import com.google.common.collect.LinkedListMultimap;
import com.google.j2objc.annotations.Weak;
import java.util.Collection;
import java.util.Set;

/* renamed from: X.0oJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04910oJ<K, V> extends AbstractC003504v<K, Collection<V>> {

    @Weak
    public final C15B<K, V> A00;

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        LinkedListMultimap linkedListMultimap = (LinkedListMultimap) this.A00;
        linkedListMultimap.A02 = null;
        linkedListMultimap.A03 = null;
        linkedListMultimap.A04.clear();
        linkedListMultimap.A01 = 0;
        linkedListMultimap.A00++;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        return ((LinkedListMultimap) this.A00).A04.containsKey(obj);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        return AnonymousClass001.A1X(((LinkedListMultimap) this.A00).A02);
    }

    public C04910oJ(C15B<K, V> c15b) {
        this.A00 = c15b;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object get(Object obj) {
        if (containsKey(obj)) {
            return new C0Dz((LinkedListMultimap) this.A00, obj);
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        return AbstractC003504v.A00(this);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object remove(Object obj) {
        if (containsKey(obj)) {
            return ((LinkedListMultimap) this.A00).A03(obj);
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return AbstractC003504v.A00(this).size();
    }
}
