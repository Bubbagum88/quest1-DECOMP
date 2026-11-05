package com.oculus.panelapp.androiddialog.dialogs.security.lockpinview;

import android.content.Context;
import android.content.SharedPreferences;
import android.content.res.Resources;
import android.os.CountDownTimer;
import android.os.Handler;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.animation.Animation;
import android.view.animation.AnimationUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.R;
import java.util.Date;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SecurityLockPinView extends AbstractLockPinView {
    private static final String SECURITY_PREFERENCES = "security_preferences";
    private static final String TIMEOUT_KEY = "timeoutMs";

    @Nullable
    private Callback mCallback;
    private String mHelpText;
    private final SharedPreferences mSharedPreferences;
    private boolean mShouldClearHelpOnPinDetected;
    private String mTitleText;
    private String mTryAgainText;

    public interface Callback {
        void onValidPinDetected(String str);
    }

    public SecurityLockPinView(Context context) {
        this(context, null);
    }

    public SecurityLockPinView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mShouldClearHelpOnPinDetected = true;
        this.mTitleText = "";
        this.mHelpText = "";
        this.mTryAgainText = "";
        this.mSharedPreferences = context.getSharedPreferences(SECURITY_PREFERENCES, 0);
    }

    public void setCallback(Callback callback) {
        this.mCallback = callback;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.AbstractLockPinView
    protected void onLegalCredentialEntered(String str) {
        if (this.mShouldClearHelpOnPinDetected) {
            super.setHelpText("");
        }
        Callback callback = this.mCallback;
        if (callback != null) {
            callback.onValidPinDetected(str);
        }
    }

    public void onIncorrectPin(int i) throws Resources.NotFoundException {
        onIncorrectPin(i, getTryAgaintext());
    }

    public void onIncorrectPin(int i, String str) throws Resources.NotFoundException {
        if (this.mOculusLockPinView == null || this.mMessageTextView == null) {
            throw new IllegalStateException("mOculusLockPinView or mMessageTextView is null");
        }
        this.mOculusLockPinView.setEnabled(false);
        if (i == 0) {
            showTryAgainText(str);
            Animation animationLoadAnimation = AnimationUtils.loadAnimation(getContext(), R.anim.wrong_credential_shake);
            this.mMessageTextView.startAnimation(animationLoadAnimation);
            new Handler().postDelayed(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.-$$Lambda$SecurityLockPinView$gWKQOKTOQKYkz2IhupqzaVD_VY4
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onIncorrectPin$0$SecurityLockPinView();
                }
            }, animationLoadAnimation.getDuration());
            return;
        }
        setTimeoutAndDisableLockPinView(i);
    }

    private void setTimeoutAndDisableLockPinView(long j) {
        this.mSharedPreferences.edit().putLong(TIMEOUT_KEY, new Date().getTime() + j).apply();
        showTimeout(j);
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.SecurityLockPinView$1] */
    private void showTimeout(long j) {
        if (this.mOculusLockPinView == null) {
            throw new IllegalStateException("mOculusLockPinView is null");
        }
        this.mOculusLockPinView.setEnabled(false);
        new CountDownTimer(j, 1000L) { // from class: com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.SecurityLockPinView.1
            @Override // android.os.CountDownTimer
            public void onTick(long j2) {
                int i = ((int) j2) / 1000;
                SecurityLockPinView securityLockPinView = SecurityLockPinView.this;
                securityLockPinView.setHelpText(securityLockPinView.getContext().getResources().getQuantityString(R.plurals.lockscreen_try_countdown, i, Integer.valueOf(i)));
            }

            @Override // android.os.CountDownTimer
            public void onFinish() {
                SecurityLockPinView.this.setHelpText("");
                SecurityLockPinView.this.lambda$onIncorrectPin$0$SecurityLockPinView();
            }
        }.start();
    }

    public void verifyTimeout() {
        long time = new Date().getTime();
        long j = this.mSharedPreferences.getLong(TIMEOUT_KEY, time) - time;
        if (j > 0) {
            showTimeout(j);
        }
    }

    public void enableClearingHelpOnPinDetected() {
        this.mShouldClearHelpOnPinDetected = true;
    }

    public void disableClearingHelpOnPinDetected() {
        this.mShouldClearHelpOnPinDetected = false;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.AbstractLockPinView
    /* renamed from: reset, reason: merged with bridge method [inline-methods] */
    public void lambda$onIncorrectPin$0$SecurityLockPinView() {
        super.lambda$onIncorrectPin$0$SecurityLockPinView();
        super.setTitle(this.mTitleText);
        super.setHelpText(this.mHelpText);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.AbstractLockPinView
    public void disable() {
        if (this.mOculusLockPinView == null) {
            throw new IllegalStateException("mOculusLockPinView is null");
        }
        this.mOculusLockPinView.setEnabled(false);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.AbstractLockPinView
    public void setTitle(String str) {
        this.mTitleText = str;
        super.setTitle(this.mTitleText);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.AbstractLockPinView
    public void setHelpText(String str) {
        this.mHelpText = str;
        super.setHelpText(this.mHelpText);
    }

    public void setTryAgainText(String str) {
        this.mTryAgainText = str;
    }

    private String getTryAgaintext() {
        if (TextUtils.isEmpty(this.mTryAgainText)) {
            return getContext().getString(R.string.lockscreen_try_again);
        }
        return this.mTryAgainText;
    }

    private void showTryAgainText(String str) {
        super.setHelpText(str);
    }
}
