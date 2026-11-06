package X;

import java.util.ListIterator;
import java.util.NoSuchElementException;

/* JADX INFO: Add missing generic type declarations: [E] */
/* renamed from: X.0hk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12970hk<E> extends AbstractC12960hj<E>.IteratorImpl implements ListIterator<E>, InterfaceC03720Fv {
    public final /* synthetic */ AbstractC12960hj<E> A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C12970hk(AbstractC12960hj abstractC12960hj, int i) {
        super(abstractC12960hj);
        this.A00 = abstractC12960hj;
        AbstractC12900hd.A01(i, abstractC12960hj.size());
        this.A00 = i;
    }

    @Override // java.util.ListIterator
    public final void add(E e) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return this.A00 > 0;
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        return this.A00;
    }

    @Override // java.util.ListIterator
    public final E previous() {
        if (!hasPrevious()) {
            throw new NoSuchElementException();
        }
        AbstractC12960hj<E> abstractC12960hj = this.A00;
        int i = this.A00 - 1;
        this.A00 = i;
        return abstractC12960hj.get(i);
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        return this.A00 - 1;
    }

    @Override // java.util.ListIterator
    public final void set(E e) {
        throw AnonymousClass001.A0t();
    }
}
