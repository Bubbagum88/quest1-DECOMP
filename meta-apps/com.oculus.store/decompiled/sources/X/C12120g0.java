package X;

import java.util.Iterator;

/* renamed from: X.0g0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12120g0<T> implements Iterable<C05410Mq<? extends T>>, InterfaceC03720Fv {
    public final C1Hd<Iterator<T>> A00;

    /* JADX WARN: Multi-variable type inference failed */
    public C12120g0(C1Hd<? extends Iterator<? extends T>> c1Hd) {
        this.A00 = c1Hd;
    }

    @Override // java.lang.Iterable
    public final Iterator<C05410Mq<T>> iterator() {
        return new C12110fz(this.A00.ABD());
    }
}
