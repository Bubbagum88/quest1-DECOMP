package X;

import android.os.Handler;
import android.os.SystemClock;

/* renamed from: X.0V9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0V9 {
    public int A00;
    public long A01;
    public boolean A02;
    public final int A03;
    public final /* synthetic */ C0V6 A04;

    public C0V9(C0V6 c0v6, int i) {
        this.A04 = c0v6;
        this.A03 = i;
    }

    public final void A00() {
        C0V6 c0v6 = this.A04;
        AnonymousClass024 anonymousClass024 = c0v6.A01;
        int iA8o = anonymousClass024.A8o();
        if (!anonymousClass024.A8k() || anonymousClass024.A8n() == 1 || anonymousClass024.A8n() == 4 || iA8o == 0 || iA8o == 1) {
            if (this.A02) {
                AnonymousClass001.A19(c0v6.A04, 4);
            }
            this.A02 = false;
            return;
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (this.A02 && this.A00 == iA8o) {
            long j = jElapsedRealtime - this.A01;
            int i = this.A03;
            AnonymousClass003.A0u(c0v6, (j > i ? 1 : (j == i ? 0 : -1)), 4, i);
        } else {
            this.A02 = true;
            this.A01 = jElapsedRealtime;
            this.A00 = iA8o;
            Handler handler = ((C0V8) c0v6.A04).A00;
            handler.removeMessages(4);
            handler.sendEmptyMessageDelayed(4, this.A03);
        }
    }
}
