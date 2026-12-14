package com.android.systemui.statusbar.vrstatusbar;

import android.content.Context;
import android.text.Html;
import android.view.ContextThemeWrapper;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.view.animation.Animation;
import android.view.animation.AnimationUtils;
import android.widget.Button;
import android.widget.TextView;
import com.android.internal.widget.LockPatternUtils;
import com.android.internal.widget.LockPatternView;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.userserver.api.user.OculusUser;
import java.util.List;
import oculus.internal.ui.VrUiWrapper;
import oculus.internal.widget.OculusLockPatternView;

/* loaded from: classes.dex */
class VrPatternLockscreen extends VrLockscreen implements View.OnClickListener {
    private Button mBackButton;
    private LockPatternView.DisplayMode mCurrentDisplayMode = LockPatternView.DisplayMode.Correct;
    private Button mForgotPatternBtn;
    private ViewGroup mForgotPatternLayout;
    private TextView mHelpTextView;
    private OculusLockPatternView mLockPatternView;
    private ViewGroup mLockScreenLayout;
    private TextView mMessageTextView;
    private TextView mTextViewStep2;
    private TextView mTextViewStep3;
    private TextView mTextViewStep4;
    private TextView mUnlockUserName;
    private UserIconPresenter mUserIconPresenter;
    private Integer mUserId;
    private Thread mUserLockedWorker;

    VrPatternLockscreen() {
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected View inflateRootView(ContextThemeWrapper contextThemeWrapper) {
        if (OculusUserManager.isMultiUserEnabled()) {
            debugLog("inflate multi-user screen");
            return View.inflate(this.mContext, R$layout.vr_lockscreen_multi_user_main_pattern, null);
        }
        debugLog("inflate single-user screen");
        return View.inflate(contextThemeWrapper, R$layout.vr_lockscreen_main_pattern, null);
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    public void setup(Window window, VrUiWrapper vrUiWrapper, Context context, UserIconFetcher userIconFetcher) {
        super.setup(window, vrUiWrapper, context, userIconFetcher);
        this.mLockScreenLayout = (ViewGroup) this.mRootView.findViewById(R$id.vr_lockscreen_pattern);
        this.mLockPatternView = this.mRootView.findViewById(R$id.vr_lockpattern_view);
        this.mLockPatternView.setOnPatternListener(new UnlockListener());
        this.mRootView.setOnClickListener(new View.OnClickListener() { // from class: com.android.systemui.statusbar.vrstatusbar.-$$Lambda$XFy9KCWXbdmmrPbJlK3q4L5zE6s
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                VrPatternLockscreen.this.onClickBackground(view);
            }
        });
        this.mMessageTextView = (TextView) this.mRootView.findViewById(R$id.main_message);
        this.mHelpTextView = (TextView) this.mRootView.findViewById(R$id.help_message);
        this.mUnlockUserName = (TextView) this.mRootView.findViewById(R$id.unlock_user_name);
        if (this.mUnlockUserName == null) {
            this.mUnlockUserName = this.mHelpTextView;
        }
        this.mUserIconPresenter = new UserIconPresenter((UserAvatarView) this.mRootView.findViewById(R$id.unlock_user_icon));
        this.mForgotPatternBtn = (Button) this.mRootView.findViewById(R$id.forgot_pattern_btn);
        this.mForgotPatternBtn.setOnClickListener(this);
        this.mForgotPatternLayout = (ViewGroup) this.mRootView.findViewById(R$id.vr_forgot_pattern_layout);
        this.mBackButton = (Button) this.mRootView.findViewById(R$id.back_btn);
        this.mTextViewStep2 = (TextView) this.mRootView.findViewById(R$id.reset_unlock_pattern_step_2_text);
        this.mTextViewStep3 = (TextView) this.mRootView.findViewById(R$id.reset_unlock_pattern_step_3_text);
        this.mTextViewStep4 = (TextView) this.mRootView.findViewById(R$id.reset_unlock_pattern_step_4_text);
        this.mTextViewStep2.setText(Html.fromHtml(this.mContext.getResources().getString(R$string.reset_unlock_pattern_step_2)));
        this.mTextViewStep3.setText(Html.fromHtml(this.mContext.getResources().getString(R$string.reset_unlock_pattern_step_3)));
        this.mTextViewStep4.setText(Html.fromHtml(this.mContext.getResources().getString(R$string.reset_unlock_pattern_step_4)));
        this.mBackButton.setOnClickListener(this);
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void showLockView() {
        showLockPattern();
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void hideLockView() {
        this.mLockScreenLayout.setVisibility(8);
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void updateViewIncorrect(int i) {
        long j;
        debugLog("updateViewIncorrect(" + i + ")");
        this.mLockPatternView.setDisplayMode(LockPatternView.DisplayMode.Wrong);
        this.mLockPatternView.setEnabled(false);
        this.mCurrentDisplayMode = LockPatternView.DisplayMode.Wrong;
        this.mForgotPatternBtn.setVisibility(0);
        if (i == 0) {
            this.mMessageTextView.setText(this.mContext.getResources().getString(R$string.lockscreen_try_again));
            Animation loadAnimation = AnimationUtils.loadAnimation(this.mContext, R$anim.wrong_pattern_shake);
            this.mMessageTextView.startAnimation(loadAnimation);
            j = loadAnimation.getDuration();
        } else {
            startCountdownThread(i / 1000);
            j = i;
        }
        this.mHandler.postDelayed(new Runnable() { // from class: com.android.systemui.statusbar.vrstatusbar.VrPatternLockscreen.1
            @Override // java.lang.Runnable
            public void run() {
                VrPatternLockscreen.this.resetView();
            }
        }, j);
    }

    private void stopCountdownThread() {
        Thread thread = this.mUserLockedWorker;
        if (thread != null) {
            thread.interrupt();
        }
    }

    private void startCountdownThread(int i) {
        stopCountdownThread();
        this.mUserLockedWorker = new Thread(new AnonymousClass2(i));
        this.mUserLockedWorker.start();
    }

    /* renamed from: com.android.systemui.statusbar.vrstatusbar.VrPatternLockscreen$2, reason: invalid class name */
    class AnonymousClass2 implements Runnable {
        int secondsPassed;
        final /* synthetic */ int val$timeoutS;

        AnonymousClass2(int i) {
            this.val$timeoutS = i;
        }

        @Override // java.lang.Runnable
        public void run() {
            while (this.secondsPassed < this.val$timeoutS) {
                try {
                    VrPatternLockscreen.this.mHandler.post(new Runnable() { // from class: com.android.systemui.statusbar.vrstatusbar.VrPatternLockscreen.2.1
                        @Override // java.lang.Runnable
                        public void run() {
                            AnonymousClass2 anonymousClass2 = AnonymousClass2.this;
                            int i = anonymousClass2.val$timeoutS - anonymousClass2.secondsPassed;
                            VrPatternLockscreen.this.mMessageTextView.setText(VrPatternLockscreen.this.mContext.getResources().getQuantityString(R$plurals.lockscreen_try_countdown, i, Integer.valueOf(i)));
                        }
                    });
                    Thread.sleep(1000L);
                    this.secondsPassed++;
                } catch (InterruptedException unused) {
                    return;
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void resetView() {
        debugLog("resetView()");
        stopCountdownThread();
        this.mLockPatternView.setDisplayMode(LockPatternView.DisplayMode.Correct);
        this.mCurrentDisplayMode = LockPatternView.DisplayMode.Correct;
        this.mLockPatternView.clearPattern();
        this.mLockPatternView.setEnabled(true);
        this.mHelpTextView.setText("");
        if (OculusUserManager.isMultiUserEnabled()) {
            this.mMessageTextView.setText(this.mContext.getResources().getString(R$string.lockscreen_unlock_account));
        } else {
            this.mMessageTextView.setText(this.mContext.getResources().getString(R$string.lockscreen_draw_unlock));
        }
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void updateFocusedUser(OculusUser oculusUser) {
        super.updateFocusedUser(oculusUser);
        if (this.mUserId == null || oculusUser.getUserId() != this.mUserId.intValue()) {
            if (OculusUserManager.isMultiUserEnabled()) {
                this.mUserId = Integer.valueOf(oculusUser.getUserId());
                resetView();
            }
            this.mUnlockUserName.setText(oculusUser.getUserName());
            this.mUserIconPresenter.update(oculusUser.getUserId(), this.mUserIconFetcher);
        }
    }

    @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen
    protected void closeLockscreen() {
        this.mHandler.post(new Runnable() { // from class: com.android.systemui.statusbar.vrstatusbar.VrPatternLockscreen.3
            @Override // java.lang.Runnable
            public void run() {
                VrPatternLockscreen.this.resetView();
                VrPatternLockscreen.this.mVrLifecycle.onPause();
                VrPatternLockscreen.this.mVrCommandCallback.onCommandUnlockFinished();
            }
        });
    }

    @Override // android.view.View.OnClickListener
    public void onClick(View view) {
        int id = view.getId();
        if (id == R$id.forgot_pattern_btn) {
            showForgotInfo();
        } else if (id == R$id.back_btn) {
            showLockView();
        }
    }

    private void showLockPattern() {
        this.mLockScreenLayout.setVisibility(0);
        this.mForgotPatternLayout.setVisibility(8);
    }

    private void showForgotInfo() {
        Integer num = this.mFocusedUserId;
        boolean z = num == null || num.intValue() == 0;
        this.mLockScreenLayout.setVisibility(8);
        if (OculusUserManager.isMultiUserEnabled()) {
            this.mForgotPatternLayout.findViewById(R$id.reset_unlock_pattern_subtitle).setVisibility(z ? 0 : 8);
            this.mForgotPatternLayout.findViewById(R$id.unrecoverable_forgot_pattern_steps_section).setVisibility(z ? 0 : 8);
            this.mForgotPatternLayout.findViewById(R$id.reset_for_secondary_user_subtitle).setVisibility(z ? 8 : 0);
            this.mForgotPatternLayout.findViewById(R$id.reset_unlock_pattern_intro_step).setVisibility(z ? 0 : 8);
            this.mForgotPatternLayout.findViewById(R$id.reset_forgotten_step_footer).setVisibility(z ? 0 : 8);
        }
        this.mForgotPatternLayout.setVisibility(0);
    }

    private class UnlockListener implements LockPatternView.OnPatternListener {
        public void onPatternCellAdded(List<LockPatternView.Cell> list) {
        }

        public void onPatternCleared() {
        }

        public void onPatternStart() {
        }

        private UnlockListener() {
        }

        public void onPatternDetected(List<LockPatternView.Cell> list) {
            if (list.size() < 4) {
                VrPatternLockscreen.this.mHelpTextView.setText(R$string.pattern_too_short);
                VrPatternLockscreen.this.mLockPatternView.clearPattern();
            } else {
                VrPatternLockscreen.this.mLockPatternView.setEnabled(false);
                VrPatternLockscreen.this.mVrCommandCallback.onCommandUnlock(LockPatternUtils.patternToByteArray(list));
            }
        }
    }

    public void onClickBackground(View view) {
        if (this.mCurrentDisplayMode == LockPatternView.DisplayMode.Correct) {
            this.mHelpTextView.setText(R$string.background_click_tip);
        }
    }
}
