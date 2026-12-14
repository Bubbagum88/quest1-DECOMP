package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0YS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0YS implements Iterator {
    public int A00;
    public int A01;
    public C0Hv A02;
    public boolean A03;
    public final C0YT A04;
    public final Iterator A05;

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00 > 0 || this.A05.hasNext();
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A03) {
            throw AnonymousClass000.A0G(String.valueOf("no calls to next() since the last call to remove()"));
        }
        if (this.A01 == 1) {
            this.A05.remove();
        } else {
            this.A04.remove(this.A02.A01());
        }
        this.A01--;
        this.A03 = false;
    }

    public C0YS(C0YT c0yt, Iterator it) {
        this.A04 = c0yt;
        this.A05 = it;
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        int i = this.A00;
        if (i == 0) {
            C0Hv c0Hv = (C0Hv) this.A05.next();
            this.A02 = c0Hv;
            i = c0Hv.A00();
            this.A00 = i;
            this.A01 = i;
        }
        this.A00 = i - 1;
        this.A03 = true;
        return this.A02.A01();
    }
}
