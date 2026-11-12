package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.1JM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1JM implements Iterator, InterfaceC03720Fv {
    public int A00;
    public int A01;
    public boolean A02;

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A01 < this.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Iterator
    public final T next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        int i = this.A01;
        T tA06 = this instanceof C1JL ? ((C1JL) this).A00.A02[i] : this instanceof C1PA ? ((C1PA) this).A00.A06(i) : ((C1P9) this).A00.A04(i);
        this.A01++;
        this.A02 = true;
        return tA06;
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A02) {
            throw new IllegalStateException("Call next() before removing an element.");
        }
        int i = this.A01 - 1;
        this.A01 = i;
        if (this instanceof C1JL) {
            ((C1JL) this).A00.A01(i);
        } else {
            (this instanceof C1PA ? ((C1PA) this).A00 : ((C1P9) this).A00).A05(i);
        }
        this.A00--;
        this.A02 = false;
    }
}
