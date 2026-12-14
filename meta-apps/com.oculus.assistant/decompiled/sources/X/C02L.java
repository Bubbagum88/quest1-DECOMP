package X;

import java.util.Arrays;
import java.util.Iterator;
import java.util.RandomAccess;

/* renamed from: X.02L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02L<T> extends AbstractC006204g<T> implements RandomAccess {
    public int A00;
    public int A01;
    public final int A02;
    public final Object[] A03;

    public C02L(Object[] objArr, int i) {
        String A01;
        C02940Rv.A07(objArr, 1);
        this.A03 = objArr;
        if (i >= 0) {
            int length = objArr.length;
            if (i <= length) {
                this.A02 = length;
                this.A00 = i;
                return;
            } else {
                StringBuilder A0N = AnonymousClass000.A0N("ring buffer filled size: ");
                A0N.append(i);
                A01 = AnonymousClass000.A0H(" cannot be larger than the buffer size: ", A0N, length);
            }
        } else {
            A01 = AnonymousClass002.A01("ring buffer filled size should not be negative but it is ", i);
        }
        throw AnonymousClass000.A09(A01.toString());
    }

    @Override // X.AbstractC012609l, java.util.Collection, java.util.List
    public final Object[] toArray(Object[] objArr) {
        C02940Rv.A07(objArr, 0);
        int length = objArr.length;
        int size = size();
        if (length < size) {
            objArr = Arrays.copyOf(objArr, size);
            C02940Rv.A03(objArr);
        }
        int size2 = size();
        int i = 0;
        int i2 = 0;
        for (int i3 = this.A01; i2 < size2 && i3 < this.A02; i3++) {
            objArr[i2] = this.A03[i3];
            i2++;
        }
        while (i2 < size2) {
            objArr[i2] = this.A03[i];
            i2++;
            i++;
        }
        if (objArr.length > size2) {
            objArr[size2] = null;
        }
        return objArr;
    }

    public final void A01(int i) {
        String A01;
        if (i >= 0) {
            int size = size();
            if (i <= size) {
                if (i > 0) {
                    int i2 = this.A01;
                    int i3 = this.A02;
                    int i4 = (i2 + i) % i3;
                    if (i2 > i4) {
                        Object[] objArr = this.A03;
                        Arrays.fill(objArr, i2, i3, (Object) null);
                        Arrays.fill(objArr, 0, i4, (Object) null);
                    } else {
                        Arrays.fill(this.A03, i2, i4, (Object) null);
                    }
                    this.A01 = i4;
                    this.A00 = size() - i;
                    return;
                }
                return;
            }
            StringBuilder A0N = AnonymousClass000.A0N("n shouldn't be greater than the buffer size: n = ");
            A0N.append(i);
            A01 = AnonymousClass000.A0H(", size = ", A0N, size);
        } else {
            A01 = AnonymousClass002.A01("n shouldn't be negative but it is ", i);
        }
        throw AnonymousClass000.A09(A01.toString());
    }

    @Override // X.AbstractC006204g, X.AbstractC012609l, java.util.Collection, java.lang.Iterable, java.util.List
    public final Iterator iterator() {
        return new C005804b(this);
    }

    @Override // X.AbstractC006204g, X.AbstractC012609l
    public final int A00() {
        return this.A00;
    }

    @Override // X.AbstractC006204g, java.util.List
    public final Object get(int i) {
        int size = size();
        if (i >= 0 && i < size) {
            return this.A03[(this.A01 + i) % this.A02];
        }
        StringBuilder A0N = AnonymousClass000.A0N("index: ");
        A0N.append(i);
        throw new IndexOutOfBoundsException(AnonymousClass000.A0H(", size: ", A0N, size));
    }

    @Override // X.AbstractC012609l, java.util.Collection, java.util.List
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
