package X;

/* renamed from: X.0QF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QF implements C07M {
    public int A00 = 0;
    public final Object[] A01 = new Object[1024];

    public final synchronized void A00() {
        for (int i = 0; i < this.A00; i++) {
            this.A01[i] = null;
        }
        this.A00 = 0;
    }

    @Override // X.C07M
    public final synchronized Object A18() {
        int i = this.A00;
        if (i == 0) {
            return null;
        }
        int i2 = i - 1;
        this.A00 = i2;
        Object[] objArr = this.A01;
        Object obj = objArr[i2];
        objArr[i2] = null;
        return obj;
    }

    @Override // X.C07M
    public final synchronized boolean A6y(Object obj) {
        boolean z;
        int i = this.A00;
        Object[] objArr = this.A01;
        if (i == objArr.length) {
            z = false;
        } else {
            objArr[i] = obj;
            z = true;
            this.A00 = i + 1;
        }
        return z;
    }
}
