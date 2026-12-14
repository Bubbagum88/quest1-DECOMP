package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.01z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01z implements Iterator {
    public int A00;
    public int A01;
    public boolean A02 = false;
    public final int A03;
    public final /* synthetic */ AnonymousClass024 A04;

    public C01z(AnonymousClass024 anonymousClass024, int i) {
        this.A04 = anonymousClass024;
        this.A03 = i;
        this.A01 = anonymousClass024.A00();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A0i(this.A00, this.A01);
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (!this.A02) {
            throw new IllegalStateException();
        }
        int i = this.A00 - 1;
        this.A00 = i;
        this.A01--;
        this.A02 = false;
        this.A04.A07(i);
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        AnonymousClass024 anonymousClass024 = this.A04;
        int i = this.A00;
        Object A03 = anonymousClass024.A03(i, this.A03);
        this.A00 = i + 1;
        this.A02 = true;
        return A03;
    }
}
