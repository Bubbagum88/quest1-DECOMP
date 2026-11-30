package com.oculus.panelapp.keyboardv2;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.widget.LinearLayout;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ReadoutPanelView extends LinearLayout {
    private static final String TAG = "ReadoutPanelView";
    ReadoutEditText mReadoutEditText;

    public ReadoutPanelView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.i(TAG, "ReadoutPanelView created");
    }
}
