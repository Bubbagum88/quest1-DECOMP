package X;

import java.io.IOException;

/* renamed from: X.0JQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JQ extends C0JR {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public C0JQ(int i, int i2, int i3, int i4, int i5) {
        super(i);
        this.A00 = i2;
        this.A03 = i3;
        this.A01 = i4;
        this.A02 = i5;
    }

    /* JADX WARN: Type inference failed for: r4v0, types: [boolean] */
    @Override // X.C0JR, X.InterfaceC04590Jk
    public final C0KA A7D(C0KD c0kd, C04610Jm c04610Jm) {
        C05q c05q;
        ?? A0d = C12060fs.A0d(c0kd, c04610Jm);
        C0KA c0kaA7D = super.A7D(c0kd, c04610Jm);
        if (c0kaA7D != null) {
            return c0kaA7D;
        }
        IOException iOException = c04610Jm.A03;
        if (!(iOException instanceof C05q) || (c05q = (C05q) iOException) == null) {
            return null;
        }
        int i = c05q.responseCode;
        if (i != 429 && i != 500 && i != 502 && i != 503 && i != 504) {
            return null;
        }
        if (c0kd.A02 - c0kd.A00 > A0d) {
            return new C0KA(A0d == true ? 1 : 0, 300000L);
        }
        if (c0kd.A03 - c0kd.A01 > A0d) {
            return new C0KA(2, 60000L);
        }
        return null;
    }

    @Override // X.C0JR, X.InterfaceC04590Jk
    public final int A8M(int i) {
        return Math.max(super.A8M(i), this.A03);
    }
}
