package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Iterator;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class ArrayIterator implements Iterator, KMappedMarker {
    public final Object[] array;
    public int index;

    public ArrayIterator(Object[] objArr) {
        Intrinsics.A03(objArr, 1);
        this.array = objArr;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.array.length);
    }

    @Override // java.util.Iterator
    public Object next() {
        try {
            Object[] objArr = this.array;
            int i = this.index;
            this.index = i + 1;
            return objArr[i];
        } catch (ArrayIndexOutOfBoundsException e) {
            this.index--;
            throw AnonymousClass001.A16(e);
        }
    }

    public final Object[] getArray() {
        return this.array;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
