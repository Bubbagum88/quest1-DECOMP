package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* JADX INFO: Add missing generic type declarations: [T] */
/* renamed from: X.0M0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0M0<T> implements Iterator<T>, InterfaceC03720Fv {
    public int A00 = -1;
    public T A01;
    public final Iterator<T> A02;
    public final /* synthetic */ C05250Lz<T> A03;

    public C0M0(C05250Lz<T> c05250Lz) {
        this.A03 = c05250Lz;
        this.A02 = c05250Lz.A01.iterator();
    }

    private final void A00() {
        int i;
        while (true) {
            Iterator<T> it = this.A02;
            if (!it.hasNext()) {
                i = 0;
                break;
            }
            T next = it.next();
            C05250Lz<T> c05250Lz = this.A03;
            if (C2O1.A00(next, c05250Lz.A00) == c05250Lz.A02) {
                this.A01 = next;
                i = 1;
                break;
            }
        }
        this.A00 = i;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        if (this.A00 == -1) {
            A00();
        }
        return AnonymousClass002.A1H(this.A00);
    }

    @Override // java.util.Iterator
    public final T next() {
        if (this.A00 == -1) {
            A00();
        }
        if (this.A00 == 0) {
            throw new NoSuchElementException();
        }
        T t = this.A01;
        this.A01 = null;
        this.A00 = -1;
        return t;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }
}
