package com.oculus.vrshell.panels;

import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;

/* loaded from: classes.dex */
public class FrameCommandChannel {
    private List<String> mQueuedCommands = new ArrayList();

    public final void playAudio(SoundType soundType) {
        sendCommand(String.format(Locale.ROOT, "audio play %s", soundType.getAudioName()));
    }

    public final void sendCommand(String str) {
        this.mQueuedCommands.add(str);
    }

    public final List<String> getCommandQueue() {
        return this.mQueuedCommands;
    }

    @Nullable
    public final List<String> extractFrameCommands() {
        if (this.mQueuedCommands.isEmpty()) {
            return null;
        }
        List<String> list = this.mQueuedCommands;
        this.mQueuedCommands = new ArrayList();
        return list;
    }
}
