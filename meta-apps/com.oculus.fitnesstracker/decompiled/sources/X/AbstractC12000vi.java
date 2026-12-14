package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0vi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12000vi implements Iterator, InterfaceC03730Ty {
    public final int A00() {
        C12010vj c12010vj = (C12010vj) this;
        int i = c12010vj.A00;
        if (i != c12010vj.A02) {
            c12010vj.A00 = i + 1;
            return i;
        }
        if (!c12010vj.A01) {
            throw new NoSuchElementException();
        }
        c12010vj.A01 = false;
        return i;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        return Integer.valueOf(A00());
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw C06910gm.A0s();
    }
}
