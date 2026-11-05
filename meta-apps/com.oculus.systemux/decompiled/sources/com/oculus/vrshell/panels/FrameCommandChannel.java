package com.oculus.vrshell.panels;

import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.graphql.oculus.calls.OCPrivacyBaseState;
import com.oculus.vrshell.panels.LaunchCommand;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import org.json.JSONException;

/* loaded from: classes.dex */
public class FrameCommandChannel {
    private static final String TAG = "FrameCommandChannel";
    protected List<String> mQueuedCommands = new ArrayList();

    public void launch(LaunchCommand launchCommand) {
        try {
            sendCommand(launchCommand.buildIPC());
        } catch (JSONException e) {
            Log.e(TAG, "Error building launch command: ", e);
        }
    }

    public void launch(String str) {
        launch(str, null, false);
    }

    public void launch(String str, @Nullable String str2) {
        launch(str, str2, false);
    }

    public void launch(String str, @Nullable String str2, boolean z) {
        long jNanoTime = System.nanoTime() / 1000000;
        try {
            LaunchCommand launchCommand = new LaunchCommand(str);
            launchCommand.setStartTimestamp(jNanoTime);
            launchCommand.setExtraUri(str2);
            launchCommand.setSkipDestinationUi(z);
            sendCommand(launchCommand.buildIPC());
        } catch (JSONException e) {
            Log.e(TAG, "Error building launch command: ", e);
        }
    }

    public void launchAsModal(String str, @Nullable String str2) {
        long jNanoTime = System.nanoTime() / 1000000;
        try {
            LaunchCommand launchCommand = new LaunchCommand(str);
            launchCommand.setStartTimestamp(jNanoTime);
            launchCommand.setExtraUri(str2);
            launchCommand.setTarget(LaunchCommand.Target.MODAL);
            sendCommand(launchCommand.buildIPC());
        } catch (JSONException e) {
            Log.e(TAG, "Error building launch modal command: ", e);
        }
    }

    public void quit() {
        sendCommand("quitAndHide");
    }

    public void playAudio(SoundType soundType) {
        sendCommand(String.format(Locale.ROOT, "audio play %s", soundType.getAudioName()));
    }

    public boolean openKeyboard(String str, float f, float f2) {
        return openKeyboard(str, f, f2, "", "", "");
    }

    public boolean openKeyboard(String str, float f, float f2, String str2, String str3, String str4) {
        return openKeyboard(str, f, f2, str2, str3, str4, false, false, true, OCPrivacyBaseState.OFF, false);
    }

    public boolean openKeyboard(String str, float f, float f2, String str2, String str3, String str4, boolean z, boolean z2, boolean z3, String str5, boolean z4) {
        if (f < 0.0f || f > 1.0f || f2 < 0.0f || f2 > 1.0f) {
            return false;
        }
        String str6 = String.format(Locale.ROOT, "keyboard open %s InputU %.4f InputV %.4f RemoteKeyboardDisabled %b KeyboardTranscriptionDisabled %b KeyboardTypeAheadDisabled %b EnableDictationModeAutoTrigger %s AssistantServerSideProcessingDisabled %b", str, Float.valueOf(f), Float.valueOf(f2), Boolean.valueOf(z), Boolean.valueOf(z2), Boolean.valueOf(z3), str5, Boolean.valueOf(z4));
        if (!TextUtils.isEmpty(str2)) {
            str6 = str6 + String.format(Locale.ROOT, " Language %s", str2);
        }
        if (!TextUtils.isEmpty(str3)) {
            str6 = str6 + String.format(Locale.ROOT, " InputType %s", str3);
        }
        if (!TextUtils.isEmpty(str4)) {
            str6 = str6 + String.format(Locale.ROOT, " ActionType %s", str4);
        }
        sendCommand(str6);
        return true;
    }

    public void sendCommand(String str) {
        this.mQueuedCommands.add(str);
    }

    public List<String> getCommandQueue() {
        return this.mQueuedCommands;
    }

    @Nullable
    public List<String> extractFrameCommands() {
        if (this.mQueuedCommands.isEmpty()) {
            return null;
        }
        List<String> list = this.mQueuedCommands;
        this.mQueuedCommands = new ArrayList();
        return list;
    }
}
