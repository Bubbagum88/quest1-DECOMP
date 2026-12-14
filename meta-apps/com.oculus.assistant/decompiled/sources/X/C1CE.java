package X;

/* renamed from: X.1CE, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1CE {
    public int A00;
    public C1E6 A01;
    public C1E6 A02;
    public Object A03;

    private final Object A01(int i) {
        return this instanceof C14191Dd ? new short[i] : this instanceof C14201De ? new long[i] : this instanceof C1Df ? new int[i] : this instanceof C14211Dg ? new float[i] : this instanceof C1Dh ? new double[i] : this instanceof C1Di ? new byte[i] : new boolean[i];
    }

    public final Object A00() {
        C1E6 c1e6 = this.A02;
        if (c1e6 != null) {
            this.A03 = c1e6.A02;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        Object obj = this.A03;
        return obj == null ? A01(12) : obj;
    }

    public final Object A02(Object obj, int i) {
        C1E6 c1e6 = new C1E6(obj, i);
        if (this.A01 == null) {
            this.A02 = c1e6;
            this.A01 = c1e6;
        } else {
            C1E6 c1e62 = this.A02;
            if (c1e62.A00 != null) {
                throw new IllegalStateException();
            }
            c1e62.A00 = c1e6;
            this.A02 = c1e6;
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
        for (C1E6 c1e6 = this.A01; c1e6 != null; c1e6 = c1e6.A00) {
            Object obj2 = c1e6.A02;
            int i4 = c1e6.A01;
            System.arraycopy(obj2, 0, A01, i3, i4);
            i3 += i4;
        }
        System.arraycopy(obj, 0, A01, i3, i);
        int i5 = i3 + i;
        if (i5 == i2) {
            return A01;
        }
        throw AnonymousClass000.A0A(AnonymousClass002.A06("Should have gotten ", " entries, got ", i2, i5));
    }
}
