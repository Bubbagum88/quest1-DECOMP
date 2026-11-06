package X;

import android.content.Context;
import android.os.PowerManager;

/* renamed from: X.00X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00X {
    public PowerManager.WakeLock A00;
    public boolean A01;
    public boolean A02;
    public final PowerManager A03;
    public final boolean A04;

    public C00X(Context context, boolean z) {
        this.A04 = z;
        this.A03 = (PowerManager) context.getApplicationContext().getSystemService("power");
    }

    public static void A00(C00X c00x) {
        PowerManager.WakeLock wakeLock = c00x.A00;
        if (wakeLock != null) {
            if (c00x.A01 && c00x.A02) {
                wakeLock.acquire();
            } else if (wakeLock.isHeld()) {
                c00x.A00.release();
            }
        }
    }
}
