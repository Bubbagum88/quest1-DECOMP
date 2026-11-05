package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.base.Preconditions;

@GwtCompatible
/* renamed from: X.081, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass081<E> extends C0LC<E> {
    public int A00;
    public final int A01;

    public abstract E A00(int i);

    @Override // java.util.Iterator, java.util.ListIterator
    public final boolean hasNext() {
        return AnonymousClass000.A1S(this.A00, this.A01);
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return AnonymousClass000.A1P(this.A00);
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        return this.A00 - 1;
    }

    public AnonymousClass081(int i, int i2) {
        Preconditions.checkPositionIndex(i2, i);
        this.A01 = i;
        this.A00 = i2;
    }

    @Override // java.util.Iterator, java.util.ListIterator
    public final E next() {
        if (!hasNext()) {
            throw AnonymousClass001.A04();
        }
        int i = this.A00;
        this.A00 = i + 1;
        return A00(i);
    }

    @Override // java.util.ListIterator
    public final E previous() {
        if (!hasPrevious()) {
            throw AnonymousClass001.A04();
        }
        int i = this.A00 - 1;
        this.A00 = i;
        return A00(i);
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        return this.A00;
    }
}
