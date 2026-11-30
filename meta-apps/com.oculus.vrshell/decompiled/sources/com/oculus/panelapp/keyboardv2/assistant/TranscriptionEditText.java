package com.oculus.panelapp.keyboardv2.assistant;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.widget.EditText;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.keyboardv2.KeyAction;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TranscriptionEditText extends EditText {
    private static final String TAG = LoggingUtil.tag(TranscriptionEditText.class);
    private int mPartialTextLength;

    public TranscriptionEditText(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mPartialTextLength = 0;
    }

    public final void clear() {
        getText().clear();
    }

    public final void resetTranscription() {
        clear();
        this.mPartialTextLength = 0;
    }

    public final boolean updateTranscriptionText$791dc93c(String str, KeyAction keyAction, boolean z, boolean z2) {
        int selectionStart = getSelectionStart() - this.mPartialTextLength;
        int selectionEnd = getSelectionEnd();
        if (keyAction == KeyAction.TEXT) {
            if (z && selectionStart > 0) {
                selectionStart--;
            }
            if (selectionStart <= selectionEnd) {
                try {
                    getText().replace(selectionStart, selectionEnd, str);
                    this.mPartialTextLength = z2 ? str.length() : 0;
                } catch (IndexOutOfBoundsException e) {
                    Log.w(TAG, "Failed to replace transcription text: " + e);
                }
            }
        }
        return false;
    }
}
