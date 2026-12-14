package com.oculus.vrshell.panels;

import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.graphql.oculus.calls.OCPrivacyBaseState;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackViewModel;
import com.oculus.qplclient.Utils;
import com.oculus.vrshell.panels.LaunchCommand;
import java.util.List;
import java.util.Locale;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import org.json.JSONException;

/* loaded from: classes2.dex */
public class FrameCommandChannel {
    public static final String TAG = "FrameCommandChannel";
    public List<String> mQueuedCommands = AnonymousClass001.A0m();

    @Nullable
    public List<String> extractFrameCommands() {
        if (this.mQueuedCommands.isEmpty()) {
            return null;
        }
        List<String> list = this.mQueuedCommands;
        this.mQueuedCommands = AnonymousClass001.A0m();
        return list;
    }

    public List<String> getCommandQueue() {
        return this.mQueuedCommands;
    }

    public boolean openKeyboard(String str, float f, float f2) {
        return openKeyboard(str, f, f2, "", "", "");
    }

    public void playAudio(SoundType soundType) {
        sendCommand(String.format(Locale.ROOT, "audio play %s", soundType.getAudioName()));
    }

    public void sendCommand(String str) {
        this.mQueuedCommands.add(str);
    }

    public void launch(String str, @Nullable String str2, boolean z) {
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

    public void launchAsModal(String str, @Nullable String str2) {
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

    public void quit() {
        sendCommand(PartyFeedbackViewModel.CLOSE_FEEDBACK);
    }

    public void launch(LaunchCommand launchCommand) {
        try {
            sendCommand(launchCommand.buildIPC());
        } catch (JSONException e) {
            Log.e(TAG, "Error building launch command: ", e);
        }
    }

    public boolean openKeyboard(String str, float f, float f2, String str2, String str3, String str4, boolean z, boolean z2, boolean z3, String str5, boolean z4) {
        if (f < Utils.MEMORY_PRESSURE_0 || f > 1.0f || f2 < Utils.MEMORY_PRESSURE_0 || f2 > 1.0f) {
            return false;
        }
        Locale locale = Locale.ROOT;
        String format = String.format(locale, "keyboard open %s InputU %.4f InputV %.4f RemoteKeyboardDisabled %b KeyboardTranscriptionDisabled %b KeyboardTypeAheadDisabled %b EnableDictationModeAutoTrigger %s AssistantServerSideProcessingDisabled %b", str, Float.valueOf(f), Float.valueOf(f2), Boolean.valueOf(z), Boolean.valueOf(z2), Boolean.valueOf(z3), str5, Boolean.valueOf(z4));
        if (!TextUtils.isEmpty(str2)) {
            format = C03K.A05(format, String.format(locale, " Language %s", str2));
        }
        if (!TextUtils.isEmpty(str3)) {
            format = C03K.A05(format, String.format(locale, " InputType %s", str3));
        }
        if (!TextUtils.isEmpty(str4)) {
            format = C03K.A05(format, String.format(locale, " ActionType %s", str4));
        }
        sendCommand(format);
        return true;
    }

    public void launch(String str) {
        launch(str, null, false);
    }

    public boolean openKeyboard(String str, float f, float f2, String str2, String str3, String str4) {
        return openKeyboard(str, f, f2, str2, str3, str4, false, false, true, OCPrivacyBaseState.OFF, false);
    }

    public void launch(String str, @Nullable String str2) {
        launch(str, str2, false);
    }
}
