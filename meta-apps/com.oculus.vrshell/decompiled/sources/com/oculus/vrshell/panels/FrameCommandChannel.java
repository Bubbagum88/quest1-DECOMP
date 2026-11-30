package com.oculus.vrshell.panels;

import android.util.Log;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import org.json.JSONException;

/* loaded from: classes.dex */
public class FrameCommandChannel {
    private static final String TAG = "FrameCommandChannel";
    protected List<String> mQueuedCommands = new ArrayList();

    public final void launch(String str, String str2, boolean z) {
        long jNanoTime = System.nanoTime() / 1000000;
        try {
            LaunchCommand launchCommand = new LaunchCommand(str);
            launchCommand.setStartTimestamp(jNanoTime);
            launchCommand.mExtraUri = str2;
            launchCommand.setSkipDestinationUi(false);
            sendCommand(launchCommand.buildIPC());
        } catch (JSONException e) {
            Log.e(TAG, "Error building launch command: ", e);
        }
    }

    public final void playAudio(SoundType soundType) {
        sendCommand(String.format(Locale.ROOT, "audio play %s", soundType.getAudioName()));
    }

    public final void sendCommand(String str) {
        this.mQueuedCommands.add(str);
    }

    public final List<String> getCommandQueue() {
        return this.mQueuedCommands;
    }

    public final List<String> extractFrameCommands() {
        if (this.mQueuedCommands.isEmpty()) {
            return null;
        }
        List<String> list = this.mQueuedCommands;
        this.mQueuedCommands = new ArrayList();
        return list;
    }
}
