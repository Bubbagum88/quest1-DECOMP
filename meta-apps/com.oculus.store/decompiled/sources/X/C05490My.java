package X;

import android.os.SystemClock;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0My, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05490My {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public C0NG A05;
    public C0NG A06;
    public C0NG A07;
    public long A08;
    public final C0NJ A09;
    public final C0NK A0A;
    public final List<C0NG> A0B = new ArrayList();

    public C05490My(C0NJ c0nj, C0NK c0nk) {
        this.A09 = c0nj;
        this.A0A = c0nk;
        A00();
    }

    public final synchronized void A00() {
        this.A00 = 0;
        this.A01 = 0;
        this.A04 = 0L;
        this.A03 = -1L;
        this.A02 = -1L;
        this.A05 = null;
        this.A06 = null;
        this.A07 = null;
        this.A0B.clear();
        this.A08 = -1L;
    }

    public final synchronized void A01() {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j = this.A03;
        if (j >= 0) {
            long j2 = jElapsedRealtime - j;
            if (j2 > 0) {
                this.A00++;
                if (j2 > 200) {
                    this.A01++;
                }
                this.A04 += j2;
                C0NG c0ng = new C0NG(this.A02, j, j2);
                if (this.A05 == null) {
                    this.A05 = c0ng;
                }
                this.A06 = c0ng;
                C0NG c0ng2 = this.A07;
                if (c0ng2 == null || j2 > c0ng2.A00) {
                    this.A07 = c0ng;
                }
                this.A0B.add(c0ng);
            }
        }
        this.A03 = -1L;
        this.A02 = -1L;
        this.A08 = -1L;
    }
}
