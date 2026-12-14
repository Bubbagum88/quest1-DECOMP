package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.09j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C012509j implements Iterator, C0QN {
    public int A00;
    public final /* synthetic */ AbstractC006204g A01;

    public C012509j(AbstractC006204g abstractC006204g) {
        this.A01 = abstractC006204g;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A0k(this.A00, this.A01.size());
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        AbstractC006204g abstractC006204g = this.A01;
        int i = this.A00;
        this.A00 = i + 1;
        return abstractC006204g.get(i);
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0P();
    }
}
