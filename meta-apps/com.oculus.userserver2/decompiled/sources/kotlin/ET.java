package kotlin;

import com.google.common.collect.CompactHashMap;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* loaded from: classes.dex */
public abstract class ET<T> implements Iterator<T> {
    public int A00;
    public int A01;
    public int A02;
    public final /* synthetic */ CompactHashMap A03;

    public abstract T A00(int i);

    public ET(CompactHashMap compactHashMap) {
        this.A03 = compactHashMap;
        this.A02 = compactHashMap.A01;
        this.A00 = compactHashMap.isEmpty() ? -1 : 0;
        this.A01 = -1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass00.A0c(this.A00);
    }

    @Override // java.util.Iterator
    public final T next() {
        CompactHashMap compactHashMap = this.A03;
        if (compactHashMap.A01 != this.A02) {
            throw new ConcurrentModificationException();
        }
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        int i = this.A00;
        this.A01 = i;
        T A00 = A00(i);
        int i2 = i + 1;
        if (i2 >= compactHashMap.A02) {
            i2 = -1;
        }
        this.A00 = i2;
        return A00;
    }

    @Override // java.util.Iterator
    public final void remove() {
        CompactHashMap compactHashMap = this.A03;
        int i = compactHashMap.A01;
        int i2 = this.A02;
        if (i != i2) {
            throw new ConcurrentModificationException();
        }
        int i3 = this.A01;
        if (!AnonymousClass00.A0c(i3)) {
            throw AnonymousClass00.A0A(String.valueOf("no calls to next() since the last call to remove()"));
        }
        this.A02 = i2 + 1;
        CompactHashMap.A01(compactHashMap, compactHashMap.A06[i3], (int) (compactHashMap.A05[i3] >>> 32));
        this.A00--;
        this.A01 = -1;
    }
}
