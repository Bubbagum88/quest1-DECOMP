package com.facebook.mediastreaming.opt.muxer;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.media.MediaMuxer;
import com.facebook.acra.ErrorReporter;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.common.time.MonotonicClock;
import com.facebook.debug.log.BLog;
import com.facebook.mediastreaming.core.MSLog;
import java.io.File;
import java.io.IOException;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.webrtc.EglBase14Impl;

@Metadata
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
/* loaded from: classes.dex */
public final class AndroidPlatformMediaMuxerImpl {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static final Class<?> TAG = AndroidPlatformMediaMuxerImpl.class;

    @Nullable
    public Object audioBufferInfo;

    @Nullable
    public MediaFormat audioMediaFormat;
    public long audioPresentationTimeLast;
    public volatile boolean audioStarted;
    public volatile long avSyncStartMillis;
    public long availableSpaceThresholdInMB;
    public int checkAvailableSpaceIntervalInSeconds;

    @NotNull
    public final PlatformCodecMuxer codecMuxer;
    public long lastDiskSizeCheckMillis;
    public long maxDvrFileSizeInMB;

    @NotNull
    public final MonotonicClock monotonicClock;

    @NotNull
    public final AndroidPlatformMediaMuxerHybrid muxCallback;

    @NotNull
    public volatile MuxState muxState;
    public volatile boolean muxerStarted;
    public volatile boolean muxingFailed;

    @Nullable
    public volatile Exception muxingFailedException;

    @Nullable
    public volatile File outputFile;
    public volatile boolean pendingRestartVideoEncoder;

    @NotNull
    public final TempFileCreator tempFileManager;

    @Nullable
    public Object videoBufferInfo;

    @Nullable
    public MediaFormat videoMediaFormat;
    public long videoPresentationTimeMax;
    public volatile boolean videoStarted;

    @Metadata
    public static final class Companion {
    }

    @Metadata
    public enum MediaType {
        AUDIO,
        VIDEO
    }

    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[MediaType.values().length];
            try {
                iArr[MediaType.AUDIO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MediaType.VIDEO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public AndroidPlatformMediaMuxerImpl(@NotNull MonotonicClock monotonicClock, @NotNull TempFileCreator tempFileCreator, @NotNull PlatformCodecMuxer platformCodecMuxer, @NotNull AndroidPlatformMediaMuxerHybrid androidPlatformMediaMuxerHybrid) {
        Intrinsics.$WrCheckParameter_V1_4(platformCodecMuxer, 3);
        this.monotonicClock = monotonicClock;
        this.tempFileManager = tempFileCreator;
        this.codecMuxer = platformCodecMuxer;
        this.muxCallback = androidPlatformMediaMuxerHybrid;
        this.audioPresentationTimeLast = Long.MIN_VALUE;
        this.videoPresentationTimeMax = Long.MIN_VALUE;
        this.muxState = MuxState.NONE;
    }

    private final synchronized void avSyncStartMuxer(boolean z, boolean z2) throws IOException, AVOutOfSyncException {
        if (tryAvKeyFrameSyncOrThrow(z, z2)) {
            PlatformCodecMuxer platformCodecMuxer = this.codecMuxer;
            File file = this.outputFile;
            if (file != null) {
                String path = file.getPath();
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(path);
                platformCodecMuxer.mediaMuxer = new MediaMuxer(path, 0);
                MediaFormat mediaFormat = this.videoMediaFormat;
                if (mediaFormat != null) {
                    platformCodecMuxer.setVideoMediaFormat(mediaFormat);
                    platformCodecMuxer.setOrientationHint(0);
                    MediaFormat mediaFormat2 = this.audioMediaFormat;
                    if (mediaFormat2 != null) {
                        platformCodecMuxer.setAudioMediaFormat(mediaFormat2);
                        platformCodecMuxer.start();
                        this.muxerStarted = true;
                        return;
                    }
                    throw new IllegalStateException("Required value was null.".toString());
                }
                throw new IllegalStateException("Required value was null.".toString());
            }
            throw new IllegalStateException("Required value was null.".toString());
        }
    }

    public final void cleanOutputFile() {
        File file = this.outputFile;
        if (file != null) {
            file.delete();
        }
        this.outputFile = null;
    }

    @SuppressLint({"UsableSpace"})
    private final void ensureDiskSpaceThreshold() throws DiskSpaceThresholdException, ExceedMaxFileSizeException {
        int i;
        if (this.availableSpaceThresholdInMB == 0 || this.muxingFailed || this.outputFile == null) {
            return;
        }
        long now = this.monotonicClock.now();
        long j = this.lastDiskSizeCheckMillis;
        if (j == 0 || ((i = this.checkAvailableSpaceIntervalInSeconds) >= 0 && now - j >= i * 1000)) {
            this.lastDiskSizeCheckMillis = now;
            File file = this.outputFile;
            if (file == null || !file.exists()) {
                return;
            }
            long usableSpace = file.getUsableSpace();
            long length = file.length();
            long j2 = this.availableSpaceThresholdInMB;
            long j3 = ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE;
            if (usableSpace >= j2 * j3 * j3) {
                long j4 = this.maxDvrFileSizeInMB;
                if (j4 <= 0 || length <= j4 * j3 * j3) {
                    return;
                }
                String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("exceedMaxDvrFileSize size:%d", Long.valueOf(length));
                Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(formatStrLocaleSafe);
                throw new ExceedMaxFileSizeException(formatStrLocaleSafe);
            }
            throw new DiskSpaceThresholdException(StringFormatUtil.formatStrLocaleSafe("lowDiskSpace size:%d, space:%d", Long.valueOf(length), Long.valueOf(usableSpace)));
        }
    }

    private final MuxResult getMuxResult() {
        return new MuxResult(!this.muxingFailed, this.muxingFailedException);
    }

    public final void muxData(@NotNull ByteBuffer byteBuffer, int i, int i2, int i3, int i4, long j, @NotNull MediaFormat mediaFormat, @NotNull MediaType mediaType) {
        Intrinsics.$WrCheckParameter_V1_4(mediaFormat, 6);
        Intrinsics.$WrCheckParameter_V1_4(mediaType, 7);
        muxDataInternal(byteBuffer, i, i2, i3, i4, j, mediaFormat, mediaType);
    }

    private final void muxDataInternal(ByteBuffer byteBuffer, int i, int i2, int i3, int i4, long j, MediaFormat mediaFormat, MediaType mediaType) {
        MuxResult muxResult;
        MediaCodec.BufferInfo bufferInfo;
        MediaBaseCodecBuffer mediaBaseCodecBuffer;
        long j2;
        long j3;
        int i5 = WhenMappings.$EnumSwitchMapping$0[mediaType.ordinal()];
        if (i5 != 1) {
            if (i5 == 2) {
                if (!this.muxingFailed && this.muxState == MuxState.RUNNING) {
                    try {
                        ensureDiskSpaceThreshold();
                        Object obj = this.videoBufferInfo;
                        if (obj == null) {
                            obj = new MediaCodec.BufferInfo();
                            this.videoBufferInfo = obj;
                        }
                        Intrinsics.checkNotNull(obj, "null cannot be cast to non-null type android.media.MediaCodec.BufferInfo");
                        MediaCodec.BufferInfo bufferInfo2 = (MediaCodec.BufferInfo) obj;
                        bufferInfo2.set(i, i2, (i3 * 1000) + (j % 1000), i4);
                        MediaBaseCodecBuffer mediaBaseCodecBuffer2 = new MediaBaseCodecBuffer(byteBuffer, bufferInfo2);
                        this.videoMediaFormat = mediaFormat;
                        if ((i4 & 2) == 0) {
                            long j4 = bufferInfo2.presentationTimeUs;
                            long j5 = this.videoPresentationTimeMax;
                            if (j4 <= j5) {
                                BLog.e(TAG, "Incorrect pts for dvr video frame.");
                                j5 = this.videoPresentationTimeMax;
                                j4 = j5 + 1;
                                bufferInfo2.presentationTimeUs = j4;
                            }
                            if (j4 < j5) {
                                j4 = j5;
                            }
                            this.videoPresentationTimeMax = j4;
                        }
                        muxVideoBuffer(mediaBaseCodecBuffer2);
                    } catch (Exception e) {
                        setMuxingFailed(e);
                    }
                    muxResult = getMuxResult();
                } else {
                    muxResult = getMuxResult();
                }
            } else {
                throw new NoWhenBranchMatchedException();
            }
        } else if (!this.muxingFailed && this.muxState == MuxState.RUNNING) {
            try {
                ensureDiskSpaceThreshold();
                Object obj2 = this.audioBufferInfo;
                if (obj2 == null) {
                    obj2 = new MediaCodec.BufferInfo();
                    this.audioBufferInfo = obj2;
                }
                Intrinsics.checkNotNull(obj2, "null cannot be cast to non-null type android.media.MediaCodec.BufferInfo");
                bufferInfo = (MediaCodec.BufferInfo) obj2;
                bufferInfo.set(i, i2, (i3 * 1000) + (j % 1000), i4);
                mediaBaseCodecBuffer = new MediaBaseCodecBuffer(byteBuffer, bufferInfo);
                this.audioMediaFormat = mediaFormat;
                j2 = bufferInfo.presentationTimeUs;
                j3 = this.audioPresentationTimeLast;
            } catch (Exception e2) {
                setMuxingFailed(e2);
            }
            if (j2 < j3) {
                BLog.w(TAG, "LiveStreamMux Audio PTS OutOfOrder CurPresentationTime %d LastPresentationTime %d ", Long.valueOf(j), Long.valueOf(j3));
                muxResult = getMuxResult();
            } else {
                if (j2 == j3) {
                    j2++;
                    bufferInfo.presentationTimeUs = j2;
                }
                this.audioPresentationTimeLast = j2;
                if (prepareMuxer(mediaBaseCodecBuffer, false) && (mediaBaseCodecBuffer.bufferInfo.flags & 2) == 0) {
                    this.codecMuxer.writeAudioSampleData(mediaBaseCodecBuffer);
                }
                muxResult = getMuxResult();
            }
        } else {
            muxResult = getMuxResult();
        }
        if (muxResult.succeeded) {
            return;
        }
        AndroidPlatformMediaMuxerHybrid androidPlatformMediaMuxerHybrid = this.muxCallback;
        String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("Failed to mux %s data", mediaType.name());
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(formatStrLocaleSafe);
        androidPlatformMediaMuxerHybrid.onFailed(formatStrLocaleSafe, muxResult.failureReason);
    }

    private final void muxVideoBuffer(MediaBaseCodecBuffer mediaBaseCodecBuffer) throws IOException, AVOutOfSyncException {
        if ((mediaBaseCodecBuffer.bufferInfo.flags & 2) == 0 && prepareMuxer(mediaBaseCodecBuffer, true)) {
            try {
                this.codecMuxer.writeVideoSampleData(mediaBaseCodecBuffer);
            } catch (Exception e) {
                BLog.e(TAG, "LiveStreamMux Error writing Video samples ", e);
                throw e;
            }
        }
    }

    public final void prepare(boolean z, int i, int i2, int i3) {
        this.availableSpaceThresholdInMB = i;
        this.maxDvrFileSizeInMB = i2;
        this.checkAvailableSpaceIntervalInSeconds = i3;
        try {
            if (this.outputFile == null) {
                this.outputFile = this.tempFileManager.createTempFile("video_transcode", ".mp4", z);
            }
        } catch (Exception e) {
            setMuxingFailed(e);
        }
        if (this.outputFile != null) {
            ensureDiskSpaceThreshold();
            this.muxState = MuxState.RUNNING;
            MuxResult muxResult = getMuxResult();
            if (muxResult.succeeded) {
                return;
            }
            this.muxCallback.onFailed("Failed to prepare muxer", muxResult.failureReason);
            return;
        }
        throw new RuntimeException("Unable to create output file.");
    }

    private final synchronized boolean prepareMuxer(MediaBaseCodecBuffer mediaBaseCodecBuffer, boolean z) throws IOException, AVOutOfSyncException {
        if (this.muxingFailed) {
            return false;
        }
        if (!this.muxerStarted) {
            avSyncStartMuxer(z, z && (mediaBaseCodecBuffer.bufferInfo.flags & 1) != 0);
        }
        return this.muxerStarted;
    }

    private final synchronized void setMuxingFailed(Exception exc) {
        MSLog.e(TAG.getSimpleName(), null, "Muxing failed due to exception %s: %s", exc.getClass(), exc.getMessage());
        this.muxingFailed = true;
        this.muxingFailedException = exc;
        cleanOutputFile();
    }

    public final synchronized boolean stop() {
        MuxState muxState;
        if (this.muxerStarted) {
            try {
                this.codecMuxer.stop();
            } catch (Exception e) {
                setMuxingFailed(e);
                BLog.e(TAG, "LiveStreamMux Error stopping muxer ", e);
            }
        } else {
            BLog.w(TAG, "LiveStreamMux Never started muxer...Nothing to stop ");
        }
        if (this.muxingFailed) {
            muxState = this.muxingFailedException instanceof DiskSpaceThresholdException ? MuxState.DISK_SPACE_FULL : MuxState.MUX_FAILED;
        } else {
            muxState = MuxState.SUCCEEDED;
        }
        this.muxState = muxState;
        this.audioStarted = false;
        this.videoStarted = false;
        this.muxerStarted = false;
        return !this.muxingFailed;
    }

    private final synchronized boolean tryAvKeyFrameSyncOrThrow(boolean z, boolean z2) throws AVOutOfSyncException {
        this.videoStarted = this.videoStarted || z;
        this.audioStarted = this.audioStarted || !z;
        if (this.muxerStarted) {
            return true;
        }
        if (!this.videoStarted || !this.audioStarted) {
            return false;
        }
        long now = this.monotonicClock.now();
        if (this.avSyncStartMillis == 0) {
            this.avSyncStartMillis = now;
        }
        if (!z2) {
            if (!this.pendingRestartVideoEncoder && z) {
                this.pendingRestartVideoEncoder = true;
                this.muxCallback.requestRestartVideoEncoder();
            }
            return false;
        }
        this.pendingRestartVideoEncoder = false;
        if (this.avSyncStartMillis == 0 || now - this.avSyncStartMillis <= 3000) {
            return true;
        }
        String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("Frame/sample drop too high since a/v sync start:%d now:%d", Long.valueOf(this.avSyncStartMillis), Long.valueOf(now));
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(formatStrLocaleSafe);
        throw new AVOutOfSyncException(formatStrLocaleSafe);
    }
}
