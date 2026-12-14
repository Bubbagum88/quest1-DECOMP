package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.08B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08B implements Iterator, C0Gs, C0QN {
    public int A00;
    public Object A01;
    public Iterator A02;
    public C0Gs A03;

    private final Throwable A00() {
        int i = this.A00;
        if (i != 4) {
            return AnonymousClass000.A0A(i != 5 ? AnonymousClass002.A01("Unexpected state of the iterator: ", i) : "Iterator has failed.");
        }
        return new NoSuchElementException();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        while (true) {
            int i = this.A00;
            if (i != 0) {
                if (i != 1) {
                    if (i == 2 || i == 3) {
                        return true;
                    }
                    if (i == 4) {
                        return false;
                    }
                    throw A00();
                }
                Iterator it = this.A02;
                C02940Rv.A06(it);
                if (it.hasNext()) {
                    this.A00 = 2;
                    return true;
                }
                this.A02 = null;
            }
            this.A00 = 5;
            C0Gs c0Gs = this.A03;
            C02940Rv.A06(c0Gs);
            this.A03 = null;
            c0Gs.resumeWith(C0EC.A00);
        }
    }

    @Override // java.util.Iterator
    public final Object next() {
        int i = this.A00;
        if (i == 0 || i == 1) {
            if (hasNext()) {
                return next();
            }
            throw new NoSuchElementException();
        }
        if (i == 2) {
            this.A00 = 1;
            Iterator it = this.A02;
            C02940Rv.A06(it);
            return it.next();
        }
        if (i != 3) {
            throw A00();
        }
        this.A00 = 0;
        Object obj = this.A01;
        this.A01 = null;
        return obj;
    }

    @Override // X.C0Gs
    public final C0Iu getContext() {
        return C09N.A00;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0P();
    }

    @Override // X.C0Gs
    public final void resumeWith(Object obj) {
        C0AW.A00(obj);
        this.A00 = 4;
    }

    public C08B(int i) {
    }

    public C08B() {
    }
}
