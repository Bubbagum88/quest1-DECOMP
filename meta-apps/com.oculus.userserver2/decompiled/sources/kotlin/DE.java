package kotlin;

import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;

/* loaded from: classes.dex */
public abstract class DE<E> extends FX<E> {
    public boolean A01;
    public Object[] A02 = new Object[4];
    public int A00 = 0;

    @Override // kotlin.FX
    @CanIgnoreReturnValue
    public FX<E> add(E... eArr) {
        int length = eArr.length;
        C5w.A00(eArr, length);
        A00(this.A00 + length);
        System.arraycopy(eArr, 0, this.A02, this.A00, length);
        this.A00 += length;
        return this;
    }

    private void A00(int i) {
        Object[] objArr;
        Object[] objArr2 = this.A02;
        int length = objArr2.length;
        if (length < i) {
            int i2 = length + (length >> 1) + 1;
            if (i2 < i && (i2 = Integer.highestOneBit(i - 1) << 1) < 0) {
                i2 = Integer.MAX_VALUE;
            }
            objArr = Arrays.copyOf(objArr2, i2);
        } else if (!this.A01) {
            return;
        } else {
            objArr = (Object[]) objArr2.clone();
        }
        this.A02 = objArr;
        this.A01 = false;
    }

    @Override // kotlin.FX
    @CanIgnoreReturnValue
    public DE<E> add(E e) {
        if (e != null) {
            A00(this.A00 + 1);
            Object[] objArr = this.A02;
            int i = this.A00;
            this.A00 = i + 1;
            objArr[i] = e;
            return this;
        }
        throw null;
    }

    @Override // kotlin.FX
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ FX add(Object obj) {
        throw null;
    }
}
