package kotlin;

import java.util.Arrays;
import java.util.RandomAccess;

/* renamed from: X.55, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass55<E> extends AbstractC00828l<E> implements RandomAccess {
    public static final AnonymousClass55<Object> A02;
    public int A00;
    public E[] A01;

    static {
        AnonymousClass55<Object> anonymousClass55 = new AnonymousClass55<>(new Object[0], 0);
        A02 = anonymousClass55;
        ((AbstractC00828l) anonymousClass55).A00 = false;
    }

    private void A00(int i) {
        if (i < 0 || i >= this.A00) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, this.A00);
        }
    }

    @Override // kotlin.LD
    public final /* bridge */ /* synthetic */ LD A1T(int i) {
        if (i >= this.A00) {
            return new AnonymousClass55(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw new IllegalArgumentException();
    }

    public AnonymousClass55(E[] eArr, int i) {
        this.A01 = eArr;
        this.A00 = i;
    }

    @Override // java.util.AbstractList, java.util.List
    public final void add(int i, E e) {
        int i2;
        A02();
        if (i < 0 || i > (i2 = this.A00)) {
            throw AnonymousClass08.A00("Index:", ", Size:", i, this.A00);
        }
        E[] eArr = this.A01;
        if (i2 < eArr.length) {
            System.arraycopy(eArr, i, eArr, i + 1, i2 - i);
        } else {
            E[] eArr2 = (E[]) new Object[((i2 * 3) >> 1) + 1];
            System.arraycopy(eArr, 0, eArr2, 0, i);
            System.arraycopy(this.A01, i, eArr2, i + 1, this.A00 - i);
            this.A01 = eArr2;
        }
        this.A01[i] = e;
        this.A00++;
        this.modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final E get(int i) {
        A00(i);
        return this.A01[i];
    }

    @Override // java.util.AbstractList, java.util.List
    public final E remove(int i) {
        A02();
        A00(i);
        E[] eArr = this.A01;
        E e = eArr[i];
        AbstractC00828l.A01(eArr, this.A00, i);
        this.A00--;
        this.modCount++;
        return e;
    }

    @Override // java.util.AbstractList, java.util.List
    public final E set(int i, E e) {
        A02();
        A00(i);
        E[] eArr = this.A01;
        E e2 = eArr[i];
        eArr[i] = e;
        this.modCount++;
        return e2;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public AnonymousClass55() {
        this(new Object[10], 0);
    }

    @Override // kotlin.AbstractC00828l, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean add(E e) {
        A02();
        int i = this.A00;
        E[] eArr = this.A01;
        if (i == eArr.length) {
            eArr = (E[]) Arrays.copyOf(eArr, ((i * 3) >> 1) + 1);
            this.A01 = eArr;
        }
        int i2 = this.A00;
        this.A00 = i2 + 1;
        eArr[i2] = e;
        this.modCount++;
        return true;
    }
}
