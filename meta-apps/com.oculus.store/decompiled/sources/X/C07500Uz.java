package X;

import android.os.Handler;
import android.os.SystemClock;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;

/* renamed from: X.0Uz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07500Uz {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public Object A04;
    public boolean A05;
    public final int A06;
    public final /* synthetic */ C0V6 A07;

    public C07500Uz(C0V6 c0v6, int i) {
        this.A07 = c0v6;
        this.A06 = i;
    }

    public final void A00() {
        C0V6 c0v6 = this.A07;
        AnonymousClass024 anonymousClass024 = c0v6.A01;
        if (!anonymousClass024.isPlaying()) {
            if (this.A05) {
                AnonymousClass001.A19(c0v6.A04, 2);
            }
            this.A05 = false;
            return;
        }
        Timeline timelineA6W = anonymousClass024.A6W();
        Object objA0D = AnonymousClass000.A1U(timelineA6W.A03()) ? null : timelineA6W.A0D(anonymousClass024.A6T());
        int iA6Q = anonymousClass024.A6Q();
        int iA6R = anonymousClass024.A6R();
        long jA6U = anonymousClass024.A6U();
        if (objA0D != null && iA6Q == -1) {
            jA6U -= Util.A0E(timelineA6W.A0C(c0v6.A02, objA0D).A02);
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (this.A05 && AbstractC006402v.A00(objA0D, this.A04) && iA6Q == this.A00 && iA6R == this.A01 && jA6U == this.A02) {
            long j = jElapsedRealtime - this.A03;
            int i = this.A06;
            AnonymousClass003.A0u(c0v6, (j > i ? 1 : (j == i ? 0 : -1)), 2, i);
            return;
        }
        this.A05 = true;
        this.A03 = jElapsedRealtime;
        this.A04 = objA0D;
        this.A00 = iA6Q;
        this.A01 = iA6R;
        this.A02 = jA6U;
        Handler handler = ((C0V8) c0v6.A04).A00;
        handler.removeMessages(2);
        handler.sendEmptyMessageDelayed(2, this.A06);
    }
}
