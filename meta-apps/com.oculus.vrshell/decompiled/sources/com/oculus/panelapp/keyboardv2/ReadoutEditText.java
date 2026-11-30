package com.oculus.panelapp.keyboardv2;

import android.content.Context;
import android.util.AttributeSet;
import android.widget.EditText;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ReadoutEditText extends EditText {
    private static final String TAG = LoggingUtil.tag(ReadoutEditText.class);

    public ReadoutEditText(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }
}
