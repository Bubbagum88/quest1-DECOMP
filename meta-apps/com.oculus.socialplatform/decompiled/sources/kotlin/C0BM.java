package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.Iterator;

@GwtCompatible
/* renamed from: X.0BM, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0BM<F, T> implements Iterator<T> {
    public final Iterator<? extends F> A00;

    public abstract T A00(F f);

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00.hasNext();
    }

    @Override // java.util.Iterator
    public final T next() {
        return A00(this.A00.next());
    }

    @Override // java.util.Iterator
    public final void remove() {
        this.A00.remove();
    }

    public C0BM(Iterator<? extends F> it) {
        this.A00 = it;
    }
}
