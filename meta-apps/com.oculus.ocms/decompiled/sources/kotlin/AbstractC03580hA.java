package kotlin;

import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0hA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03580hA<T> implements Iterator<T> {
    public int A00;
    public C03570h9<K, V> A01 = null;
    public C03570h9<K, V> A02;
    public final /* synthetic */ C03560h8 A03;

    public AbstractC03580hA(C03560h8 c03560h8) {
        this.A03 = c03560h8;
        this.A02 = c03560h8.header.A01;
        this.A00 = c03560h8.modCount;
    }

    public final C03570h9<K, V> A00() {
        C03570h9<K, V> c03570h9 = this.A02;
        C03560h8 c03560h8 = this.A03;
        if (c03570h9 == c03560h8.header) {
            throw AnonymousClass000.A0i();
        }
        if (c03560h8.modCount != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A02 = c03570h9.A01;
        this.A01 = c03570h9;
        return c03570h9;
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
        C03560h8 c03560h8 = this.A03;
        c03560h8.A05(entry, true);
        this.A01 = null;
        this.A00 = c03560h8.modCount;
    }
}
