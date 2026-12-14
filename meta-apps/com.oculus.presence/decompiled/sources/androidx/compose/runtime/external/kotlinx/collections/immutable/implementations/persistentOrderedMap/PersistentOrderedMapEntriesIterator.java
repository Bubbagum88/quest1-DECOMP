package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedMap;

import X.AnonymousClass000;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.MapEntry;
import java.util.Iterator;
import java.util.Map;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public final class PersistentOrderedMapEntriesIterator implements Iterator, KMappedMarker {
    public final PersistentOrderedMapLinksIterator internal;

    public PersistentOrderedMapEntriesIterator(PersistentOrderedMap persistentOrderedMap) {
        Intrinsics.A03(persistentOrderedMap, 1);
        this.internal = new PersistentOrderedMapLinksIterator(persistentOrderedMap.firstKey, persistentOrderedMap.hashMap);
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.internal.hasNext();
    }

    @Override // java.util.Iterator
    public Map.Entry next() {
        PersistentOrderedMapLinksIterator persistentOrderedMapLinksIterator = this.internal;
        return new MapEntry(persistentOrderedMapLinksIterator.nextKey, persistentOrderedMapLinksIterator.next().value);
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
