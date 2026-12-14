package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0ye, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C13070ye implements Iterator, InterfaceC03730Ty {
    public int A00;
    public final /* synthetic */ AbstractC13040yb A01;

    public C13070ye(AbstractC13040yb abstractC13040yb) {
        this.A01 = abstractC13040yb;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A0i(this.A00, this.A01.size());
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        AbstractC13040yb abstractC13040yb = this.A01;
        int i = this.A00;
        this.A00 = i + 1;
        return abstractC13040yb.get(i);
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw C06910gm.A0s();
    }
}
