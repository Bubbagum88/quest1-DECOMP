package X;

import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;

/* renamed from: X.1df, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC30691df<T> implements Iterator<T> {
    public int A00;
    public C30671dd<K, V> A01 = null;
    public C30671dd<K, V> A02;
    public final /* synthetic */ C30661dc A03;

    public AbstractC30691df(C30661dc c30661dc) {
        this.A03 = c30661dc;
        this.A02 = c30661dc.header.A02;
        this.A00 = c30661dc.modCount;
    }

    public final C30671dd<K, V> A00() {
        C30671dd<K, V> c30671dd = this.A02;
        C30661dc c30661dc = this.A03;
        if (c30671dd == c30661dc.header) {
            throw new NoSuchElementException();
        }
        if (c30661dc.modCount != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A02 = c30671dd.A02;
        this.A01 = c30671dd;
        return c30671dd;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass002.A1V(this.A02, this.A03.header);
    }

    @Override // java.util.Iterator
    public final void remove() {
        Map.Entry entry = this.A01;
        if (entry == null) {
            throw AnonymousClass000.A0X();
        }
        C30661dc c30661dc = this.A03;
        c30661dc.A05(entry, true);
        this.A01 = null;
        this.A00 = c30661dc.modCount;
    }
}
