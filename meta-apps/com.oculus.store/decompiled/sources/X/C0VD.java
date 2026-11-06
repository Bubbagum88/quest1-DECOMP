package X;

import android.os.SystemClock;
import androidx.media3.common.util.Util;

/* renamed from: X.0VD, reason: invalid class name */
/* loaded from: classes.dex */
public class C0VD implements C05J {
    public C05M A00 = C05M.A03;
    public long A01;
    public long A02;
    public boolean A03;
    public final C0W8 A04;

    public C0VD(C0W8 c0w8) {
        this.A04 = c0w8;
    }

    public void A00() {
        if (this.A03) {
            return;
        }
        this.A01 = SystemClock.elapsedRealtime();
        this.A03 = true;
    }

    public void A01() {
        if (this.A03) {
            A02(A8s());
            this.A03 = false;
        }
    }

    public void A02(long j) {
        this.A02 = j;
        if (this.A03) {
            this.A01 = SystemClock.elapsedRealtime();
        }
    }

    @Override // X.C05J
    public final C05M A8m() {
        return this.A00;
    }

    @Override // X.C05J
    public long A8s() {
        long j = this.A02;
        if (!this.A03) {
            return j;
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime() - this.A01;
        return j + (this.A00.A01 == 1.0f ? Util.A0D(jElapsedRealtime) : jElapsedRealtime * r4.A02);
    }

    @Override // X.C05J
    public final /* synthetic */ boolean AAr() {
        return false;
    }

    @Override // X.C05J
    public void AM6(C05M c05m) {
        if (this.A03) {
            A02(A8s());
        }
        this.A00 = c05m;
    }
}
