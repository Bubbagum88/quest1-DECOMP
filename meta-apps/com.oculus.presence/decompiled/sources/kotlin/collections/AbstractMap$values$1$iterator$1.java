package kotlin.collections;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class AbstractMap$values$1$iterator$1 implements Iterator, KMappedMarker {
    public final /* synthetic */ Iterator $entryIterator;

    public AbstractMap$values$1$iterator$1(Iterator it) {
        this.$entryIterator = it;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.$entryIterator.hasNext();
    }

    @Override // java.util.Iterator
    public Object next() {
        return AnonymousClass000.A17(this.$entryIterator).getValue();
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
