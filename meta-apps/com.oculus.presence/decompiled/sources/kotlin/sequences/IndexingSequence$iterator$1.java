package kotlin.sequences;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.collections.IndexedValue;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class IndexingSequence$iterator$1 implements Iterator, KMappedMarker {
    public int index;
    public final Iterator iterator;

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.iterator.hasNext();
    }

    @Override // java.util.Iterator
    public IndexedValue next() {
        int i = this.index;
        this.index = i + 1;
        if (i >= 0) {
            return new IndexedValue(i, this.iterator.next());
        }
        CollectionsKt__CollectionsKt.throwIndexOverflow();
        throw null;
    }

    public final void setIndex(int i) {
        this.index = i;
    }

    public IndexingSequence$iterator$1(IndexingSequence indexingSequence) {
        this.iterator = indexingSequence.sequence.iterator();
    }

    public final int getIndex() {
        return this.index;
    }

    public final Iterator getIterator() {
        return this.iterator;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
