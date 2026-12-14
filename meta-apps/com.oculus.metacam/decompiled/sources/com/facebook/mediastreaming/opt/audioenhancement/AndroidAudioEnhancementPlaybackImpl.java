package com.facebook.mediastreaming.opt.audioenhancement;

import android.annotation.TargetApi;
import android.media.AudioTrack;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.common.time.MonotonicClock;
import java.nio.ByteBuffer;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@TargetApi(21)
/* loaded from: classes.dex */
public final class AndroidAudioEnhancementPlaybackImpl {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public AudioTrack audioTrack;

    @NotNull
    public final AndroidAudioEnhancementHybrid callbacks;
    public ByteBuffer fileData;

    @NotNull
    public final MonotonicClock monotonicClock;
    public int numChannels;

    @Nullable
    public Thread readingThread;
    public int sampleRate;
    public final int READ_DATA_CHUNK_SIZE = 2048;
    public final ByteBuffer inputBuffer = ByteBuffer.allocateDirect(2048);

    @NotNull
    public final AtomicBoolean isReadingAudioData = new AtomicBoolean(false);

    @Metadata
    public static final class Companion {
    }

    public AndroidAudioEnhancementPlaybackImpl(@NotNull AndroidAudioEnhancementHybrid androidAudioEnhancementHybrid) {
        this.callbacks = androidAudioEnhancementHybrid;
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(awakeTimeSinceBootClock);
        this.monotonicClock = awakeTimeSinceBootClock;
        this.sampleRate = 44100;
        this.numChannels = 1;
    }

    public final void reset() {
        ByteBuffer byteBuffer = this.fileData;
        if (byteBuffer == null) {
            Intrinsics.throwUninitializedPropertyAccessException("fileData");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        byteBuffer.position(0);
    }

    public final void start() {
        if (this.isReadingAudioData.compareAndSet(false, true)) {
            AudioTrack audioTrack = this.audioTrack;
            if (audioTrack != null) {
                audioTrack.play();
            }
            Thread thread = new Thread(new AndroidAudioEnhancementPlaybackImpl$start$1(this), "prelive_audio_file_reading");
            this.readingThread = thread;
            if (thread != null) {
                thread.start();
            }
        }
    }
}
