package X;

import java.util.Arrays;

/* renamed from: X.0is, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13500is<E> extends AbstractC13550j3<E> {
    public int A00;
    public boolean A01;
    public Object[] A02;

    public static void A00(AbstractC13500is abstractC13500is, int i) {
        Object[] objArr = abstractC13500is.A02;
        int length = objArr.length;
        int i2 = abstractC13500is.A00 + i;
        int iHighestOneBit = length;
        if (i2 < 0) {
            throw new IllegalArgumentException("cannot store more than Integer.MAX_VALUE elements");
        }
        if (i2 > length && (iHighestOneBit = (length >> 1) + length + 1) < i2 && (iHighestOneBit = Integer.highestOneBit(i2 - 1) << 1) < 0) {
            iHighestOneBit = Integer.MAX_VALUE;
        } else if (iHighestOneBit <= length && !abstractC13500is.A01) {
            return;
        }
        abstractC13500is.A02 = Arrays.copyOf(objArr, iHighestOneBit);
        abstractC13500is.A01 = false;
    }

    @Override // X.AbstractC13550j3
    public AbstractC13550j3<E> add(E... elements) {
        int length = elements.length;
        AbstractC13590j7.A00(elements, length);
        A00(this, length);
        System.arraycopy(elements, 0, this.A02, this.A00, length);
        this.A00 += length;
        return this;
    }

    @Override // X.AbstractC13550j3
    public /* bridge */ /* synthetic */ AbstractC13550j3 add(Object element) {
        throw C008403u.createAndThrow();
    }

    @Override // X.AbstractC13550j3
    public AbstractC13500is<E> add(E element) {
        element.getClass();
        A00(this, 1);
        Object[] objArr = this.A02;
        int i = this.A00;
        this.A00 = i + 1;
        objArr[i] = element;
        return this;
    }
}
