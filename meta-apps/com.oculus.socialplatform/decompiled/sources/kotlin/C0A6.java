package kotlin;

import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0A6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0A6<T> implements Iterator<T> {
    public int A00;
    public C0A7<K, V> A01 = null;
    public C0A7<K, V> A02;
    public final /* synthetic */ C0AJ A03;

    public C0A6(C0AJ c0aj) {
        this.A03 = c0aj;
        this.A02 = c0aj.header.A01;
        this.A00 = c0aj.modCount;
    }

    public final C0A7<K, V> A00() {
        C0A7<K, V> c0a7 = this.A02;
        C0AJ c0aj = this.A03;
        if (c0a7 == c0aj.header) {
            throw AnonymousClass002.A08();
        }
        if (c0aj.modCount != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A02 = c0a7.A01;
        this.A01 = c0a7;
        return c0a7;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A02 != this.A03.header;
    }

    @Override // java.util.Iterator
    public final void remove() {
        Map.Entry entry = this.A01;
        if (entry == null) {
            throw AnonymousClass002.A03();
        }
        C0AJ c0aj = this.A03;
        c0aj.A05(entry, true);
        this.A01 = null;
        this.A00 = c0aj.modCount;
    }
}
