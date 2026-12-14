package kotlin;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.1wT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1wT<T> implements Iterator<T> {
    public static final C1wT<?> A00 = new C1wT<>();

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return false;
    }

    public static <T> Iterator<T> A00() {
        return A00;
    }

    @Override // java.util.Iterator
    public final T next() {
        throw new NoSuchElementException();
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0k();
    }
}
