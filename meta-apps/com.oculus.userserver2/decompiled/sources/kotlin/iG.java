package kotlin;

import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;

/* loaded from: classes2.dex */
public abstract class iG<T> implements Iterator<T> {
    public int A00;
    public C0244hw<K, V> A01 = null;
    public C0244hw<K, V> A02;
    public final /* synthetic */ C0243hv A03;

    public iG(C0243hv c0243hv) {
        this.A03 = c0243hv;
        this.A02 = c0243hv.header.A01;
        this.A00 = c0243hv.modCount;
    }

    public final C0244hw<K, V> A00() {
        C0244hw<K, V> c0244hw = this.A02;
        C0243hv c0243hv = this.A03;
        if (c0244hw == c0243hv.header) {
            throw new NoSuchElementException();
        }
        if (c0243hv.modCount != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A02 = c0244hw.A01;
        this.A01 = c0244hw;
        return c0244hw;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A02 != this.A03.header;
    }

    @Override // java.util.Iterator
    public final void remove() {
        Map.Entry entry = this.A01;
        if (entry == null) {
            throw new IllegalStateException();
        }
        C0243hv c0243hv = this.A03;
        c0243hv.A05(entry, true);
        this.A01 = null;
        this.A00 = c0243hv.modCount;
    }
}
