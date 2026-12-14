package com.oculus.os.vrlockscreen;

import android.content.Context;
import android.util.AttributeSet;
import oculus.internal.widget.AbstractLockPinView;

/* loaded from: classes.dex */
public class SetNewLockPinView extends AbstractLockPinView {
    private Callback mCallback;
    private String mTitleText;

    public interface Callback {
        void onValidPinDetected(byte[] bArr);
    }

    public SetNewLockPinView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTitleText = "";
    }

    public void setCallback(Callback callback) {
        this.mCallback = callback;
    }

    protected void onLegalPinEntered(byte[] bArr) {
        Callback callback = this.mCallback;
        if (callback != null) {
            callback.onValidPinDetected(bArr);
        }
    }

    public void reset() {
        super.reset();
        ((AbstractLockPinView) this).mTitleTextView.setText(this.mTitleText);
    }

    public void setTitleText(String str) {
        this.mTitleText = str;
        ((AbstractLockPinView) this).mTitleTextView.setText(this.mTitleText);
    }
}
