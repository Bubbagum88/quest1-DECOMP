package X;

import android.os.Process;
import java.io.File;

/* renamed from: X.2Cz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45062Cz extends C2D2 {
    public long A00;
    public long A01;
    public long A02;
    public long A03;
    public boolean A04;
    public boolean A05;
    public final long[] A06;
    public final String A07;

    public C45062Cz(int i) {
        this.A06 = new long[3];
        this.A04 = true;
        String strA0R = AbstractC10410d4.A0R("/proc/", "/task/", "/schedstat", Process.myPid(), i);
        this.A07 = strA0R;
        File fileA0S = AnonymousClass000.A0S(strA0R);
        this.A05 = fileA0S.exists() && fileA0S.canRead();
    }

    public static boolean A00(C45062Cz c45062Cz, long[] jArr) {
        try {
            byte[] bArr = C2D1.A00.get();
            int iA00 = C2D1.A00(c45062Cz.A07, bArr);
            if (iA00 > 0) {
                long jA01 = C2D1.A01(bArr, 0, iA00, 0);
                long jA012 = C2D1.A01(bArr, 0, iA00, 1);
                long jA013 = C2D1.A01(bArr, 0, iA00, 2);
                if (jA01 != Long.MIN_VALUE && jA012 != Long.MIN_VALUE && jA013 != Long.MIN_VALUE) {
                    jArr[0] = jA01;
                    jArr[1] = jA012;
                    jArr[2] = jA013;
                    return true;
                }
                c45062Cz.A05 = false;
            }
            return false;
        } catch (Throwable unused) {
            c45062Cz.A05 = false;
            return false;
        }
    }

    public C45062Cz() {
        this.A06 = new long[3];
        this.A04 = true;
        String strA0K = AbstractC10410d4.A0K("/proc/", "/schedstat", Process.myPid());
        this.A07 = strA0K;
        File fileA0S = AnonymousClass000.A0S(strA0K);
        this.A05 = fileA0S.exists() && fileA0S.canRead();
    }
}
