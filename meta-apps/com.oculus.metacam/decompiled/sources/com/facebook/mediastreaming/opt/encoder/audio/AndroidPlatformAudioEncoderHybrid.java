package com.facebook.mediastreaming.opt.encoder.audio;

import android.annotation.TargetApi;
import android.media.MediaFormat;
import com.facebook.jni.HybridData;
import com.facebook.mediastreaming.core.MSLog;
import com.facebook.mediastreaming.opt.common.StreamingHybridClassBase;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
@TargetApi(19)
/* loaded from: classes.dex */
public interface AndroidPlatformAudioEncoderHybrid extends StreamingHybridClassBase {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public final AndroidPlatformAudioEncoderImpl impl;

    @Metadata
    public static final class Companion {
    }

    native void onEncoded(@NotNull ByteBuffer byteBuffer, int i, int i2, long j, long j2, int i3, @Nullable MediaFormat mediaFormat, @Nullable ByteBuffer byteBuffer2);

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    @DoNotStrip
    default AndroidPlatformAudioEncoderHybrid(HybridData hybridData) {
        super(hybridData);
        this.impl = new AndroidPlatformAudioEncoderImpl(this);
    }

    @DoNotStrip
    final default void drain(@NotNull ByteBuffer byteBuffer, int i, boolean z) {
        Intrinsics.$WrCheckParameter_V1_4(byteBuffer, 0);
        this.impl.drain(byteBuffer, i, z);
    }

    @DoNotStrip
    final default void prepare(int i, int i2, int i3, int i4, boolean z) {
        AndroidPlatformAudioEncoderImpl androidPlatformAudioEncoderImpl = this.impl;
        AudioEncoderProfile fromInt = AudioEncoderProfile.Companion.fromInt(i4);
        Intrinsics.$WrCheckParameter_V1_4(fromInt, 3);
        androidPlatformAudioEncoderImpl.config = new AudioEncoderConfig(i, i2, i3, fromInt, z);
        MSLog.d("mss:AndroidPlatformAudioEncoderImpl", "AudioEncoderConfig: sampleRate:" + i + ", bitRate:" + i2 + ", channels:" + i3 + ", profile:" + fromInt + ", useASC:" + z, new Object[0]);
        androidPlatformAudioEncoderImpl.audioFormat = null;
        androidPlatformAudioEncoderImpl.audioEncoderBadStatusCount = 0;
        androidPlatformAudioEncoderImpl.audioEncoderErrorRetryCount = 0;
        androidPlatformAudioEncoderImpl.audioEncoderErrorRestartCount = 0;
    }

    @DoNotStrip
    final default void release() {
        AndroidPlatformAudioEncoderImpl androidPlatformAudioEncoderImpl = this.impl;
        MSLog.d("mss:AndroidPlatformAudioEncoderImpl", "AndroidPlatformAudioEncoderImpl.release", new Object[0]);
        androidPlatformAudioEncoderImpl.stop();
    }

    @DoNotStrip
    final default void start() {
        AndroidPlatformAudioEncoderImpl androidPlatformAudioEncoderImpl = this.impl;
        MSLog.d("mss:AndroidPlatformAudioEncoderImpl", "AndroidPlatformAudioEncoderImpl.start", new Object[0]);
        AndroidPlatformAudioEncoderImpl.startEncoder(androidPlatformAudioEncoderImpl);
    }

    @DoNotStrip
    final default void stop() {
        this.impl.stop();
    }
}
