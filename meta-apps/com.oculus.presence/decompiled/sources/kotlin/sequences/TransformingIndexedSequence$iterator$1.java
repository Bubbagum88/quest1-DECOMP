package kotlin.sequences;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.util.Iterator;
import kotlin.collections.CollectionsKt__CollectionsKt;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class TransformingIndexedSequence$iterator$1 implements Iterator, KMappedMarker {
    public int index;
    public final Iterator iterator;
    public final /* synthetic */ TransformingIndexedSequence this$0;

    public TransformingIndexedSequence$iterator$1(TransformingIndexedSequence transformingIndexedSequence) {
        this.this$0 = transformingIndexedSequence;
        this.iterator = transformingIndexedSequence.sequence.iterator();
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.iterator.hasNext();
    }

    @Override // java.util.Iterator
    public Object next() {
        Function2 function2 = this.this$0.transformer;
        int i = this.index;
        this.index = i + 1;
        if (i >= 0) {
            return AnonymousClass003.A0O(Integer.valueOf(i), this.iterator, function2);
        }
        CollectionsKt__CollectionsKt.throwIndexOverflow();
        throw null;
    }

    public final void setIndex(int i) {
        this.index = i;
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
