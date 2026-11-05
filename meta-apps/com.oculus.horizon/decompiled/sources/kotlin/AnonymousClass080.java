package kotlin;

import com.google.common.collect.AbstractMapBasedMultimap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.080, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass080<K, V> extends AbstractC02030Li<K, Collection<V>> {
    public final /* synthetic */ C0O1 A00;

    public AnonymousClass080(C0O1 c0o1) {
        this.A00 = c0o1;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        Set<Map.Entry<K, Collection<V>>> setEntrySet = this.A00.A00.entrySet();
        if (setEntrySet == null) {
            throw null;
        }
        try {
            return setEntrySet.contains(obj);
        } catch (ClassCastException | NullPointerException unused) {
            return false;
        }
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<Map.Entry<K, Collection<V>>> iterator() {
        return new C04650fB(this.A00);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        Collection<V> collectionRemove;
        if (!contains(obj)) {
            return false;
        }
        AbstractMapBasedMultimap abstractMapBasedMultimap = this.A00.A01;
        try {
            collectionRemove = abstractMapBasedMultimap.A01.remove(((Map.Entry) obj).getKey());
        } catch (ClassCastException | NullPointerException unused) {
            collectionRemove = null;
        }
        Collection<V> collection = collectionRemove;
        if (collection == null) {
            return true;
        }
        int size = collection.size();
        collection.clear();
        abstractMapBasedMultimap.A00 -= size;
        return true;
    }
}
