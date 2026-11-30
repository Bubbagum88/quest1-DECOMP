package com.oculus.panelapp.keyboardv2.assistant;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.util.Log;
import android.widget.LinearLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.KeyboardView;
import com.oculus.panelapp.keyboardv2.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TranscriptionPanelView extends LinearLayout {
    private static String TAG = "TranscriptionPanelView";
    public KeyboardView mSendTranscriptionSubView;
    public TranscriptionEditText mTranscriptionEditText;
    public TranscriptionVolumeIndicator mTranscriptionVolumeIndicator;

    public TranscriptionPanelView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.i(TAG, "TranscriptionPanelView created");
    }

    public String getTranscriptionText() {
        return this.mTranscriptionEditText.getText().toString();
    }

    public final void updateTranscriptionVolumeLevel(float f) {
        this.mTranscriptionEditText.setHint("Start speaking...");
        this.mTranscriptionVolumeIndicator.setVolumne(f);
    }

    public void setSize(boolean z) {
        int i;
        int i2;
        Resources resources = getContext().getResources();
        if (z) {
            i = R.dimen.transcription_edit_text_width_v4;
        } else {
            i = R.dimen.transcription_edit_text_width_v3;
        }
        if (z) {
            i2 = R.dimen.transcription_volume_indicator_width_v4;
        } else {
            i2 = R.dimen.transcription_volume_indicator_width_v3;
        }
        this.mTranscriptionEditText.setWidth(resources.getDimensionPixelSize(i));
        this.mTranscriptionVolumeIndicator.getLayoutParams().width = resources.getDimensionPixelSize(i2);
    }
}
