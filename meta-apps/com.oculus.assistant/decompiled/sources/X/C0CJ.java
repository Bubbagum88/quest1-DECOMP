package X;

import java.util.NoSuchElementException;

/* renamed from: X.0CJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CJ extends C01U {
    public boolean A00;
    public final /* synthetic */ Object A01;

    public C0CJ(Object obj) {
        this.A01 = obj;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return !this.A00;
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (this.A00) {
            throw new NoSuchElementException();
        }
        this.A00 = true;
        return this.A01;
    }
}
