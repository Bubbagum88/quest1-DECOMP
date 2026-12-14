package kotlin.sequences;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class DropWhileSequence$iterator$1 implements Iterator, KMappedMarker {
    public int dropState = -1;
    public final Iterator iterator;
    public Object nextItem;
    public final /* synthetic */ DropWhileSequence this$0;

    public DropWhileSequence$iterator$1(DropWhileSequence dropWhileSequence) {
        this.this$0 = dropWhileSequence;
        this.iterator = dropWhileSequence.sequence.iterator();
    }

    private final void drop() {
        int i;
        while (true) {
            if (!this.iterator.hasNext()) {
                i = 0;
                break;
            }
            Object next = this.iterator.next();
            if (!AnonymousClass000.A1b(next, this.this$0.predicate)) {
                this.nextItem = next;
                i = 1;
                break;
            }
        }
        this.dropState = i;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        if (this.dropState == -1) {
            drop();
        }
        return this.dropState == 1 || this.iterator.hasNext();
    }

    @Override // java.util.Iterator
    public Object next() {
        if (this.dropState == -1) {
            drop();
        }
        if (this.dropState != 1) {
            return this.iterator.next();
        }
        Object obj = this.nextItem;
        this.nextItem = null;
        this.dropState = 0;
        return obj;
    }

    public final void setDropState(int i) {
        this.dropState = i;
    }

    public final void setNextItem(Object obj) {
        this.nextItem = obj;
    }

    public final int getDropState() {
        return this.dropState;
    }

    public final Iterator getIterator() {
        return this.iterator;
    }

    public final Object getNextItem() {
        return this.nextItem;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
