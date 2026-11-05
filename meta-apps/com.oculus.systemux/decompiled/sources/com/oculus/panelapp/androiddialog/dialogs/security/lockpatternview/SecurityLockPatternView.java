package com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview;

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
import com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.LockPatternView;
import java.util.Date;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SecurityLockPatternView extends AbstractLockPatternView {
    private static final String SECURITY_PREFERENCES = "security_preferences";
    private static final String TIMEOUT_KEY = "timeoutMs";

    @Nullable
    private Callback mCallback;
    private String mHelpText;
    private final SharedPreferences mSharedPreferences;
    private boolean mShouldClearHelpOnPatternDetected;
    private String mTitleText;
    private String mTryAgainText;

    public interface Callback {
        void onValidPatternDetected(String str);
    }

    public SecurityLockPatternView(Context context) {
        this(context, null);
    }

    public SecurityLockPatternView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mShouldClearHelpOnPatternDetected = true;
        this.mTitleText = "";
        this.mHelpText = "";
        this.mTryAgainText = "";
        this.mSharedPreferences = context.getSharedPreferences(SECURITY_PREFERENCES, 0);
    }

    public void setCallback(Callback callback) {
        this.mCallback = callback;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.AbstractLockPatternView
    protected void onLegalCredentialEntered(String str) {
        if (this.mHelpTextView == null) {
            throw new IllegalStateException("mHelpTextView is null");
        }
        if (this.mShouldClearHelpOnPatternDetected) {
            this.mHelpTextView.setText("");
        }
        Callback callback = this.mCallback;
        if (callback != null) {
            callback.onValidPatternDetected(str);
        }
    }

    public void onIncorrectPattern(int i) throws Resources.NotFoundException {
        onIncorrectPattern(i, getTryAgaintext());
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.AbstractLockPatternView
    public void onIncorrectPattern(int i, String str) throws Resources.NotFoundException {
        if (this.mOculusLockPatternView == null || this.mMessageTextView == null) {
            throw new IllegalStateException("mOculusLockPatternView or mMessageTextView is null");
        }
        this.mOculusLockPatternView.setDisplayMode(LockPatternView.DisplayMode.Wrong);
        this.mOculusLockPatternView.setEnabled(false);
        if (i == 0) {
            showTryAgainText(str);
            Animation animationLoadAnimation = AnimationUtils.loadAnimation(getContext(), R.anim.wrong_credential_shake);
            this.mMessageTextView.startAnimation(animationLoadAnimation);
            new Handler().postDelayed(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.-$$Lambda$SecurityLockPatternView$jRhPH89SDwRBUMMtqW5q9iWmAAk
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onIncorrectPattern$0$SecurityLockPatternView();
                }
            }, animationLoadAnimation.getDuration());
            return;
        }
        setTimeoutAndDisableLockPatternView(i);
    }

    private void setTimeoutAndDisableLockPatternView(long j) {
        this.mSharedPreferences.edit().putLong(TIMEOUT_KEY, new Date().getTime() + j).apply();
        showTimeout(j);
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.SecurityLockPatternView$1] */
    private void showTimeout(long j) {
        if (this.mOculusLockPatternView == null || this.mHelpTextView == null) {
            throw new IllegalStateException("mOculusLockPatternView or mHelpTextView is null");
        }
        this.mOculusLockPatternView.setDisplayMode(LockPatternView.DisplayMode.Wrong);
        this.mOculusLockPatternView.setEnabled(false);
        new CountDownTimer(j, 1000L) { // from class: com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.SecurityLockPatternView.1
            @Override // android.os.CountDownTimer
            public void onTick(long j2) {
                if (SecurityLockPatternView.this.mHelpTextView == null) {
                    throw new IllegalStateException("mHelpTextView is null");
                }
                int i = ((int) j2) / 1000;
                SecurityLockPatternView.this.mHelpTextView.setText(SecurityLockPatternView.this.getContext().getResources().getQuantityString(R.plurals.lockscreen_try_countdown, i, Integer.valueOf(i)));
            }

            @Override // android.os.CountDownTimer
            public void onFinish() {
                if (SecurityLockPatternView.this.mHelpTextView == null) {
                    throw new IllegalStateException("mHelpTextView is null");
                }
                SecurityLockPatternView.this.mHelpTextView.setText("");
                SecurityLockPatternView.this.lambda$onIncorrectPattern$0$SecurityLockPatternView();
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

    public void enableClearingHelpOnPatternDetected() {
        this.mShouldClearHelpOnPatternDetected = true;
    }

    public void disableClearingHelpOnPatternDetected() {
        this.mShouldClearHelpOnPatternDetected = false;
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.AbstractLockPatternView
    /* renamed from: reset, reason: merged with bridge method [inline-methods] */
    public void lambda$onIncorrectPattern$0$SecurityLockPatternView() {
        if (this.mMessageTextView == null || this.mHelpTextView == null) {
            throw new IllegalStateException("mMessageTextView or mHelpTextView is null");
        }
        super.lambda$onIncorrectPattern$0$SecurityLockPatternView();
        this.mMessageTextView.setText(this.mTitleText);
        this.mHelpTextView.setText(this.mHelpText);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.security.lockpatternview.AbstractLockPatternView
    public void disable() {
        if (this.mOculusLockPatternView == null) {
            throw new IllegalStateException("mOculusLockPatternView is null");
        }
        this.mOculusLockPatternView.setEnabled(false);
    }

    public void setTitle(String str) {
        if (this.mMessageTextView == null) {
            throw new IllegalStateException("mMessageTextView is null");
        }
        this.mTitleText = str;
        this.mMessageTextView.setText(this.mTitleText);
    }

    public void setHelpText(String str) {
        if (this.mHelpTextView == null) {
            throw new IllegalStateException("mHelpTextView is null");
        }
        this.mHelpText = str;
        this.mHelpTextView.setText(this.mHelpText);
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
        if (this.mHelpTextView == null) {
            throw new IllegalStateException("mHelpTextView is null");
        }
        this.mHelpTextView.setText(str);
    }
}
