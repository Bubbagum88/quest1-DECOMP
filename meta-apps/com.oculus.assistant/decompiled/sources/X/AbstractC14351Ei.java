package X;

import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.1Ei, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14351Ei implements Iterator {
    public int A00;
    public C14331Ef A01 = null;
    public C14331Ef A02;
    public final /* synthetic */ C14321Ee A03;

    public AbstractC14351Ei(C14321Ee c14321Ee) {
        this.A03 = c14321Ee;
        this.A02 = c14321Ee.header.A01;
        this.A00 = c14321Ee.modCount;
    }

    public final C14331Ef A00() {
        C14331Ef c14331Ef = this.A02;
        C14321Ee c14321Ee = this.A03;
        if (c14331Ef == c14321Ee.header) {
            throw new NoSuchElementException();
        }
        if (c14321Ee.modCount != this.A00) {
            throw new ConcurrentModificationException();
        }
        this.A02 = c14331Ef.A01;
        this.A01 = c14331Ef;
        return c14331Ef;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return C0SA.A0j(this.A02, this.A03.header);
    }

    @Override // java.util.Iterator
    public final void remove() {
        C14331Ef c14331Ef = this.A01;
        if (c14331Ef == null) {
            throw new IllegalStateException();
        }
        C14321Ee c14321Ee = this.A03;
        c14321Ee.A05(c14331Ef, true);
        this.A01 = null;
        this.A00 = c14321Ee.modCount;
    }
}
