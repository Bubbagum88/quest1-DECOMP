package X;

import android.os.SystemClock;

/* renamed from: X.0eR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0eR implements Runnable {
    public static final String __redex_internal_original_name = "JavaTimerManager$IdleCallbackRunnable";
    public final long A00;
    public volatile boolean A01 = false;
    public final /* synthetic */ C0eO A02;

    public C0eR(C0eO c0eO, long j) {
        this.A02 = c0eO;
        this.A00 = j;
    }

    @Override // java.lang.Runnable
    public final void run() {
        boolean z;
        if (this.A01) {
            return;
        }
        long uptimeMillis = SystemClock.uptimeMillis() - (this.A00 / 1000000);
        long A03 = AnonymousClass001.A03(uptimeMillis);
        if (16.666666f - uptimeMillis >= 1.0f) {
            C0eO c0eO = this.A02;
            synchronized (c0eO.A0A) {
                z = c0eO.A03;
            }
            if (z) {
                c0eO.A09.A00(A03);
            }
            c0eO.A00 = null;
        }
    }
}
