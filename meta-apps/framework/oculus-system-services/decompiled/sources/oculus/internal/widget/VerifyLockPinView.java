package oculus.internal.widget;

import android.app.ActivityManager;
import android.content.Context;
import android.os.CountDownTimer;
import android.util.AttributeSet;
import com.android.internal.widget.LockPatternChecker;
import com.android.internal.widget.LockPatternUtils;
import com.oculus.os.platform.internal.R;
import oculus.internal.LockPatternCheckerCompat;

/* loaded from: classes.dex */
public class VerifyLockPinView extends AbstractLockPinView {
    private static final String TAG = VerifyLockPinView.class.getSimpleName();
    private Callback mCallback;
    private final LockPatternUtils mLockPatternUtils;

    public interface Callback {
        void onCorrectPin(byte[] bArr);

        void onIncorrectPin();
    }

    public VerifyLockPinView(Context context) {
        this(context, null);
    }

    public VerifyLockPinView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLockPatternUtils = new LockPatternUtils(context);
        setPadding(getPaddingLeft(), getPaddingTop(), getPaddingRight(), getResources().getDimensionPixelOffset(R.dimen.verify_pin_bottom_padding));
    }

    public void setCallback(Callback callback) {
        this.mCallback = callback;
    }

    @Override // oculus.internal.widget.AbstractLockPinView
    protected void onLegalPinEntered(final byte[] bArr) {
        int currentUser = ActivityManager.getCurrentUser();
        if (!this.mLockPatternUtils.isLockPasswordEnabled(currentUser)) {
            return;
        }
        disable();
        LockPatternCheckerCompat.checkPassword(this.mLockPatternUtils, new String(bArr), currentUser, new LockPatternChecker.OnCheckCallback() { // from class: oculus.internal.widget.VerifyLockPinView.1
            public void onChecked(boolean z, int i) {
                VerifyLockPinView.this.onPinChecked(bArr, z, i);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onPinChecked(byte[] bArr, boolean z, int i) {
        if (z) {
            onCorrectPin(bArr);
        } else {
            onIncorrectPin(i);
        }
    }

    private void onCorrectPin(byte[] bArr) {
        this.mOculusLockPinView.clearPin();
        Callback callback = this.mCallback;
        if (callback != null) {
            callback.onCorrectPin(bArr);
        }
    }

    /* JADX WARN: Type inference failed for: r6v0, types: [oculus.internal.widget.VerifyLockPinView$2] */
    private void onIncorrectPin(int i) {
        this.mOculusLockPinView.showIncorrectPinError();
        if (i == 0) {
            reset(true);
        } else {
            new CountDownTimer(i, 1000L) { // from class: oculus.internal.widget.VerifyLockPinView.2
                @Override // android.os.CountDownTimer
                public void onTick(long j) {
                    int i2 = ((int) j) / 1000;
                    VerifyLockPinView.this.mTitleTextView.setText(VerifyLockPinView.this.getContext().getResources().getQuantityString(R.plurals.lockscreen_try_countdown, i2, Integer.valueOf(i2)));
                }

                @Override // android.os.CountDownTimer
                public void onFinish() {
                    VerifyLockPinView.this.reset();
                }
            }.start();
        }
        Callback callback = this.mCallback;
        if (callback != null) {
            callback.onIncorrectPin();
        }
    }
}
