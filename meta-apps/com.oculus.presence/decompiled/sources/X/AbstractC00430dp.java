package X;

import java.util.Arrays;

/* renamed from: X.0dp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00430dp extends AbstractC01990zT {
    public boolean A01;
    public Object[] A02 = new Object[4];
    public int A00 = 0;

    @Override // X.AbstractC01990zT
    public AbstractC01990zT add(Object... objArr) {
        int length = objArr.length;
        C01290rv.A00(objArr, length);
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
            objArr = Arrays.copyOf(objArr2, AnonymousClass002.A09(length, i));
        } else if (!this.A01) {
            return;
        } else {
            objArr = (Object[]) objArr2.clone();
        }
        this.A02 = objArr;
        this.A01 = false;
    }

    @Override // X.AbstractC01990zT
    public AbstractC00430dp add(Object obj) {
        if (obj != null) {
            A00(this.A00 + 1);
            Object[] objArr = this.A02;
            int i = this.A00;
            this.A00 = i + 1;
            objArr[i] = obj;
            return this;
        }
        throw null;
    }

    @Override // X.AbstractC01990zT
    public /* bridge */ /* synthetic */ AbstractC01990zT add(Object obj) {
        throw null;
    }
}
