package com.facebook.mediastreaming.opt.audioenhancement;

import android.annotation.TargetApi;
import android.media.AudioAttributes;
import android.media.AudioFormat;
import android.media.AudioTrack;
import com.facebook.cvat.ctaudioeffectutils.CTAudioEffectUtils;
import com.facebook.debug.log.BLog;
import com.facebook.jni.HybridData;
import com.facebook.mediastreaming.opt.common.StreamingHybridClassBase;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
@TargetApi(21)
/* loaded from: classes.dex */
public interface AndroidAudioEnhancementHybrid extends StreamingHybridClassBase {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public final AndroidAudioEnhancementPlaybackImpl playbackImpl;

    @Metadata
    public static final class Companion {
    }

    native void onPlaybackData(@NotNull ByteBuffer byteBuffer, int i, boolean z);

    native void onPlaybackPlayCompleted();

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    @DoNotStrip
    default AndroidAudioEnhancementHybrid(HybridData hybridData) {
        super(hybridData);
        this.playbackImpl = new AndroidAudioEnhancementPlaybackImpl(this);
    }

    @DoNotStrip
    final default void playbackPlay(@NotNull ByteBuffer byteBuffer, int i, boolean z) {
        Intrinsics.$WrCheckParameter_V1_4(byteBuffer, 0);
        AudioTrack audioTrack = this.playbackImpl.audioTrack;
        if (audioTrack != null) {
            audioTrack.write(byteBuffer, i, 1);
        }
    }

    @DoNotStrip
    final default void playbackReset() {
        this.playbackImpl.reset();
    }

    @DoNotStrip
    final default void playbackSetup(int i, boolean z) {
        AndroidAudioEnhancementPlaybackImpl androidAudioEnhancementPlaybackImpl = this.playbackImpl;
        androidAudioEnhancementPlaybackImpl.sampleRate = i;
        androidAudioEnhancementPlaybackImpl.numChannels = z ? 2 : 1;
        try {
            androidAudioEnhancementPlaybackImpl.audioTrack = new AudioTrack(new AudioAttributes.Builder().setUsage(1).setContentType(2).build(), new AudioFormat.Builder().setSampleRate(androidAudioEnhancementPlaybackImpl.sampleRate).setEncoding(2).setChannelMask(z ? 12 : 4).build(), androidAudioEnhancementPlaybackImpl.READ_DATA_CHUNK_SIZE, 1, 0);
        } catch (IllegalArgumentException e) {
            BLog.e("mss:AndroidAudioEnhancementPlaybackImpl", e, "AudioTrack creation fails");
        }
        try {
            androidAudioEnhancementPlaybackImpl.fileData = CTAudioEffectUtils.readAudioData("", 0L, 0L);
        } catch (NullPointerException e2) {
            BLog.e("mss:AndroidAudioEnhancementPlaybackImpl", e2, "File does not exist");
        }
    }

    @DoNotStrip
    final default void playbackStart() {
        AndroidAudioEnhancementPlaybackImpl androidAudioEnhancementPlaybackImpl = this.playbackImpl;
        if (androidAudioEnhancementPlaybackImpl.isReadingAudioData.compareAndSet(false, true)) {
            AudioTrack audioTrack = androidAudioEnhancementPlaybackImpl.audioTrack;
            if (audioTrack != null) {
                audioTrack.play();
            }
            Thread thread = new Thread(new AndroidAudioEnhancementPlaybackImpl$start$1(androidAudioEnhancementPlaybackImpl), "prelive_audio_file_reading");
            androidAudioEnhancementPlaybackImpl.readingThread = thread;
            if (thread != null) {
                thread.start();
            }
        }
    }

    @DoNotStrip
    final default void playbackStop() {
        AndroidAudioEnhancementPlaybackImpl androidAudioEnhancementPlaybackImpl = this.playbackImpl;
        AudioTrack audioTrack = androidAudioEnhancementPlaybackImpl.audioTrack;
        if (audioTrack != null) {
            audioTrack.stop();
        }
        androidAudioEnhancementPlaybackImpl.isReadingAudioData.set(false);
        Thread thread = androidAudioEnhancementPlaybackImpl.readingThread;
        if (thread != null && thread != null) {
            try {
                thread.join();
            } catch (InterruptedException e) {
                BLog.e("mss:AndroidAudioEnhancementPlaybackImpl", e, "Ran into an exception while draining audio");
            }
        }
        androidAudioEnhancementPlaybackImpl.readingThread = null;
        BLog.d("mss:AndroidAudioEnhancementPlaybackImpl", "release audio file input done");
    }
}
