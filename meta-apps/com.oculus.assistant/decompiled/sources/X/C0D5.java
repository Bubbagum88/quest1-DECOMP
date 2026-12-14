package X;

import java.util.List;
import java.util.ListIterator;

/* renamed from: X.0D5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0D5 extends C009607w implements ListIterator {
    public final /* synthetic */ C0Cw A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0D5(C0Cw c0Cw, int i) {
        super(c0Cw, ((List) c0Cw.A00).listIterator(i));
        this.A00 = c0Cw;
    }

    @Override // java.util.ListIterator
    public final void add(Object obj) {
        C0Cw c0Cw = this.A00;
        boolean isEmpty = c0Cw.isEmpty();
        C009607w.A00(this);
        ((ListIterator) this.A01).add(obj);
        c0Cw.A00.A00++;
        if (isEmpty) {
            c0Cw.A00();
        }
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        C009607w.A00(this);
        return ((ListIterator) this.A01).hasPrevious();
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        C009607w.A00(this);
        return ((ListIterator) this.A01).nextIndex();
    }

    @Override // java.util.ListIterator
    public final Object previous() {
        C009607w.A00(this);
        return ((ListIterator) this.A01).previous();
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        C009607w.A00(this);
        return ((ListIterator) this.A01).previousIndex();
    }

    @Override // java.util.ListIterator
    public final void set(Object obj) {
        C009607w.A00(this);
        ((ListIterator) this.A01).set(obj);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0D5(C0Cw c0Cw) {
        super(c0Cw);
        this.A00 = c0Cw;
    }
}
