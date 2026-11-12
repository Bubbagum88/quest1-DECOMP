package X;

import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [R] */
/* renamed from: X.0eg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11390eg<R> implements Iterator<R>, InterfaceC03720Fv {
    public final Iterator<T> A00;
    public final /* synthetic */ C11400eh<T, R> A01;

    public C11390eg(C11400eh<T, R> c11400eh) {
        this.A01 = c11400eh;
        this.A00 = c11400eh.A01.iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00.hasNext();
    }

    @Override // java.util.Iterator
    public final R next() {
        return this.A01.A00.ABE(this.A00.next());
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }
}
