package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedMap;

import java.util.Iterator;
import java.util.Map;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMutableIterator;

/* loaded from: classes2.dex */
public final class PersistentOrderedMapBuilderEntriesIterator implements Iterator, KMutableIterator {
    public final PersistentOrderedMapBuilderLinksIterator internal;

    public PersistentOrderedMapBuilderEntriesIterator(PersistentOrderedMapBuilder persistentOrderedMapBuilder) {
        Intrinsics.A03(persistentOrderedMapBuilder, 1);
        this.internal = new PersistentOrderedMapBuilderLinksIterator(persistentOrderedMapBuilder.firstKey, persistentOrderedMapBuilder);
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.internal.hasNext();
    }

    @Override // java.util.Iterator
    public Map.Entry next() {
        LinkedValue next = this.internal.next();
        PersistentOrderedMapBuilderLinksIterator persistentOrderedMapBuilderLinksIterator = this.internal;
        return new MutableMapEntry(persistentOrderedMapBuilderLinksIterator.builder.hashMapBuilder, persistentOrderedMapBuilderLinksIterator.lastIteratedKey, next);
    }

    @Override // java.util.Iterator
    public void remove() {
        this.internal.remove();
    }
}
