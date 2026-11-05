package kotlin;

import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.05P, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C05P<T> implements Iterator<T> {
    public int A00;
    public C05J<K, V> A01 = null;
    public C05J<K, V> A02;
    public final /* synthetic */ AnonymousClass058 A03;

    public C05P(AnonymousClass058 anonymousClass058) {
        this.A03 = anonymousClass058;
        this.A02 = anonymousClass058.header.A01;
        this.A00 = anonymousClass058.modCount;
    }

    public final C05J<K, V> A00() {
        C05J<K, V> c05j = this.A02;
        AnonymousClass058 anonymousClass058 = this.A03;
        if (c05j == anonymousClass058.header) {
            throw AnonymousClass001.A04();
        }
        if (anonymousClass058.modCount != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A02 = c05j.A01;
        this.A01 = c05j;
        return c05j;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A02 != this.A03.header;
    }

    @Override // java.util.Iterator
    public final void remove() {
        Map.Entry entry = this.A01;
        if (entry == null) {
            throw AnonymousClass000.A0I();
        }
        AnonymousClass058 anonymousClass058 = this.A03;
        anonymousClass058.A05(entry, true);
        this.A01 = null;
        this.A00 = anonymousClass058.modCount;
    }
}
