package com.google.android.exoplayer2;

import android.content.Context;
import android.net.wifi.WifiManager;

/* loaded from: classes.dex */
public final class WifiLockManager {
    public boolean enabled;
    private boolean stayAwake;
    public WifiManager.WifiLock wifiLock;
    public final WifiManager wifiManager;

    public WifiLockManager(Context context) {
        this.wifiManager = (WifiManager) context.getApplicationContext().getSystemService("wifi");
    }

    public final void setStayAwake(boolean z) {
        this.stayAwake = z;
        updateWifiLock();
    }

    public void updateWifiLock() {
        WifiManager.WifiLock wifiLock = this.wifiLock;
        if (wifiLock == null) {
            return;
        }
        if (this.enabled && this.stayAwake) {
            wifiLock.acquire();
        } else {
            this.wifiLock.release();
        }
    }
}
