package kotlin;

import com.google.common.collect.Multiset;
import java.util.Iterator;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;

/* renamed from: X.0cs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03720cs<E> implements Iterator<E> {
    public int A00;
    public int A01;

    @MonotonicNonNullDecl
    public Multiset.Entry<E> A02;
    public boolean A03;
    public final InterfaceC03730cu<E> A04;
    public final Iterator<Multiset.Entry<E>> A05;

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00 > 0 || this.A05.hasNext();
    }

    @Override // java.util.Iterator
    public final void remove() {
        C04550ex.A02(this.A03);
        if (this.A01 == 1) {
            this.A05.remove();
        } else {
            this.A04.remove(this.A02.A01());
        }
        this.A01--;
        this.A03 = false;
    }

    public C03720cs(InterfaceC03730cu<E> interfaceC03730cu, Iterator<Multiset.Entry<E>> it) {
        this.A04 = interfaceC03730cu;
        this.A05 = it;
    }

    @Override // java.util.Iterator
    public final E next() {
        if (!hasNext()) {
            throw AnonymousClass001.A04();
        }
        int iA00 = this.A00;
        if (iA00 == 0) {
            AbstractC02010Lf next = this.A05.next();
            this.A02 = next;
            iA00 = next.A00();
            this.A00 = iA00;
            this.A01 = iA00;
        }
        this.A00 = iA00 - 1;
        this.A03 = true;
        return (E) this.A02.A01();
    }
}
