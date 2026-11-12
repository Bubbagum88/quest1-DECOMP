package X;

import android.os.Handler;
import android.os.SystemClock;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;

/* renamed from: X.0Ux, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07480Ux {
    public int A00;
    public int A01;
    public long A02;
    public Object A03;
    public boolean A04;
    public final int A05;
    public final /* synthetic */ C0V6 A06;

    public C07480Ux(C0V6 c0v6, int i) {
        this.A06 = c0v6;
        this.A05 = i;
    }

    public final void A00() {
        long jA6m;
        C0V6 c0v6 = this.A06;
        AnonymousClass024 anonymousClass024 = c0v6.A01;
        Timeline timelineA6W = anonymousClass024.A6W();
        Object objA0D = AnonymousClass000.A1U(timelineA6W.A03()) ? null : timelineA6W.A0D(anonymousClass024.A6T());
        int iA6Q = anonymousClass024.A6Q();
        int iA6R = anonymousClass024.A6R();
        long jA6U = anonymousClass024.A6U();
        if (objA0D == null || iA6Q != -1) {
            jA6m = iA6Q != -1 ? anonymousClass024.A6m() : -9223372036854775807L;
        } else {
            C0V3 c0v3 = c0v6.A02;
            timelineA6W.A0C(c0v3, objA0D);
            jA6U -= Util.A0E(c0v3.A02);
            jA6m = Util.A0E(c0v3.A01);
        }
        boolean zIsPlaying = anonymousClass024.isPlaying();
        if (!zIsPlaying || jA6m == -9223372036854775807L || jA6U < jA6m) {
            Handler handler = ((C0V8) c0v6.A04).A00;
            handler.removeMessages(3);
            if (zIsPlaying && jA6m != -9223372036854775807L) {
                handler.sendEmptyMessageDelayed(3, (int) Math.ceil((jA6m - jA6U) / anonymousClass024.A8m().A01));
            }
            this.A04 = false;
            return;
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (this.A04 && AbstractC006402v.A00(objA0D, this.A03) && iA6Q == this.A00 && iA6R == this.A01) {
            long j = jElapsedRealtime - this.A02;
            int i = this.A05;
            AnonymousClass003.A0u(c0v6, (j > i ? 1 : (j == i ? 0 : -1)), 3, i);
            return;
        }
        this.A04 = true;
        this.A02 = jElapsedRealtime;
        this.A03 = objA0D;
        this.A00 = iA6Q;
        this.A01 = iA6R;
        Handler handler2 = ((C0V8) c0v6.A04).A00;
        handler2.removeMessages(3);
        handler2.sendEmptyMessageDelayed(3, this.A05);
    }
}
