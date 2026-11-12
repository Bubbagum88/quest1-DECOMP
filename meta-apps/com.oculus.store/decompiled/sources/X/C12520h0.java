package X;

import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;

/* renamed from: X.0h0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12520h0<T> extends AbstractC12960hj<T> {
    public final List<T> A00;

    /* JADX WARN: Multi-variable type inference failed */
    public C12520h0(List<? extends T> list) {
        this.A00 = list;
    }

    @Override // X.AbstractC12920hf
    public final int A01() {
        return this.A00.size();
    }

    @Override // X.AbstractC12960hj, X.AbstractC12920hf, java.util.Collection, java.lang.Iterable, java.util.List
    public final Iterator<T> iterator() {
        return listIterator(0);
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final ListIterator<T> listIterator(int i) {
        return new C12510gz(this, i);
    }
}
