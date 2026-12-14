package X;

/* renamed from: X.0TA, reason: invalid class name */
/* loaded from: classes.dex */
public class C0TA implements C07M {
    public int A00;
    public final Object[] A01;

    @Override // X.C07M
    public boolean A6y(Object obj) {
        int i = 0;
        while (true) {
            int i2 = this.A00;
            if (i >= i2) {
                Object[] objArr = this.A01;
                if (i2 >= objArr.length) {
                    return false;
                }
                objArr[i2] = obj;
                this.A00 = i2 + 1;
                return true;
            }
            if (this.A01[i] == obj) {
                throw AnonymousClass000.A0G("Already in the pool!");
            }
            i++;
        }
    }

    @Override // X.C07M
    public Object A18() {
        int i = this.A00;
        if (i <= 0) {
            return null;
        }
        int i2 = i - 1;
        Object[] objArr = this.A01;
        Object obj = objArr[i2];
        objArr[i2] = null;
        this.A00 = i2;
        return obj;
    }

    public C0TA(int i) {
        if (i <= 0) {
            throw AnonymousClass000.A0E("The max pool size must be > 0");
        }
        this.A01 = new Object[i];
    }
}
