package com.oculus.os.vrlockscreen;

import android.content.Context;
import android.util.AttributeSet;
import oculus.internal.widget.VerifyLockPatternView;

/* loaded from: classes.dex */
public class VerifyNewLockPatternView extends VerifyLockPatternView {
    private String mHelpText;

    public VerifyNewLockPatternView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mHelpText = "";
    }

    public void reset() {
        super.reset();
        ((VerifyLockPatternView) this).mHelpTextView.setText(this.mHelpText);
    }

    public void setHelpText(String str) {
        this.mHelpText = str;
        ((VerifyLockPatternView) this).mHelpTextView.setText(this.mHelpText);
    }
}
