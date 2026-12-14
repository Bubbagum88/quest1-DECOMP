package X;

import java.util.Arrays;

/* renamed from: X.0IC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0IC extends AbstractC03760Yg {
    public boolean A01;
    public Object[] A02 = new Object[4];
    public int A00 = 0;

    @Override // X.AbstractC03760Yg
    public AbstractC03760Yg add(Object... objArr) {
        int length = objArr.length;
        C0YQ.A00(objArr, length);
        A00(this.A00 + length);
        System.arraycopy(objArr, 0, this.A02, this.A00, length);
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

    @Override // X.AbstractC03760Yg
    public C0IC add(Object obj) {
        A00(this.A00 + 1);
        Object[] objArr = this.A02;
        int i = this.A00;
        this.A00 = i + 1;
        objArr[i] = obj;
        return this;
    }

    @Override // X.AbstractC03760Yg
    public /* bridge */ /* synthetic */ AbstractC03760Yg add(Object obj) {
        throw null;
    }
}
