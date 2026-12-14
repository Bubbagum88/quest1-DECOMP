package X;

import java.util.Arrays;
import java.util.RandomAccess;

/* renamed from: X.1Aa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15251Aa<E> extends C1AZ<E> implements RandomAccess {
    public static final C15251Aa A02;
    public int A00;
    public Object[] A01;

    static {
        C15251Aa c15251Aa = new C15251Aa(new Object[0], 0);
        A02 = c15251Aa;
        ((C1AZ) c15251Aa).A00 = false;
    }

    private void A01(int i) {
        if (i < 0 || i >= this.A00) {
            throw C06910gm.A0b("Index:", ", Size:", i, this.A00);
        }
    }

    @Override // X.InterfaceC13090yg
    public final /* bridge */ /* synthetic */ InterfaceC13090yg A53(int i) {
        if (i >= this.A00) {
            return new C15251Aa(Arrays.copyOf(this.A01, i), this.A00);
        }
        throw C06910gm.A0a();
    }

    public C15251Aa(Object[] objArr, int i) {
        this.A01 = objArr;
        this.A00 = i;
    }

    @Override // X.C1AZ, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public final boolean add(Object obj) {
        A02();
        int i = this.A00;
        Object[] objArr = this.A01;
        if (i == objArr.length) {
            objArr = Arrays.copyOf(objArr, ((i * 3) >> 1) + 1);
            this.A01 = objArr;
        }
        int i2 = this.A00;
        this.A00 = i2 + 1;
        objArr[i2] = obj;
        this.modCount++;
        return true;
    }

    @Override // java.util.AbstractList, java.util.List
    public final Object get(int i) {
        A01(i);
        return this.A01[i];
    }

    @Override // java.util.AbstractList, java.util.List
    public final Object remove(int i) {
        A02();
        A01(i);
        Object[] objArr = this.A01;
        Object obj = objArr[i];
        C1AZ.A00(this.A00, i, objArr);
        this.A00--;
        this.modCount++;
        return obj;
    }

    @Override // java.util.AbstractList, java.util.List
    public final Object set(int i, Object obj) {
        A02();
        A01(i);
        Object[] objArr = this.A01;
        Object obj2 = objArr[i];
        objArr[i] = obj;
        this.modCount++;
        return obj2;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.A00;
    }

    public C15251Aa() {
        this(new Object[10], 0);
    }

    @Override // java.util.AbstractList, java.util.List
    public final void add(int i, Object obj) {
        int i2;
        A02();
        if (i >= 0 && i <= (i2 = this.A00)) {
            Object[] objArr = this.A01;
            if (i2 < objArr.length) {
                System.arraycopy(objArr, i, objArr, i + 1, i2 - i);
            } else {
                Object[] objArr2 = new Object[((i2 * 3) >> 1) + 1];
                System.arraycopy(objArr, 0, objArr2, 0, i);
                System.arraycopy(this.A01, i, objArr2, i + 1, this.A00 - i);
                this.A01 = objArr2;
            }
            this.A01[i] = obj;
            this.A00++;
            this.modCount++;
            return;
        }
        throw C06910gm.A0b("Index:", ", Size:", i, this.A00);
    }
}
