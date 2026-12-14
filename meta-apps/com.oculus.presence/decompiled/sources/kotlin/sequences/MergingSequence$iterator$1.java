package kotlin.sequences;

import X.AnonymousClass000;
import X.AnonymousClass003;
import java.util.Iterator;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class MergingSequence$iterator$1 implements Iterator, KMappedMarker {
    public final Iterator iterator1;
    public final Iterator iterator2;
    public final /* synthetic */ MergingSequence this$0;

    public MergingSequence$iterator$1(MergingSequence mergingSequence) {
        this.this$0 = mergingSequence;
        this.iterator1 = mergingSequence.sequence1.iterator();
        this.iterator2 = mergingSequence.sequence2.iterator();
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.iterator1.hasNext() && this.iterator2.hasNext();
    }

    @Override // java.util.Iterator
    public Object next() {
        return AnonymousClass003.A0O(this.iterator1.next(), this.iterator2, this.this$0.transform);
    }

    public final Iterator getIterator1() {
        return this.iterator1;
    }

    public final Iterator getIterator2() {
        return this.iterator2;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
