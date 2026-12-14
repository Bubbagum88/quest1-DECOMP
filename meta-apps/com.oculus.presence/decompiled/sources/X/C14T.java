package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.14T, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14T implements Iterator {
    public static final C14T A00 = new C14T();

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return false;
    }

    public static Iterator A00() {
        return A00;
    }

    @Override // java.util.Iterator
    public final Object next() {
        throw new NoSuchElementException();
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw new UnsupportedOperationException();
    }
}
