package com.oculus.panelapp.gauntlettest;

import android.content.Context;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.LinearLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panels.FrameCommandChannel;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class GauntletTestView extends LinearLayout {
    private static String TAG = LoggingUtil.tag(GauntletTestView.class);
    GauntletTestPanelApp mApp;

    public GauntletTestView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        clearFocus();
        Log.i(TAG, "GauntletTestView created");
    }

    class SimpleKeyboardButtonListener implements View.OnClickListener {
        public SimpleKeyboardButtonListener() {
        }

        @Override // android.view.View.OnClickListener
        public final void onClick(View view) {
            if (GauntletTestView.this.mApp == null) {
                return;
            }
            FrameCommandChannel commandChannel = GauntletTestView.this.mApp.getCommandChannel();
            String str = String.format(Locale.ROOT, "keyboard open %s InputU %.4f InputV %.4f RemoteKeyboardDisabled %b KeyboardTranscriptionDisabled %b KeyboardTypeAheadDisabled %b EnableDictationModeAutoTrigger %s AssistantServerSideProcessingDisabled %b", "simplekeyboard", Float.valueOf(0.0f), Float.valueOf(0.0f), Boolean.FALSE, Boolean.FALSE, Boolean.TRUE, "OFF", Boolean.FALSE);
            if (!TextUtils.isEmpty("")) {
                str = str + String.format(Locale.ROOT, " Language %s", "");
            }
            if (!TextUtils.isEmpty("TEXT_SIMPLE")) {
                str = str + String.format(Locale.ROOT, " InputType %s", "TEXT_SIMPLE");
            }
            if (!TextUtils.isEmpty("")) {
                str = str + String.format(Locale.ROOT, " ActionType %s", "");
            }
            commandChannel.sendCommand(str);
        }
    }
}
