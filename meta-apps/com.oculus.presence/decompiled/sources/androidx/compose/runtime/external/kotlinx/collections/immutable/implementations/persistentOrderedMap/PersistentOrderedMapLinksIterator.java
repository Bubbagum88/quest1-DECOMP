package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedMap;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public class PersistentOrderedMapLinksIterator implements Iterator, KMappedMarker {
    public final Map hashMap;
    public int index;
    public Object nextKey;

    public PersistentOrderedMapLinksIterator(Object obj, Map map) {
        Intrinsics.A03(map, 2);
        this.nextKey = obj;
        this.hashMap = map;
    }

    public final int getIndex$runtime_release() {
        return this.index;
    }

    public final Object getNextKey$runtime_release() {
        return this.nextKey;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.hashMap.size());
    }

    @Override // java.util.Iterator
    public LinkedValue next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        Object obj = this.hashMap.get(this.nextKey);
        if (obj == null) {
            StringBuilder A0o = AnonymousClass000.A0o("Hash code of a key (");
            A0o.append(this.nextKey);
            throw new ConcurrentModificationException(AnonymousClass000.A0k(") has changed after it was added to the persistent map.", A0o));
        }
        LinkedValue linkedValue = (LinkedValue) obj;
        this.index++;
        this.nextKey = linkedValue.next;
        return linkedValue;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }

    public final void setIndex$runtime_release(int i) {
        this.index = i;
    }

    public final void setNextKey$runtime_release(Object obj) {
        this.nextKey = obj;
    }
}
