package X;

/* renamed from: X.0MK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MK implements C0MT {
    public final int A00;
    public final int A01;
    public final int A02;
    public final long A03;
    public final C0MG A04;
    public final C06F A05;
    public final String A06;
    public final int A07;
    public final long A08;
    public final C06G A09;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C0MK c0mk = (C0MK) obj;
            return this.A08 == c0mk.A08 && this.A07 == c0mk.A07;
        }
        return false;
    }

    @Override // X.C0MT
    public final boolean A3O() {
        return AnonymousClass000.A0g((this.A03 > (-1L) ? 1 : (this.A03 == (-1L) ? 0 : -1)));
    }

    @Override // X.C0MT
    public final boolean A3P(C0MT c0mt) {
        if (!(c0mt instanceof C0MK)) {
            return false;
        }
        C0MK c0mk = (C0MK) c0mt;
        return this.A09.equals(c0mk.A09) && this.A05.equals(c0mk.A05);
    }

    @Override // X.C0MT
    public final boolean A3l(int i) {
        return AnonymousClass000.A0g(i & this.A00);
    }

    @Override // X.C0MT, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        int i;
        ThreadLocal threadLocal = this.A04.A01;
        C0M9 c0m9 = (C0M9) threadLocal.get();
        if (c0m9 == null || (i = c0m9.A00) == 0) {
            return;
        }
        Object[] objArr = c0m9.A01;
        int i2 = i - 1;
        if (objArr[i2] == this) {
            objArr[i2] = null;
            c0m9.A00 = i2;
            if (i2 == 0 && objArr.length > 64) {
                threadLocal.set(null);
            }
            C0MC c0mc = C0MA.A02;
            if (c0mc != null) {
                c0mc.A4L(this);
            }
        }
    }

    public final int hashCode() {
        long j = this.A08;
        return (((int) (j ^ (j >>> 32))) * 31) + this.A07;
    }

    public C0MK(C0MG c0mg, C06G c06g, C06F c06f, String str, int i, int i2, int i3, int i4, long j, long j2) {
        this.A06 = str;
        this.A03 = j;
        this.A01 = i;
        this.A08 = j2;
        this.A07 = i2;
        this.A00 = i3;
        this.A09 = c06g;
        this.A05 = c06f;
        this.A02 = i4;
        this.A04 = c0mg;
    }

    @Override // X.C0MT
    public final int A2P() {
        return this.A07;
    }

    @Override // X.C0MT
    public final long A2Q() {
        return this.A08;
    }

    @Override // X.C0MT
    public final int A2u() {
        return this.A01;
    }

    @Override // X.C0MT
    public final long A2w() {
        return this.A03;
    }

    @Override // X.C0MT
    public final String A3A() {
        return this.A06;
    }

    @Override // X.C0MT
    public final int A3D() {
        return this.A02;
    }
}
