package com.facebook.mediastreaming.opt.source.audio;

import android.annotation.TargetApi;
import com.facebook.jni.HybridData;
import com.facebook.mediastreaming.common.StreamingErrorCode;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.webrtc.EglBase14Impl;

@DoNotStrip
@Metadata
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public final class AndroidExternalAudioSource extends AndroidAudioInputHost {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static final Class<?> TAG = AndroidExternalAudioSource.class;

    @Nullable
    public AndroidAudioInput audioInput;

    @Metadata
    public static final class Companion {
    }

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInputHost
    @Nullable
    public native ByteBuffer acquireAudioSampleBuffer();

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInputHost
    public native void audioSampleBufferFilled(int i, boolean z);

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    @DoNotStrip
    public AndroidExternalAudioSource(HybridData hybridData) {
        super(hybridData);
    }

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInputHost
    public void onAudioRecordingFailed(@Nullable Exception exc) {
        fireError(StreamingErrorCode.AudioSourceError, "Audio recording failed", exc);
    }

    @DoNotStrip
    public final void prepare() {
        AndroidAudioInput androidAudioInput = this.audioInput;
        if (androidAudioInput != null) {
            androidAudioInput.setHost(this);
        }
    }

    @DoNotStrip
    public final void release() {
        stop();
        AndroidAudioInput androidAudioInput = this.audioInput;
        if (androidAudioInput != null) {
            androidAudioInput.setHost(null);
        }
    }

    @DoNotStrip
    public final void setAudioInput(@Nullable AndroidAudioInput androidAudioInput) {
        this.audioInput = androidAudioInput;
    }

    @DoNotStrip
    public final void start() {
        AndroidAudioInput androidAudioInput = this.audioInput;
        if (androidAudioInput != null) {
            androidAudioInput.startAudioStreaming();
        }
    }

    @DoNotStrip
    public final void stop() {
        AndroidAudioInput androidAudioInput = this.audioInput;
        if (androidAudioInput != null) {
            androidAudioInput.stopAudioStreaming();
        }
    }
}
