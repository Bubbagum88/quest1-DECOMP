package X;

/* renamed from: X.1GN, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1GN {
    public int A00;
    public C1Gb A01;
    public C1Gb A02;
    public Object A03;

    private final Object A01(int i) {
        return this instanceof C1GV ? new short[i] : this instanceof C1GW ? new long[i] : this instanceof C1GX ? new int[i] : this instanceof C1GY ? new float[i] : this instanceof C1GZ ? new double[i] : this instanceof C1GM ? new byte[i] : new boolean[i];
    }

    public final Object A00() {
        C1Gb c1Gb = this.A02;
        if (c1Gb != null) {
            this.A03 = c1Gb.A02;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        Object obj = this.A03;
        return obj == null ? A01(12) : obj;
    }

    public final Object A02(Object obj, int i) {
        C1Gb c1Gb = new C1Gb(obj, i);
        if (this.A01 == null) {
            this.A02 = c1Gb;
            this.A01 = c1Gb;
        } else {
            C1Gb c1Gb2 = this.A02;
            if (c1Gb2.A00 != null) {
                throw new IllegalStateException();
            }
            c1Gb2.A00 = c1Gb;
            this.A02 = c1Gb;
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
        for (C1Gb c1Gb = this.A01; c1Gb != null; c1Gb = c1Gb.A00) {
            Object obj2 = c1Gb.A02;
            int i4 = c1Gb.A01;
            System.arraycopy(obj2, 0, A01, i3, i4);
            i3 += i4;
        }
        System.arraycopy(obj, 0, A01, i3, i);
        int i5 = i3 + i;
        if (i5 == i2) {
            return A01;
        }
        throw AnonymousClass000.A0Z(C00170Hu.A0A("Should have gotten ", " entries, got ", i2, i5));
    }
}
