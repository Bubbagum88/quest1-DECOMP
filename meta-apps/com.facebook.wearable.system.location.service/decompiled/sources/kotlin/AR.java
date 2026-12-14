package kotlin;

import com.facebook.location.platform.api.LocationRequest;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;

/* loaded from: classes.dex */
public abstract class AR<E> extends AbstractC0114Aa<E> {
    public boolean A01;
    public Object[] A02 = new Object[4];
    public int A00 = 0;

    private void A00(int i) {
        Object[] objArr;
        Object[] objArr2 = this.A02;
        int length = objArr2.length;
        if (length < i) {
            int i2 = length + (length >> 1) + 1;
            if (i2 < i && (i2 = Integer.highestOneBit(i - 1) << 1) < 0) {
                i2 = LocationRequest.NUM_LOCATIONS_UNLIMITED;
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

    @Override // kotlin.AbstractC0114Aa
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ AbstractC0114Aa add(Object obj) {
        throw null;
    }

    @Override // kotlin.AbstractC0114Aa
    @CanIgnoreReturnValue
    public AbstractC0114Aa<E> add(E... eArr) {
        int length = eArr.length;
        for (int i = 0; i < length; i++) {
            if (eArr[i] == null) {
                throw new NullPointerException(AnonymousClass08.A01("at index ", i));
            }
        }
        A00(this.A00 + length);
        System.arraycopy(eArr, 0, this.A02, this.A00, length);
        this.A00 += length;
        return this;
    }

    @Override // kotlin.AbstractC0114Aa
    @CanIgnoreReturnValue
    public AR<E> add(E e) {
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
}
