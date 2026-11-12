package X;

import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0i9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13190i9<F, T> implements Iterator<T> {
    public final Iterator<? extends F> A00;

    public AbstractC13190i9(Iterator<? extends F> backingIterator) {
        backingIterator.getClass();
        this.A00 = backingIterator;
    }

    public final T A00(F f) {
        if (this instanceof C13330iR) {
            return (T) new C13360iU((C13330iR) this, (Map.Entry) f);
        }
        if (this instanceof C13210iC) {
            return (T) ((Map.Entry) f).getValue();
        }
        if (this instanceof C13200iB) {
            return (T) ((Map.Entry) f).getKey();
        }
        return (this instanceof C13170i7 ? ((C13170i7) this).A00.function : ((C13160i6) this).A00.function).apply(f);
    }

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
}
