package X;

import android.system.Os;
import android.system.OsConstants;

/* renamed from: X.1Ur, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Ur {
    public final long A00 = 1000 / Os.sysconf(OsConstants._SC_CLK_TCK);

    public static void A01(StringBuilder sb, long j, long j2) {
        long j3 = (j * 1000) / j2;
        long j4 = j3 / 10;
        sb.append(j4);
        if (j4 < 10) {
            long j5 = j3 - (j4 * 10);
            if (j5 != 0) {
                sb.append('.');
                sb.append(j5);
            }
        }
    }
}
