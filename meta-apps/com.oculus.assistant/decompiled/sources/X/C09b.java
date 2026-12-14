package X;

import java.util.Iterator;

/* renamed from: X.09b, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C09b implements Iterator, C0QN {
    public abstract int A00();

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        return Integer.valueOf(A00());
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0P();
    }
}
