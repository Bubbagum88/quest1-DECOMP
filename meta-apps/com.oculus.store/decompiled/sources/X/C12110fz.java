package X;

import java.util.Iterator;

/* renamed from: X.0fz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12110fz<T> implements Iterator<C05410Mq<? extends T>>, InterfaceC03720Fv {
    public int A00;
    public final Iterator<T> A01;

    /* JADX WARN: Multi-variable type inference failed */
    public C12110fz(Iterator<? extends T> it) {
        C12060fs.A0P(it, 0);
        this.A01 = it;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01.hasNext();
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        int i = this.A00;
        this.A00 = i + 1;
        if (i >= 0) {
            return new C05410Mq(i, this.A01.next());
        }
        AbstractC11560ex.A0W();
        throw C008403u.createAndThrow();
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }
}
