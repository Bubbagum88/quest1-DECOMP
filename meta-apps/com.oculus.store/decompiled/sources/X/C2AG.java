package X;

import android.os.Handler;

/* renamed from: X.2AG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2AG implements Runnable, C2DR {
    public static final String __redex_internal_original_name = "ImageReleaseScheduler$ImageReleaseState";
    public final C442229s A00;

    public C2AG(C442229s c442229s) {
        this.A00 = c442229s;
    }

    @Override // X.C2DR
    public final void AJx() {
        this.A00.A01();
    }

    @Override // java.lang.Runnable
    public final void run() {
        C442229s c442229s = this.A00;
        Handler handler = C442729y.A00;
        C2AG c2ag = c442229s.A0L;
        handler.removeCallbacks(c2ag);
        C442729y.A01.A01(c2ag);
    }
}
