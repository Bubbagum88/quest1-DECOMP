package com.facebook.mediastreaming.opt.source.audio;

import com.facebook.mediastreaming.opt.source.audio.AndroidAudioRecorder;
import kotlin.Metadata;

@Metadata
/* loaded from: classes.dex */
public final class AndroidAudioRecorder$stopAudioRecording$1 implements Runnable {
    public final /* synthetic */ AndroidAudioRecorder.AudioRecordingStoppedCallback $callback;
    public final /* synthetic */ AndroidAudioRecorder this$0;

    public AndroidAudioRecorder$stopAudioRecording$1(AndroidAudioRecorder androidAudioRecorder, AndroidAudioRecorder.AudioRecordingStoppedCallback audioRecordingStoppedCallback) {
        this.this$0 = androidAudioRecorder;
        this.$callback = audioRecordingStoppedCallback;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.this$0.release();
        if (0 != 0) {
            throw new NullPointerException("execute");
        }
    }
}
