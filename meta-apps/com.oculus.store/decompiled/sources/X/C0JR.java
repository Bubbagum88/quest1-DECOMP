package X;

import java.io.IOException;

/* renamed from: X.0JR, reason: invalid class name */
/* loaded from: classes.dex */
public class C0JR implements InterfaceC04590Jk {
    public final int A00;

    public C0JR(int i) {
        this.A00 = i;
    }

    @Override // X.InterfaceC04590Jk
    public C0KA A7D(C0KD c0kd, C04610Jm c04610Jm) {
        long j;
        int i;
        IOException iOException = c04610Jm.A03;
        boolean z = false;
        if ((iOException instanceof C05q) && ((i = ((C05q) iOException).responseCode) == 403 || i == 404 || i == 410 || i == 416 || i == 500 || i == 503)) {
            z = true;
        }
        if (z) {
            int i2 = 1;
            if (c0kd.A02 - c0kd.A00 <= 1) {
                i2 = 2;
                j = c0kd.A03 - c0kd.A01 > 1 ? 60000L : 300000L;
            }
            return new C0KA(i2, j);
        }
        return null;
    }

    @Override // X.InterfaceC04590Jk
    public int A8M(int i) {
        int i2 = this.A00;
        return i2 == -1 ? i == 7 ? 6 : 3 : i2;
    }

    /* JADX WARN: Removed duplicated region for block: B:46:0x00b6  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x00ef A[PHI: r2
  0x00ef: PHI (r2v4 java.util.Map<java.lang.String, java.util.List<java.lang.String>>) = 
  (r2v3 java.util.Map<java.lang.String, java.util.List<java.lang.String>>)
  (r2v3 java.util.Map<java.lang.String, java.util.List<java.lang.String>>)
  (r2v8 java.util.Map<java.lang.String, java.util.List<java.lang.String>>)
  (r2v8 java.util.Map<java.lang.String, java.util.List<java.lang.String>>)
  (r2v8 java.util.Map<java.lang.String, java.util.List<java.lang.String>>)
  (r2v8 java.util.Map<java.lang.String, java.util.List<java.lang.String>>)
  (r2v8 java.util.Map<java.lang.String, java.util.List<java.lang.String>>)
 binds: [B:53:0x00c5, B:55:0x00d1, B:60:0x00dd, B:62:0x00e1, B:64:0x00e5, B:66:0x00e9, B:68:0x00ed] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // X.InterfaceC04590Jk
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A9I(X.C04610Jm r14) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 405
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0JR.A9I(X.0Jm):long");
    }

    public C0JR() {
        this(-1);
    }
}
