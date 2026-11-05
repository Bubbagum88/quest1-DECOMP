package kotlin;

import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0mi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06780mi {
    public static final C06780mi A02 = new C06780mi();

    @GuardedBy("this")
    public C06790mj A01 = new C06790mj();

    @GuardedBy("this")
    public long A00 = -1;

    public final synchronized void A00(int i, boolean z) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j = this.A00;
        long j2 = jElapsedRealtime - j;
        C06790mj c06790mj = this.A01;
        c06790mj.A00++;
        if (j < 0 || j2 > 14000) {
            c06790mj.A03++;
        }
        if (z) {
            c06790mj.A02 += i;
        } else {
            c06790mj.A01 += i;
        }
        c06790mj.A04 += j >= 0 ? Math.min(14000L, j2) : 14000L;
        this.A00 = jElapsedRealtime;
    }
}
