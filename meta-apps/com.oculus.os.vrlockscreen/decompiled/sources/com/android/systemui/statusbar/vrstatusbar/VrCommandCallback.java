package com.android.systemui.statusbar.vrstatusbar;

/* loaded from: classes.dex */
public class VrCommandCallback {
    IVrStatusBar mStatusBar;

    public void onCommandUnlock(byte[] bArr) {
        throw null;
    }

    public void onCommandUnlockFinished() {
        throw null;
    }

    public void onPinVerified() {
        throw null;
    }

    VrCommandCallback(IVrStatusBar iVrStatusBar) {
        this.mStatusBar = iVrStatusBar;
    }
}
