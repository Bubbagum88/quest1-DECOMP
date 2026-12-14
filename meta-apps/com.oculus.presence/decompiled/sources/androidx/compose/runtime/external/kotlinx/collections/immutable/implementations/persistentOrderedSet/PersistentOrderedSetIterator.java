package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedSet;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public class PersistentOrderedSetIterator implements Iterator, KMappedMarker {
    public int index;
    public final Map map;
    public Object nextElement;

    public PersistentOrderedSetIterator(Object obj, Map map) {
        Intrinsics.A03(map, 2);
        this.nextElement = obj;
        this.map = map;
    }

    public final int getIndex$runtime_release() {
        return this.index;
    }

    public final Map getMap$runtime_release() {
        return this.map;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.map.size());
    }

    private final void checkHasNext() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
    }

    @Override // java.util.Iterator
    public Object next() {
        checkHasNext();
        Object obj = this.nextElement;
        this.index++;
        Object obj2 = this.map.get(obj);
        if (obj2 == null) {
            throw new ConcurrentModificationException(AnonymousClass000.A0k(") has changed after it was added to the persistent set.", AnonymousClass000.A0m(obj, "Hash code of an element (")));
        }
        this.nextElement = ((Links) obj2).next;
        return obj;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }

    public final void setIndex$runtime_release(int i) {
        this.index = i;
    }
}
