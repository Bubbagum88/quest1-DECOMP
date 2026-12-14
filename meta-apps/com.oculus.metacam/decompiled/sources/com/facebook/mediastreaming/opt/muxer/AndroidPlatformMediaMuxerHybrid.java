package com.facebook.mediastreaming.opt.muxer;

import android.media.MediaFormat;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.debug.log.BLog;
import com.facebook.jni.HybridData;
import com.facebook.mediastreaming.common.StreamingErrorCode;
import com.facebook.mediastreaming.opt.common.StreamingHybridClassBase;
import com.facebook.mediastreaming.opt.muxer.AndroidPlatformMediaMuxerImpl;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.google.common.base.Preconditions;
import java.io.File;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class AndroidPlatformMediaMuxerHybrid extends StreamingHybridClassBase {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public AndroidPlatformMediaMuxerImpl impl;

    @Metadata
    public static final class Companion {
    }

    public native void requestRestartVideoEncoder();

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    @DoNotStrip
    public AndroidPlatformMediaMuxerHybrid(HybridData hybridData) {
        super(hybridData);
    }

    @DoNotStrip
    public final void cleanOutputFile() {
        AndroidPlatformMediaMuxerImpl androidPlatformMediaMuxerImpl = this.impl;
        if (androidPlatformMediaMuxerImpl != null) {
            androidPlatformMediaMuxerImpl.cleanOutputFile();
        }
    }

    @DoNotStrip
    public final void configure(@NotNull TempFileCreator tempFileCreator, @NotNull CodecMuxerFactory codecMuxerFactory) {
        Intrinsics.$WrCheckParameter_V1_4(tempFileCreator, 0);
        Intrinsics.$WrCheckParameter_V1_4(codecMuxerFactory, 1);
        Preconditions.checkState(this.impl == null);
        PlatformCodecMuxer createMuxer = codecMuxerFactory.createMuxer();
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(awakeTimeSinceBootClock);
        this.impl = new AndroidPlatformMediaMuxerImpl(awakeTimeSinceBootClock, tempFileCreator, createMuxer, this);
    }

    @DoNotStrip
    public final int getMuxState() {
        AndroidPlatformMediaMuxerImpl androidPlatformMediaMuxerImpl = this.impl;
        if (androidPlatformMediaMuxerImpl != null) {
            return androidPlatformMediaMuxerImpl.muxState.toInt();
        }
        throw new IllegalStateException("Required value was null.".toString());
    }

    @DoNotStrip
    @Nullable
    public final File getOutputFile() {
        AndroidPlatformMediaMuxerImpl androidPlatformMediaMuxerImpl = this.impl;
        if (androidPlatformMediaMuxerImpl != null) {
            if (androidPlatformMediaMuxerImpl.outputFile != null) {
                File file = androidPlatformMediaMuxerImpl.outputFile;
                boolean z = false;
                if (file != null && file.length() == 0) {
                    z = true;
                }
                if (!z) {
                    return androidPlatformMediaMuxerImpl.outputFile;
                }
            }
            BLog.w(AndroidPlatformMediaMuxerImpl.TAG, "DVR file is not available or not created");
            return null;
        }
        return null;
    }

    @DoNotStrip
    public final void muxAudioData(@NotNull ByteBuffer byteBuffer, int i, int i2, int i3, int i4, long j, @NotNull MediaFormat mediaFormat) {
        Intrinsics.$WrCheckParameter_V1_4(byteBuffer, 0);
        Intrinsics.$WrCheckParameter_V1_4(mediaFormat, 6);
        AndroidPlatformMediaMuxerImpl androidPlatformMediaMuxerImpl = this.impl;
        if (androidPlatformMediaMuxerImpl != null) {
            androidPlatformMediaMuxerImpl.muxData(byteBuffer, i, i2, i3, i4, j, mediaFormat, AndroidPlatformMediaMuxerImpl.MediaType.AUDIO);
        }
    }

    @DoNotStrip
    public final void muxVideoData(@NotNull ByteBuffer byteBuffer, int i, int i2, int i3, int i4, long j, @NotNull MediaFormat mediaFormat) {
        Intrinsics.$WrCheckParameter_V1_4(byteBuffer, 0);
        Intrinsics.$WrCheckParameter_V1_4(mediaFormat, 6);
        AndroidPlatformMediaMuxerImpl androidPlatformMediaMuxerImpl = this.impl;
        if (androidPlatformMediaMuxerImpl != null) {
            androidPlatformMediaMuxerImpl.muxData(byteBuffer, i, i2, i3, i4, j, mediaFormat, AndroidPlatformMediaMuxerImpl.MediaType.VIDEO);
        }
    }

    public void onFailed(@NotNull String str, @Nullable Throwable th) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        if (th instanceof DiskSpaceThresholdException) {
            fireError(StreamingErrorCode.DvrNoEnoughDiskSpaceError, str, th);
            return;
        }
        if (th instanceof ExceedMaxFileSizeException) {
            fireError(StreamingErrorCode.DvrExceedMaxSizeError, str, th);
        } else if (th instanceof AVOutOfSyncException) {
            fireError(StreamingErrorCode.DvrBigAVGapError, str, th);
        } else {
            fireError(StreamingErrorCode.MuxerError, str, th);
        }
    }

    @DoNotStrip
    public final void prepare(boolean z, int i, int i2, int i3) {
        AndroidPlatformMediaMuxerImpl androidPlatformMediaMuxerImpl = this.impl;
        if (androidPlatformMediaMuxerImpl != null) {
            androidPlatformMediaMuxerImpl.prepare(z, i, i2, i3);
        }
    }

    @DoNotStrip
    public final void stop() {
        AndroidPlatformMediaMuxerImpl androidPlatformMediaMuxerImpl = this.impl;
        if (androidPlatformMediaMuxerImpl != null) {
            androidPlatformMediaMuxerImpl.stop();
        }
    }
}
