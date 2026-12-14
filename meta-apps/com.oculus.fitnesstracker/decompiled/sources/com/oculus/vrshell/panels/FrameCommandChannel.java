package com.oculus.vrshell.panels;

import X.AnonymousClass000;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.vrshell.panels.LaunchCommand;
import java.util.List;
import java.util.Locale;
import org.json.JSONException;

/* loaded from: classes.dex */
public class FrameCommandChannel {
    public static final String TAG = "FrameCommandChannel";
    public List mQueuedCommands = AnonymousClass000.A0i();

    public void launch(String str, String str2) {
        launch(str, str2, false);
    }

    public List extractFrameCommands() {
        if (this.mQueuedCommands.isEmpty()) {
            return null;
        }
        List list = this.mQueuedCommands;
        this.mQueuedCommands = AnonymousClass000.A0i();
        return list;
    }

    public List getCommandQueue() {
        return this.mQueuedCommands;
    }

    public boolean openKeyboard(String str, float f, float f2) {
        return openKeyboard(str, f, f2, "", "", "");
    }

    public void playAudio(SoundType soundType) {
        sendCommand(String.format(Locale.ROOT, "audio play %s", soundType.getAudioName()));
    }

    public void quit() {
        sendCommand("quitAndHide");
    }

    public void sendCommand(String str) {
        this.mQueuedCommands.add(str);
    }

    public void launchAsModal(String str, String str2) {
        long nanoTime = System.nanoTime() / 1000000;
        try {
            LaunchCommand launchCommand = new LaunchCommand(str);
            launchCommand.setStartTimestamp(nanoTime);
            launchCommand.mExtraUri = str2;
            launchCommand.mTarget = LaunchCommand.Target.MODAL;
            sendCommand(launchCommand.buildIPC());
        } catch (JSONException e) {
            Log.e(TAG, "Error building launch modal command: ", e);
        }
    }

    public void launch(String str, String str2, boolean z) {
        long nanoTime = System.nanoTime() / 1000000;
        try {
            LaunchCommand launchCommand = new LaunchCommand(str);
            launchCommand.setStartTimestamp(nanoTime);
            launchCommand.mExtraUri = str2;
            launchCommand.setSkipDestinationUi(z);
            sendCommand(launchCommand.buildIPC());
        } catch (JSONException e) {
            Log.e(TAG, "Error building launch command: ", e);
        }
    }

    public boolean openKeyboard(String str, float f, float f2, String str2, String str3, String str4, boolean z, boolean z2, boolean z3, String str5, boolean z4) {
        if (f < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || f > 1.0f || f2 < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || f2 > 1.0f) {
            return false;
        }
        Locale locale = Locale.ROOT;
        String format = String.format(locale, "keyboard open %s InputU %.4f InputV %.4f RemoteKeyboardDisabled %b KeyboardTranscriptionDisabled %b KeyboardTypeAheadDisabled %b EnableDictationModeAutoTrigger %s AssistantServerSideProcessingDisabled %b", str, Float.valueOf(f), Float.valueOf(f2), Boolean.valueOf(z), Boolean.valueOf(z2), Boolean.valueOf(z3), str5, Boolean.valueOf(z4));
        if (!TextUtils.isEmpty(str2)) {
            format = AnonymousClass000.A0P(String.format(locale, " Language %s", str2), AnonymousClass000.A0g(format));
        }
        if (!TextUtils.isEmpty(str3)) {
            format = AnonymousClass000.A0P(String.format(locale, " InputType %s", str3), AnonymousClass000.A0g(format));
        }
        if (!TextUtils.isEmpty(str4)) {
            format = AnonymousClass000.A0P(String.format(locale, " ActionType %s", str4), AnonymousClass000.A0g(format));
        }
        sendCommand(format);
        return true;
    }

    public void launch(LaunchCommand launchCommand) {
        try {
            sendCommand(launchCommand.buildIPC());
        } catch (JSONException e) {
            Log.e(TAG, "Error building launch command: ", e);
        }
    }

    public boolean openKeyboard(String str, float f, float f2, String str2, String str3, String str4) {
        return openKeyboard(str, f, f2, str2, str3, str4, false, false, true, "OFF", false);
    }

    public void launch(String str) {
        launch(str, null, false);
    }
}
