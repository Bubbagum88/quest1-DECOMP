package kotlin.sequences;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class SubSequence$iterator$1 implements Iterator, KMappedMarker {
    public final Iterator iterator;
    public int position;
    public final /* synthetic */ SubSequence this$0;

    public SubSequence$iterator$1(SubSequence subSequence) {
        this.this$0 = subSequence;
        this.iterator = subSequence.sequence.iterator();
    }

    private final void drop() {
        while (this.position < this.this$0.startIndex && this.iterator.hasNext()) {
            this.iterator.next();
            this.position++;
        }
    }

    public final void setPosition(int i) {
        this.position = i;
    }

    public final Iterator getIterator() {
        return this.iterator;
    }

    public final int getPosition() {
        return this.position;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        drop();
        return this.position < this.this$0.endIndex && this.iterator.hasNext();
    }

    @Override // java.util.Iterator
    public Object next() {
        drop();
        int i = this.position;
        if (i >= this.this$0.endIndex) {
            throw AnonymousClass000.A18();
        }
        this.position = i + 1;
        return this.iterator.next();
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
