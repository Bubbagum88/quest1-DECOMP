package X;

import java.util.Arrays;
import java.util.Iterator;
import java.util.RandomAccess;

/* renamed from: X.0hn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13000hn<T> extends AbstractC12960hj<T> implements RandomAccess {
    public int A00;
    public int A01;
    public final int A02;
    public final Object[] A03;

    public C13000hn(Object[] objArr, int i) {
        C12060fs.A0P(objArr, 0);
        this.A03 = objArr;
        if (i < 0) {
            throw AbstractC10410d4.A00("ring buffer filled size should not be negative but it is ", i);
        }
        int length = objArr.length;
        if (i > length) {
            throw AnonymousClass000.A0V(AbstractC10410d4.A0L("ring buffer filled size: ", " cannot be larger than the buffer size: ", i, length));
        }
        this.A02 = length;
        this.A00 = i;
    }

    public final void A02(int i) {
        if (i < 0) {
            throw AbstractC10410d4.A00("n shouldn't be negative but it is ", i);
        }
        if (i > size()) {
            throw AnonymousClass000.A0V(AbstractC10410d4.A0L("n shouldn't be greater than the buffer size: n = ", ", size = ", i, size()));
        }
        if (i > 0) {
            int i2 = this.A01;
            int i3 = this.A02;
            int i4 = (i2 + i) % i3;
            Object[] objArr = this.A03;
            if (i2 > i4) {
                C12060fs.A0P(objArr, 0);
                Arrays.fill(objArr, i2, i3, (Object) null);
                Arrays.fill(objArr, 0, i4, (Object) null);
            } else {
                C12060fs.A0P(objArr, 0);
                Arrays.fill(objArr, i2, i4, (Object) null);
            }
            this.A01 = i4;
            this.A00 = size() - i;
        }
    }

    @Override // X.AbstractC12960hj, X.AbstractC12920hf, java.util.Collection, java.lang.Iterable, java.util.List
    public final Iterator<T> iterator() {
        return new C13040hs(this);
    }

    @Override // X.AbstractC12920hf, java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        C12060fs.A0P(tArr, 0);
        if (tArr.length < size()) {
            tArr = (T[]) Arrays.copyOf(tArr, size());
            C12060fs.A0L(tArr);
        }
        int size = size();
        int i = 0;
        int i2 = 0;
        for (int i3 = this.A01; i2 < size && i3 < this.A02; i3++) {
            tArr[i2] = this.A03[i3];
            i2++;
        }
        while (i2 < size) {
            tArr[i2] = this.A03[i];
            i2++;
            i++;
        }
        if (size < tArr.length) {
            tArr[size] = null;
        }
        return tArr;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.AbstractC12920hf, java.util.Collection
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
