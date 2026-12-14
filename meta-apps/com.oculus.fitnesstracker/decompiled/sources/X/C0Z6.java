package X;

/* renamed from: X.0Z6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Z6 {
    public int A00;
    public C0Z7 A01;
    public C0Z7 A02;
    public Object A03;

    public abstract Object A01(int i);

    public final Object A00() {
        C0Z7 c0z7 = this.A02;
        if (c0z7 != null) {
            this.A03 = c0z7.A02;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        Object obj = this.A03;
        return obj == null ? A01(12) : obj;
    }

    public final Object A02(Object obj, int i) {
        C0Z7 c0z7 = new C0Z7(obj, i);
        if (this.A01 == null) {
            this.A02 = c0z7;
            this.A01 = c0z7;
        } else {
            C0Z7 c0z72 = this.A02;
            if (c0z72.A00 != null) {
                throw new IllegalStateException();
            }
            c0z72.A00 = c0z7;
            this.A02 = c0z7;
        }
        this.A00 += i;
        int i2 = i + i;
        if (i >= 16384) {
            i2 = (i >> 2) + i;
        }
        return A01(i2);
    }

    public final Object A03(Object obj, int i) {
        int i2 = this.A00 + i;
        Object A01 = A01(i2);
        int i3 = 0;
        for (C0Z7 c0z7 = this.A01; c0z7 != null; c0z7 = c0z7.A00) {
            Object obj2 = c0z7.A02;
            int i4 = c0z7.A01;
            System.arraycopy(obj2, 0, A01, i3, i4);
            i3 += i4;
        }
        System.arraycopy(obj, 0, A01, i3, i);
        int i5 = i3 + i;
        if (i5 == i2) {
            return A01;
        }
        StringBuilder A0g = AnonymousClass000.A0g("Should have gotten ");
        A0g.append(i2);
        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(" entries, got ", A0g, i5));
    }
}
