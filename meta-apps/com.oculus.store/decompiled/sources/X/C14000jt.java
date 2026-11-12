package X;

import java.util.AbstractList;
import java.util.Arrays;
import java.util.RandomAccess;

/* renamed from: X.0jt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14000jt<E> extends AbstractC13990js<E> implements RandomAccess {
    public static final C14000jt<Object> A02;
    public static final Object[] A03;
    public int A00;
    public E[] A01;

    static {
        E[] eArr = (E[]) new Object[0];
        A03 = eArr;
        C14000jt<Object> c14000jt = new C14000jt<>(false);
        c14000jt.A01 = eArr;
        c14000jt.A00 = 0;
        A02 = c14000jt;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C14000jt() {
        super(true);
        E[] eArr = (E[]) A03;
        this.A01 = eArr;
        this.A00 = 0;
    }

    private void A01(int index) {
        if (index < 0 || index >= this.A00) {
            throw new IndexOutOfBoundsException(AbstractC10410d4.A0L("Index:", ", Size:", index, this.A00));
        }
    }

    @Override // X.InterfaceC14030jw
    public final /* bridge */ /* synthetic */ InterfaceC14030jw ACo(int i) {
        if (i < this.A00) {
            throw new IllegalArgumentException();
        }
        E[] eArr = i == 0 ? (E[]) A03 : (E[]) Arrays.copyOf(this.A01, i);
        int i2 = this.A00;
        C14000jt c14000jt = new C14000jt(true);
        c14000jt.A01 = eArr;
        c14000jt.A00 = i2;
        return c14000jt;
    }

    @Override // java.util.AbstractList, java.util.List
    public final void add(int i, E e) {
        int i2;
        A02();
        if (i < 0 || i > (i2 = this.A00)) {
            throw AbstractC10410d4.A08("Index:", ", Size:", i, this.A00);
        }
        E[] eArr = this.A01;
        int length = eArr.length;
        if (i2 < length) {
            System.arraycopy(eArr, i, eArr, i + 1, i2 - i);
        } else {
            E[] eArr2 = (E[]) new Object[AbstractC13990js.A00(length)];
            System.arraycopy(eArr, 0, eArr2, 0, i);
            System.arraycopy(this.A01, i, eArr2, i + 1, this.A00 - i);
            this.A01 = eArr2;
        }
        this.A01[i] = e;
        this.A00++;
        ((AbstractList) this).modCount++;
    }

    @Override // java.util.AbstractList, java.util.List
    public final E get(int index) {
        A01(index);
        return this.A01[index];
    }

    @Override // java.util.AbstractList, java.util.List
    public final E remove(int index) {
        A02();
        A01(index);
        E[] eArr = this.A01;
        E e = eArr[index];
        if (index < this.A00 - 1) {
            System.arraycopy(eArr, index + 1, eArr, index, (r2 - index) - 1);
        }
        this.A00--;
        ((AbstractList) this).modCount++;
        return e;
    }

    @Override // java.util.AbstractList, java.util.List
    public final E set(int index, E element) {
        A02();
        A01(index);
        E[] eArr = this.A01;
        E e = eArr[index];
        eArr[index] = element;
        ((AbstractList) this).modCount++;
        return e;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    @Override // java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean add(E e) {
        A02();
        int i = this.A00;
        E[] eArr = this.A01;
        int length = eArr.length;
        if (i == length) {
            eArr = (E[]) Arrays.copyOf(eArr, Math.max(((length * 3) / 2) + 1, 10));
            this.A01 = eArr;
        }
        int i2 = this.A00;
        this.A00 = i2 + 1;
        eArr[i2] = e;
        ((AbstractList) this).modCount++;
        return true;
    }
}
