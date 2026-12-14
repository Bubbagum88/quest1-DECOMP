package com.oculus.os.vrlockscreen;

import android.content.Context;
import android.util.AttributeSet;
import oculus.internal.widget.AbstractLockPatternView;

/* loaded from: classes.dex */
public class SetNewLockPatternView extends AbstractLockPatternView {
    private Callback mCallback;
    private String mHelpText;
    private boolean mShouldClearHelpOnPatternDetected;

    public interface Callback {
        void onValidPatternDetected(byte[] bArr);
    }

    public SetNewLockPatternView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mShouldClearHelpOnPatternDetected = true;
        this.mHelpText = "";
    }

    public void setCallback(Callback callback) {
        this.mCallback = callback;
    }

    protected void onLegalPatternEntered(byte[] bArr) {
        if (this.mShouldClearHelpOnPatternDetected) {
            ((AbstractLockPatternView) this).mHelpTextView.setText("");
        }
        Callback callback = this.mCallback;
        if (callback != null) {
            callback.onValidPatternDetected(bArr);
        }
    }

    public void disableClearingHelpOnPatternDetected() {
        this.mShouldClearHelpOnPatternDetected = false;
    }

    public void reset() {
        super.reset();
        ((AbstractLockPatternView) this).mHelpTextView.setText(this.mHelpText);
    }

    public void setHelpText(String str) {
        this.mHelpText = str;
        ((AbstractLockPatternView) this).mHelpTextView.setText(this.mHelpText);
    }

    public void disable() {
        ((AbstractLockPatternView) this).mOculusLockPatternView.setEnabled(false);
    }
}
