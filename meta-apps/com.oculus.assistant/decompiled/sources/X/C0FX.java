package X;

/* renamed from: X.0FX, reason: invalid class name */
/* loaded from: classes.dex */
public class C0FX implements InterfaceC008006m {
    public int A00;
    public final Object[] A01;

    @Override // X.InterfaceC008006m
    public boolean A5Z(Object obj) {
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
                throw AnonymousClass000.A0A("Already in the pool!");
            }
            i++;
        }
    }

    @Override // X.InterfaceC008006m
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

    public C0FX(int i) {
        this.A01 = new Object[i];
    }
}
