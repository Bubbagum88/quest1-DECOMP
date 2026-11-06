package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.0hl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C12980hl<E> implements Iterator<E>, InterfaceC03720Fv {
    public int A00;
    public final /* synthetic */ AbstractC12960hj<E> A01;

    public C12980hl(AbstractC12960hj abstractC12960hj) {
        this.A01 = abstractC12960hj;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00 < this.A01.size();
    }

    @Override // java.util.Iterator
    public final E next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        AbstractC12960hj<E> abstractC12960hj = this.A01;
        int i = this.A00;
        this.A00 = i + 1;
        return abstractC12960hj.get(i);
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }
}
