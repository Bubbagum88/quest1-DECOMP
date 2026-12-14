package kotlin.collections;

import X.AnonymousClass000;
import java.util.Enumeration;
import java.util.Iterator;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class CollectionsKt__IteratorsJVMKt$iterator$1 implements Iterator, KMappedMarker {
    public final /* synthetic */ Enumeration $this_iterator;

    public CollectionsKt__IteratorsJVMKt$iterator$1(Enumeration enumeration) {
        this.$this_iterator = enumeration;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.$this_iterator.hasMoreElements();
    }

    @Override // java.util.Iterator
    public Object next() {
        return this.$this_iterator.nextElement();
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
