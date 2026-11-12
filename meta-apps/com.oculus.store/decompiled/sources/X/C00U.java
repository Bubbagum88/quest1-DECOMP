package X;

import android.content.Context;
import android.net.wifi.WifiManager;

/* renamed from: X.00U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00U {
    public WifiManager.WifiLock A00;
    public boolean A01;
    public boolean A02;
    public final WifiManager A03;
    public final boolean A04;

    public C00U(Context context, boolean z) {
        this.A04 = z;
        this.A03 = (WifiManager) context.getApplicationContext().getSystemService("wifi");
    }

    public static void A00(C00U c00u) {
        WifiManager.WifiLock wifiLock = c00u.A00;
        if (wifiLock != null) {
            try {
                if (c00u.A01 && c00u.A02) {
                    wifiLock.acquire();
                } else {
                    wifiLock.release();
                }
            } catch (SecurityException e) {
                AbstractC06100Pi.A06("WifiLockManager", "WifiLock operation failed due to SecurityException", e);
            }
        }
    }
}
