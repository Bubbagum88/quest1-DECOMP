package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.03J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03J implements Iterator {
    public int A00;
    public int A01;
    public C0By A02;
    public boolean A03;
    public final C03L A04;
    public final Iterator A05;

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00 > 0 || this.A05.hasNext();
    }

    @Override // java.util.Iterator
    public final void remove() {
        C009007k.A02(this.A03);
        if (this.A01 == 1) {
            this.A05.remove();
        } else {
            this.A04.remove(this.A02.A01());
        }
        this.A01--;
        this.A03 = false;
    }

    public C03J(C03L c03l, Iterator it) {
        this.A04 = c03l;
        this.A05 = it;
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        int i = this.A00;
        if (i == 0) {
            C0By c0By = (C0By) this.A05.next();
            this.A02 = c0By;
            i = c0By.A00();
            this.A00 = i;
            this.A01 = i;
        }
        this.A00 = i - 1;
        this.A03 = true;
        return this.A02.A01();
    }
}
