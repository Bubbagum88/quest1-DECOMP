package oculus.internal.widget;

import android.app.ActivityManager;
import android.content.Context;
import android.os.CountDownTimer;
import android.util.AttributeSet;
import android.view.animation.AnimationUtils;
import com.android.internal.widget.LockPatternChecker;
import com.android.internal.widget.LockPatternUtils;
import com.android.internal.widget.LockPatternView;
import com.oculus.os.VrAccountManager;
import com.oculus.os.platform.internal.R;
import oculus.internal.LockPatternCheckerCompat;

/* loaded from: classes.dex */
public class VerifyLockPatternView extends AbstractLockPatternView {
    private static final String TAG = VerifyLockPatternView.class.getSimpleName();
    private Callback mCallback;
    private final LockPatternUtils mLockPatternUtils;

    public interface Callback {
        void onCorrectPattern(byte[] bArr);

        void onIncorrectPattern();
    }

    public VerifyLockPatternView(Context context) {
        this(context, null);
    }

    public VerifyLockPatternView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLockPatternUtils = new LockPatternUtils(context);
    }

    public void setCallback(Callback callback) {
        this.mCallback = callback;
    }

    @Override // oculus.internal.widget.AbstractLockPatternView
    protected void onLegalPatternEntered(final byte[] bArr) {
        int currentUser = ActivityManager.getCurrentUser();
        if (!this.mLockPatternUtils.isLockPatternEnabled(currentUser)) {
            return;
        }
        disable();
        this.mHelpTextView.setText(VrAccountManager.TOKEN_TYPE_DEFAULT);
        LockPatternCheckerCompat.checkPattern(this.mLockPatternUtils, LockPatternUtils.byteArrayToPattern(bArr), currentUser, new LockPatternChecker.OnCheckCallback() { // from class: oculus.internal.widget.VerifyLockPatternView.1
            public void onChecked(boolean z, int i) {
                VerifyLockPatternView.this.onPatternChecked(bArr, z, i);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onPatternChecked(byte[] bArr, boolean z, int i) {
        if (z) {
            onCorrectPattern(bArr);
        } else {
            onIncorrectPattern(i);
        }
    }

    private void onCorrectPattern(byte[] bArr) {
        this.mOculusLockPatternView.clearPattern();
        Callback callback = this.mCallback;
        if (callback != null) {
            callback.onCorrectPattern(bArr);
        }
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [oculus.internal.widget.VerifyLockPatternView$2] */
    private void onIncorrectPattern(int i) {
        this.mOculusLockPatternView.setDisplayMode(LockPatternView.DisplayMode.Wrong);
        this.mOculusLockPatternView.setEnabled(false);
        if (i == 0) {
            setTitle(R.string.lockscreen_try_again);
            this.mMessageTextView.startAnimation(AnimationUtils.loadAnimation(getContext(), R.anim.wrong_pattern_shake));
            reset();
        } else {
            this.mOculusLockPatternView.setDisplayMode(LockPatternView.DisplayMode.Wrong);
            this.mOculusLockPatternView.setEnabled(false);
            new CountDownTimer(i, 1000L) { // from class: oculus.internal.widget.VerifyLockPatternView.2
                @Override // android.os.CountDownTimer
                public void onTick(long j) {
                    int i2 = ((int) j) / 1000;
                    VerifyLockPatternView.this.mHelpTextView.setText(VerifyLockPatternView.this.getContext().getResources().getQuantityString(R.plurals.lockscreen_try_countdown, i2, Integer.valueOf(i2)));
                }

                @Override // android.os.CountDownTimer
                public void onFinish() {
                    VerifyLockPatternView.this.reset();
                }
            }.start();
        }
        Callback callback = this.mCallback;
        if (callback != null) {
            callback.onIncorrectPattern();
        }
    }
}
