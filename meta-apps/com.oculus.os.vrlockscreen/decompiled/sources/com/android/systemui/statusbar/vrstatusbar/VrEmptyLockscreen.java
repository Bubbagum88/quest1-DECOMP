package com.android.systemui.statusbar.vrstatusbar;

import android.content.Context;
import android.view.ContextThemeWrapper;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.widget.Button;
import android.widget.TextView;
import com.oculus.userserver.api.user.OculusUser;
import oculus.internal.ui.VrUiWrapper;

/* loaded from: classes.dex */
class VrEmptyLockscreen extends VrLockscreen {
    private ViewGroup mLockScreenLayout;
    private Button mUnlockButton;
    private UserIconPresenter mUserIconPresenter;
    private TextView mUserName;

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void updateViewIncorrect(int i) {
    }

    VrEmptyLockscreen() {
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected View inflateRootView(ContextThemeWrapper contextThemeWrapper) {
        return View.inflate(this.mContext, R$layout.vr_lockscreen_main_empty, null);
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    public void setup(Window window, VrUiWrapper vrUiWrapper, Context context, UserIconFetcher userIconFetcher) {
        super.setup(window, vrUiWrapper, context, userIconFetcher);
        this.mLockScreenLayout = (ViewGroup) findView(R$id.vr_lockscreen_empty);
        this.mUserName = (TextView) this.mRootView.findViewById(R$id.unlock_user_name);
        this.mUserIconPresenter = new UserIconPresenter((UserAvatarView) this.mRootView.findViewById(R$id.unlock_user_icon));
        this.mUnlockButton = (Button) findView(R$id.unlock_btn);
        this.mUnlockButton.setOnClickListener(new View.OnClickListener() { // from class: com.android.systemui.statusbar.vrstatusbar.-$$Lambda$2KKF1GDyrLIxHQbDffZHoOquCsg
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VrEmptyLockscreen.this.onClickUnlock(view);
            }
        });
    }

    public void onClickUnlock(View view) {
        this.mVrCommandCallback.onCommandUnlock("".getBytes());
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void closeLockscreen() {
        this.mHandler.post(new Runnable() { // from class: com.android.systemui.statusbar.vrstatusbar.VrEmptyLockscreen.1
            @Override // java.lang.Runnable
            public void run() {
                VrEmptyLockscreen.this.mVrLifecycle.onPause();
                VrEmptyLockscreen.this.mVrCommandCallback.onCommandUnlockFinished();
            }
        });
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void showLockView() {
        this.mLockScreenLayout.setVisibility(0);
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void hideLockView() {
        this.mLockScreenLayout.setVisibility(8);
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void updateFocusedUser(OculusUser oculusUser) {
        super.updateFocusedUser(oculusUser);
        this.mUserName.setText(oculusUser.getUserName());
        this.mUserIconPresenter.update(oculusUser.getUserId(), this.mUserIconFetcher);
    }
}
