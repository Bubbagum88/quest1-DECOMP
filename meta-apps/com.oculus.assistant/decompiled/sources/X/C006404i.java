package X;

import java.util.ListIterator;
import java.util.NoSuchElementException;

/* renamed from: X.04i, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C006404i extends C012509j implements ListIterator, C0QN {
    public final /* synthetic */ AbstractC006204g A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C006404i(AbstractC006204g abstractC006204g, int i) {
        super(abstractC006204g);
        this.A00 = abstractC006204g;
        int size = abstractC006204g.size();
        if (i >= 0 && i <= size) {
            super.A00 = i;
        } else {
            StringBuilder A0N = AnonymousClass000.A0N("index: ");
            A0N.append(i);
            throw new IndexOutOfBoundsException(AnonymousClass000.A0H(", size: ", A0N, size));
        }
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return AnonymousClass000.A0j(super.A00);
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        return super.A00 - 1;
    }

    @Override // java.util.ListIterator
    public final void add(Object obj) {
        throw AnonymousClass000.A0P();
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        return super.A00;
    }

    @Override // java.util.ListIterator
    public final Object previous() {
        if (!hasPrevious()) {
            throw new NoSuchElementException();
        }
        AbstractC006204g abstractC006204g = this.A00;
        int i = super.A00 - 1;
        super.A00 = i;
        return abstractC006204g.get(i);
    }

    @Override // java.util.ListIterator
    public final void set(Object obj) {
        throw AnonymousClass000.A0P();
    }
}
