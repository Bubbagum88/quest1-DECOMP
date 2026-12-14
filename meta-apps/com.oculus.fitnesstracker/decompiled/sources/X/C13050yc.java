package X;

import java.util.ListIterator;
import java.util.NoSuchElementException;

/* renamed from: X.0yc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13050yc extends C13070ye implements ListIterator, InterfaceC03730Ty {
    public final /* synthetic */ AbstractC13040yb A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C13050yc(AbstractC13040yb abstractC13040yb, int i) {
        super(abstractC13040yb);
        this.A00 = abstractC13040yb;
        int size = abstractC13040yb.size();
        if (i < 0 || i > size) {
            throw C06910gm.A0b("index: ", ", size: ", i, size);
        }
        super.A00 = i;
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return AnonymousClass000.A1R(super.A00);
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        return super.A00 - 1;
    }

    @Override // java.util.ListIterator
    public final void add(Object obj) {
        throw C06910gm.A0s();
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
        AbstractC13040yb abstractC13040yb = this.A00;
        int i = super.A00 - 1;
        super.A00 = i;
        return abstractC13040yb.get(i);
    }

    @Override // java.util.ListIterator
    public final void set(Object obj) {
        throw C06910gm.A0s();
    }
}
