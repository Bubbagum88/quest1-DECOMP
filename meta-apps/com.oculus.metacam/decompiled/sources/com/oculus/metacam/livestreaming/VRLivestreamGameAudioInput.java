package com.oculus.metacam.livestreaming;

import android.annotation.TargetApi;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput;
import com.facebook.mediastreaming.opt.source.audio.AndroidAudioInputHost;
import com.oculus.metacam.common.logging.WithALog;
import java.nio.ByteBuffer;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@TargetApi(29)
/* loaded from: classes.dex */
public final class VRLivestreamGameAudioInput implements AndroidAudioInput, WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public volatile AndroidAudioInputHost host;

    @NotNull
    public final AwakeTimeSinceBootClock monotonicClock;

    @Nullable
    public ByteBuffer muteData;

    @Nullable
    public Thread thread;

    @NotNull
    public final AtomicBoolean isReadingAuxAudioData = new AtomicBoolean(false);

    @NotNull
    public final AtomicBoolean muteOn = new AtomicBoolean(false);

    @Metadata
    public static final class Companion {
    }

    public VRLivestreamGameAudioInput() {
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(awakeTimeSinceBootClock);
        this.monotonicClock = awakeTimeSinceBootClock;
    }

    private final void drainAudio() {
        Thread thread = this.thread;
        if (thread != null) {
            try {
                thread.join();
            } catch (InterruptedException unused) {
                WithALog.DefaultImpls.logE(this, "Ran into an exception while livestream draining audio", new Object[0]);
            }
        }
        this.thread = null;
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    public void logW(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logW(this, str, objArr);
    }

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput
    public void setHost(@Nullable AndroidAudioInputHost androidAudioInputHost) {
        this.host = androidAudioInputHost;
    }

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput
    public void setMute(boolean z) {
        this.muteOn.set(z);
    }

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput
    public void startAudioStreaming() {
        WithALog.DefaultImpls.logD(this, "start streaming audio from vr livestream game audio input", new Object[0]);
        WithALog.DefaultImpls.logD(this, "VRLivestreamGameAudioInput startAuxAudioStreaming()", new Object[0]);
        this.isReadingAuxAudioData.set(true);
        Thread thread = new Thread(new VRLivestreamGameAudioInput$startAuxAudioStreaming$1(this, 21), "livestream_game_audio_reading");
        this.thread = thread;
        if (thread != null) {
            thread.start();
        }
    }

    private final void startAuxAudioStreaming() {
        WithALog.DefaultImpls.logD(this, "VRLivestreamGameAudioInput startAuxAudioStreaming()", new Object[0]);
        this.isReadingAuxAudioData.set(true);
        Thread thread = new Thread(new VRLivestreamGameAudioInput$startAuxAudioStreaming$1(this, 21), "livestream_game_audio_reading");
        this.thread = thread;
        if (thread != null) {
            thread.start();
        }
    }

    @Override // com.facebook.mediastreaming.opt.source.audio.AndroidAudioInput
    public void stopAudioStreaming() {
        AtomicBoolean atomicBoolean = this.isReadingAuxAudioData;
        atomicBoolean.set(false);
        drainAudio();
        atomicBoolean.set(false);
        drainAudio();
        WithALog.DefaultImpls.logD(this, "release vr livestream game audio input done", new Object[0]);
    }
}
