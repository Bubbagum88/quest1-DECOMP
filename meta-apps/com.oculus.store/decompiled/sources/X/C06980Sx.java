package X;

import android.view.Display;

/* renamed from: X.0Sx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C06980Sx {
    public final /* synthetic */ C06820Sh A00;

    public final void A00(Display display) {
        long j;
        C06820Sh c06820Sh = this.A00;
        if (display != null) {
            long refreshRate = (long) (1.0E9d / display.getRefreshRate());
            c06820Sh.A07 = refreshRate;
            j = (refreshRate * 80) / 100;
        } else {
            AbstractC06100Pi.A04("VideoFrameReleaseHelper", "Unable to query display refresh rate");
            j = -9223372036854775807L;
            c06820Sh.A07 = -9223372036854775807L;
        }
        c06820Sh.A08 = j;
    }
}
