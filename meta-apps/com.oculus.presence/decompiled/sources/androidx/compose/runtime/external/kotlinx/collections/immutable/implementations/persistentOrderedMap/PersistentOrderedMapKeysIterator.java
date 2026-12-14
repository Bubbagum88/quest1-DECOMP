package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedMap;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public final class PersistentOrderedMapKeysIterator implements Iterator, KMappedMarker {
    public final PersistentOrderedMapLinksIterator internal;

    public PersistentOrderedMapKeysIterator(PersistentOrderedMap persistentOrderedMap) {
        Intrinsics.A03(persistentOrderedMap, 1);
        this.internal = new PersistentOrderedMapLinksIterator(persistentOrderedMap.firstKey, persistentOrderedMap.hashMap);
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.internal.hasNext();
    }

    @Override // java.util.Iterator
    public Object next() {
        PersistentOrderedMapLinksIterator persistentOrderedMapLinksIterator = this.internal;
        Object obj = persistentOrderedMapLinksIterator.nextKey;
        persistentOrderedMapLinksIterator.next();
        return obj;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
