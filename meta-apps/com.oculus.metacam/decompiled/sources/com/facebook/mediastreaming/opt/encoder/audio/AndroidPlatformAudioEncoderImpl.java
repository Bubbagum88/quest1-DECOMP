package com.facebook.mediastreaming.opt.encoder.audio;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.Build;
import com.facebook.mediastreaming.common.StreamingErrorCode;
import com.facebook.mediastreaming.core.MSLog;
import com.facebook.mediastreaming.opt.common.PlatformUtils;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@TargetApi(19)
/* loaded from: classes.dex */
public final class AndroidPlatformAudioEncoderImpl {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public MediaCodec.BufferInfo audioBufferInfo;

    @Nullable
    public MediaCodec audioEncoder;
    public int audioEncoderBadStatusCount;
    public int audioEncoderErrorRestartCount;
    public int audioEncoderErrorRetryCount;

    @Nullable
    public MediaFormat audioFormat;

    @NotNull
    public final AndroidPlatformAudioEncoderHybrid callbacks;

    @Nullable
    public AudioEncoderConfig config;
    public boolean logASCData = true;

    @Metadata
    public static final class Companion {
    }

    public AndroidPlatformAudioEncoderImpl(@NotNull AndroidPlatformAudioEncoderHybrid androidPlatformAudioEncoderHybrid) {
        this.callbacks = androidPlatformAudioEncoderHybrid;
    }

    public final void drain(@NotNull ByteBuffer byteBuffer, int i, boolean z) {
        boolean z2;
        do {
            try {
                encodeAudioData(byteBuffer, i, z);
                this.audioEncoderErrorRetryCount = 0;
                return;
            } catch (Exception e) {
                z2 = true;
                MSLog.e("mss:AndroidPlatformAudioEncoderImpl", "handleAudioException/original", e);
                if (Build.VERSION.SDK_INT < 21 || !PlatformUtils.isTransientMediaCodecException(e)) {
                    int i2 = this.audioEncoderErrorRestartCount + 1;
                    this.audioEncoderErrorRestartCount = i2;
                    MSLog.e("mss:AndroidPlatformAudioEncoderImpl", "audio_enc_exception_restart_count=" + i2, new Object[0]);
                    if (this.audioEncoderErrorRestartCount > 5) {
                        z2 = false;
                    } else if (restartAudioEncoder()) {
                        MSLog.e("mss:AndroidPlatformAudioEncoderImpl", "audio_enc_exception_restart", new Object[0]);
                    } else {
                        z2 = false;
                    }
                } else if (this.audioEncoderErrorRetryCount <= 100) {
                    MSLog.e("mss:AndroidPlatformAudioEncoderImpl", "audio_enc_exception_transient", new Object[0]);
                    this.audioEncoderErrorRetryCount++;
                } else {
                    z2 = false;
                }
            }
        } while (z2);
        this.callbacks.fireError(StreamingErrorCode.AudioEncoderError, "Failed to drain audio encoder", e);
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x018a, code lost:
    
        r3.releaseOutputBuffer(r10, false);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void encodeAudioData(java.nio.ByteBuffer r30, int r31, boolean r32) {
        /*
            Method dump skipped, instructions count: 525
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mediastreaming.opt.encoder.audio.AndroidPlatformAudioEncoderImpl.encodeAudioData(java.nio.ByteBuffer, int, boolean):void");
    }

    private final boolean restartAudioEncoder() {
        AudioEncoderConfig audioEncoderConfig;
        try {
            MediaCodec mediaCodec = this.audioEncoder;
            if (mediaCodec != null) {
                try {
                    mediaCodec.flush();
                } catch (Exception e) {
                    MSLog.e("mss:AndroidPlatformAudioEncoderImpl", "restartAudioEncoderOnError/flush", e);
                }
                AudioEncoderSetup.releaseAudioEncoder(mediaCodec);
            }
            audioEncoderConfig = this.config;
        } catch (Exception e2) {
            MSLog.e("mss:AndroidPlatformAudioEncoderImpl", "restartAudioEncoderOnError", e2);
        }
        if (audioEncoderConfig != null) {
            MediaCodec audioEncoder = AudioEncoderSetup.getAudioEncoder(audioEncoderConfig, null);
            this.audioEncoder = audioEncoder;
            if (audioEncoder != null) {
                audioEncoder.start();
                return true;
            }
            return false;
        }
        throw new IllegalStateException("Required value was null.".toString());
    }

    public static final void startEncoder(AndroidPlatformAudioEncoderImpl androidPlatformAudioEncoderImpl) {
        androidPlatformAudioEncoderImpl.audioBufferInfo = new MediaCodec.BufferInfo();
        AudioEncoderConfig audioEncoderConfig = androidPlatformAudioEncoderImpl.config;
        if (audioEncoderConfig != null) {
            MediaCodec audioEncoder = AudioEncoderSetup.getAudioEncoder(audioEncoderConfig, null);
            androidPlatformAudioEncoderImpl.audioEncoder = audioEncoder;
            if (audioEncoder != null) {
                audioEncoder.start();
                return;
            }
            return;
        }
        throw new IllegalStateException("Required value was null.".toString());
    }

    public final void stop() {
        MSLog.d("mss:AndroidPlatformAudioEncoderImpl", "AndroidPlatformAudioEncoderImpl.stop", new Object[0]);
        MediaCodec mediaCodec = this.audioEncoder;
        if (mediaCodec != null) {
            AudioEncoderSetup.releaseAudioEncoder(mediaCodec);
        }
        this.audioEncoder = null;
        this.audioEncoderBadStatusCount = 0;
        this.audioEncoderErrorRetryCount = 0;
        this.audioEncoderErrorRestartCount = 0;
    }
}
