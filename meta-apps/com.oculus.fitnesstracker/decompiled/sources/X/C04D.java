package X;

import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import java.util.NoSuchElementException;

/* renamed from: X.04D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04D extends AbstractC01780Hk {
    public int A00;
    public final int A01;
    public final ImmutableList A02;

    private final Object A00(int i) {
        return this.A02.get(i);
    }

    @Override // java.util.Iterator, java.util.ListIterator
    public final boolean hasNext() {
        return AnonymousClass001.A0i(this.A00, this.A01);
    }

    @Override // java.util.ListIterator
    public final boolean hasPrevious() {
        return AnonymousClass000.A1R(this.A00);
    }

    @Override // java.util.ListIterator
    public final int nextIndex() {
        return this.A00;
    }

    @Override // java.util.ListIterator
    public final int previousIndex() {
        return this.A00 - 1;
    }

    public C04D(int i, int i2) {
        Preconditions.checkPositionIndex(i2, i);
        this.A01 = i;
        this.A00 = i2;
    }

    @Override // java.util.Iterator, java.util.ListIterator
    public final Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        int i = this.A00;
        this.A00 = i + 1;
        return A00(i);
    }

    @Override // java.util.ListIterator
    public final Object previous() {
        if (!hasPrevious()) {
            throw new NoSuchElementException();
        }
        int i = this.A00 - 1;
        this.A00 = i;
        return A00(i);
    }

    public C04D(ImmutableList immutableList, int i) {
        this(immutableList.size(), i);
        this.A02 = immutableList;
    }
}
