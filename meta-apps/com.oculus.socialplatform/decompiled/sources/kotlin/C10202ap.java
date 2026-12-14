package kotlin;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2ap, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10202ap {
    public static final C10202ap A02 = new C10202ap();

    @GuardedBy("this")
    public C10212aq A01 = new C10212aq();

    @GuardedBy("this")
    public long A00 = -1;

    public final synchronized void A00(int i, boolean z) {
        long elapsedRealtime = SystemClock.elapsedRealtime();
        long j = this.A00;
        long j2 = elapsedRealtime - j;
        C10212aq c10212aq = this.A01;
        c10212aq.A00++;
        if (j < 0 || j2 > 14000) {
            c10212aq.A03++;
        }
        if (z) {
            c10212aq.A02 += i;
        } else {
            c10212aq.A01 += i;
        }
        c10212aq.A04 += j >= 0 ? Math.min(14000L, j2) : 14000L;
        this.A00 = elapsedRealtime;
    }
}
