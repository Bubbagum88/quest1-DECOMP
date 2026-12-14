package kotlin.collections;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public abstract class DoubleIterator implements Iterator, KMappedMarker {
    public abstract double nextDouble();

    @Override // java.util.Iterator
    public final Double next() {
        return Double.valueOf(nextDouble());
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.Iterator
    public /* bridge */ /* synthetic */ Object next() {
        return Double.valueOf(nextDouble());
    }
}
