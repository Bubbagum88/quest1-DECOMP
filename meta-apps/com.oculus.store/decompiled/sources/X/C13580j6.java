package X;

import java.util.NoSuchElementException;

/* renamed from: X.0j6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13580j6<T> extends C0RV<T> {
    public boolean A00;
    public final T A01;

    public C13580j6(T value) {
        this.A01 = value;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return !this.A00;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (this.A00) {
            throw new NoSuchElementException();
        }
        this.A00 = true;
        return this.A01;
    }
}
