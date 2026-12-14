package com.android.systemui.statusbar.vrstatusbar;

import android.content.Context;
import android.view.ContextThemeWrapper;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import oculus.internal.ui.VrUiWrapper;
import oculus.internal.widget.VerifyLockPinView;

/* loaded from: classes.dex */
class VrPinLockscreen extends VrLockscreen {
    private VerifyLockPinView mLockPinView;
    private ViewGroup mLockScreenLayout;

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void updateViewIncorrect(int i) {
    }

    VrPinLockscreen() {
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected View inflateRootView(ContextThemeWrapper contextThemeWrapper) {
        return View.inflate(contextThemeWrapper, R$layout.vr_lockscreen_main_pin, null);
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    public void setup(Window window, VrUiWrapper vrUiWrapper, Context context, UserIconFetcher userIconFetcher) {
        super.setup(window, vrUiWrapper, context, userIconFetcher);
        this.mLockScreenLayout = (ViewGroup) this.mRootView.findViewById(R$id.vr_lockscreen_pin);
        this.mLockPinView = this.mRootView.findViewById(R$id.vr_lockpin_view);
        this.mLockPinView.setCallback(new PinCallback());
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void closeLockscreen() {
        this.mHandler.post(new Runnable() { // from class: com.android.systemui.statusbar.vrstatusbar.VrPinLockscreen.1
            @Override // java.lang.Runnable
            public void run() {
                VrPinLockscreen.this.mVrLifecycle.onPause();
                VrPinLockscreen.this.mVrCommandCallback.onCommandUnlockFinished();
            }
        });
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void showLockView() {
        showLockPin();
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void hideLockView() {
        this.mLockScreenLayout.setVisibility(8);
    }

    private void showLockPin() {
        this.mLockScreenLayout.setVisibility(0);
        this.mLockPinView.reset();
    }

    private class PinCallback implements VerifyLockPinView.Callback {
        public void onIncorrectPin() {
        }

        private PinCallback() {
        }

        public void onCorrectPin(byte[] bArr) {
            VrPinLockscreen.this.mVrCommandCallback.onPinVerified();
        }
    }
}
