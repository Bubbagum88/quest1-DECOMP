package X;

import android.app.Activity;
import android.content.Context;
import android.hardware.display.DisplayManager;
import android.view.WindowManager;
import androidx.media3.common.util.Util;

/* renamed from: X.0Sj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06840Sj {
    public long A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;
    public long A05;
    public long A06;
    public long A07;
    public boolean A08;
    public final WindowManager A09;
    public final C0TE A0A;
    public final ChoreographerFrameCallbackC11120eD A0B;

    public C06840Sj(Context context) {
        ChoreographerFrameCallbackC11120eD choreographerFrameCallbackC11120eD = null;
        if (context != null && (!C07Q.A03(C07O.A1m) || Util.A00 < 31 || (context instanceof Activity))) {
            WindowManager windowManager = (WindowManager) context.getSystemService("window");
            this.A09 = windowManager;
            if (windowManager != null) {
                DisplayManager displayManager = (DisplayManager) context.getSystemService("display");
                this.A0A = displayManager == null ? null : new C0TE(displayManager, this);
                choreographerFrameCallbackC11120eD = ChoreographerFrameCallbackC11120eD.A05;
            }
            this.A0B = choreographerFrameCallbackC11120eD;
            this.A06 = -9223372036854775807L;
            this.A07 = -9223372036854775807L;
        }
        this.A09 = null;
        this.A0A = null;
        this.A0B = choreographerFrameCallbackC11120eD;
        this.A06 = -9223372036854775807L;
        this.A07 = -9223372036854775807L;
    }

    public static void A00(C06840Sj c06840Sj) {
        if (c06840Sj.A09.getDefaultDisplay() != null) {
            long refreshRate = (long) (1.0E9d / r0.getRefreshRate());
            c06840Sj.A06 = refreshRate;
            c06840Sj.A07 = (refreshRate * 80) / 100;
        }
    }

    public C06840Sj() {
        this(null);
    }
}
