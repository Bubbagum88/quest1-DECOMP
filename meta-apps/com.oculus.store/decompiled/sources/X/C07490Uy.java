package X;

import android.os.Handler;
import android.os.SystemClock;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;

/* renamed from: X.0Uy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07490Uy {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public Object A05;
    public boolean A06;
    public final int A07;
    public final /* synthetic */ C0V6 A08;

    public C07490Uy(C0V6 c0v6, int i) {
        this.A08 = c0v6;
        this.A07 = i;
    }

    public final void A00() {
        C0V6 c0v6 = this.A08;
        AnonymousClass024 anonymousClass024 = c0v6.A01;
        if (anonymousClass024.A8n() != 2 || !anonymousClass024.A8k() || anonymousClass024.A8o() != 0) {
            if (this.A06) {
                AnonymousClass001.A19(c0v6.A04, 1);
            }
            this.A06 = false;
            return;
        }
        Timeline timelineA6W = anonymousClass024.A6W();
        Object objA0D = AnonymousClass000.A1U(timelineA6W.A03()) ? null : timelineA6W.A0D(anonymousClass024.A6T());
        int iA6Q = anonymousClass024.A6Q();
        int iA6R = anonymousClass024.A6R();
        long jA5t = anonymousClass024.A5t();
        long jMax = Math.max(0L, anonymousClass024.AA8() - Math.max(0L, jA5t - anonymousClass024.A6U()));
        if (objA0D != null && iA6Q == -1) {
            jA5t -= Util.A0E(timelineA6W.A0C(c0v6.A02, objA0D).A02);
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (this.A06 && AbstractC006402v.A00(objA0D, this.A05) && iA6Q == this.A00 && iA6R == this.A01 && jA5t == this.A03 && jMax == this.A02) {
            long j = jElapsedRealtime - this.A04;
            int i = this.A07;
            AnonymousClass003.A0u(c0v6, (j > i ? 1 : (j == i ? 0 : -1)), 1, i);
            return;
        }
        this.A06 = true;
        this.A04 = jElapsedRealtime;
        this.A05 = objA0D;
        this.A00 = iA6Q;
        this.A01 = iA6R;
        this.A03 = jA5t;
        this.A02 = jMax;
        Handler handler = ((C0V8) c0v6.A04).A00;
        handler.removeMessages(1);
        handler.sendEmptyMessageDelayed(1, this.A07);
    }
}
