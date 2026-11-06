package X;

import java.util.List;
import java.util.ListIterator;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.0gz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12510gz<T> implements ListIterator<T>, InterfaceC03720Fv {
    public final ListIterator<T> A00;
    public final /* synthetic */ C12520h0<T> A01;

    /* JADX WARN: Multi-variable type inference failed */
    public C12510gz(C12520h0<? extends T> c12520h0, int i) {
        this.A01 = c12520h0;
        List<T> list = c12520h0.A00;
        if (i >= 0 && i <= c12520h0.size()) {
            this.A00 = list.listIterator(c12520h0.size() - i);
            return;
        }
        StringBuilder sb = new StringBuilder("Position index ");
        sb.append(i);
        sb.append(" must be in range [");
        sb.append(new C11300eX(0, c12520h0.size()));
        sb.append("].");
        throw new IndexOutOfBoundsException(sb.toString());
    }

    @Override // java.util.ListIterator
    public final void add(T t) {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final boolean hasNext() {
        return this.A00.hasPrevious();
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return this.A00.hasNext();
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final T next() {
        return this.A00.previous();
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        C12520h0<T> c12520h0 = this.A01;
        return (c12520h0.size() - 1) - this.A00.previousIndex();
    }

    @Override // java.util.ListIterator
    public final T previous() {
        return this.A00.next();
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        C12520h0<T> c12520h0 = this.A01;
        return (c12520h0.size() - 1) - this.A00.nextIndex();
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }

    @Override // java.util.ListIterator
    public final void set(T t) {
        throw AnonymousClass001.A0t();
    }
}
