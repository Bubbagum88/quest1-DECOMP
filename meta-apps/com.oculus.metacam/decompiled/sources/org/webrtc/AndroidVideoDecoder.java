package org.webrtc;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.SystemClock;
import android.view.Surface;
import androidx.annotation.Nullable;
import java.nio.ByteBuffer;
import java.util.Map;
import java.util.concurrent.BlockingDeque;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.TimeUnit;
import org.webrtc.EglBase;
import org.webrtc.EncodedImage;
import org.webrtc.ThreadUtils;
import org.webrtc.VideoDecoder;
import org.webrtc.VideoFrame;

/* loaded from: classes.dex */
public class AndroidVideoDecoder implements VideoDecoder, VideoSink {
    public static final String DECODE_TIME_FIX_ENABLED = "fb-decode-time-fix-enabled";
    public static final int DEQUEUE_INPUT_TIMEOUT_US = 500000;
    public static final int DEQUEUE_OUTPUT_BUFFER_TIMEOUT_US = 100000;
    public static final int MEDIA_CODEC_RELEASE_TIMEOUT_MS = 5000;
    public static final String MEDIA_FORMAT_KEY_CROP_BOTTOM = "crop-bottom";
    public static final String MEDIA_FORMAT_KEY_CROP_LEFT = "crop-left";
    public static final String MEDIA_FORMAT_KEY_CROP_RIGHT = "crop-right";
    public static final String MEDIA_FORMAT_KEY_CROP_TOP = "crop-top";
    public static final String MEDIA_FORMAT_KEY_SLICE_HEIGHT = "slice-height";
    public static final String MEDIA_FORMAT_KEY_STRIDE = "stride";
    public static final String TAG = "AndroidVideoDecoder";
    public boolean adaptivePlaybackEnabled;

    @Nullable
    public VideoDecoder.Callback callback;

    @Nullable
    public MediaCodecWrapper codec;
    public final String codecName;
    public final VideoCodecType codecType;
    public int colorFormat;
    public int configuredHeight;
    public int configuredWidth;
    public boolean decodeTimeFixEnabled;
    public ThreadUtils.ThreadChecker decoderThreadChecker;
    public final Object dimensionLock;

    @Nullable
    public final Map<String, Integer> extendedSettings;
    public final BlockingDeque<FrameInfo> frameInfos;
    public boolean hasDecodedFirstFrame;
    public int height;
    public boolean keyFrameRequired;
    public final MediaCodecWrapperFactory mediaCodecWrapperFactory;

    @Nullable
    public Thread outputThread;
    public ThreadUtils.ThreadChecker outputThreadChecker;

    @Nullable
    public DecodedTextureMetadata renderedTextureMetadata;
    public final Object renderedTextureMetadataLock;
    public volatile boolean running;

    @Nullable
    public final EglBase.Context sharedContext;

    @Nullable
    public volatile Exception shutdownException;
    public int sliceHeight;
    public int stride;

    @Nullable
    public Surface surface;

    @Nullable
    public SurfaceTextureHelper surfaceTextureHelper;
    public int width;

    /* renamed from: org.webrtc.AndroidVideoDecoder$1, reason: invalid class name */
    public class AnonymousClass1 extends Thread {
        public AnonymousClass1(String str) {
            super(str);
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() {
            AndroidVideoDecoder.this.outputThreadChecker = new ThreadUtils.ThreadChecker();
            while (AndroidVideoDecoder.this.running) {
                AndroidVideoDecoder.this.deliverDecodedFrame();
            }
            AndroidVideoDecoder.this.releaseCodecOnOutputThread();
        }
    }

    public static class DecodedTextureMetadata {
        public final Integer decodeTimeMs;
        public final long presentationTimestampUs;

        public DecodedTextureMetadata(long j, Integer num) {
            this.presentationTimestampUs = j;
            this.decodeTimeMs = num;
        }
    }

    public static class FrameInfo {
        public final long decodeStartTimeMs;
        public final long presentationTimeUs;
        public final int rotation;

        public FrameInfo(long j, int i, long j2) {
            this.decodeStartTimeMs = j;
            this.rotation = i;
            this.presentationTimeUs = j2;
        }
    }

    public AndroidVideoDecoder(MediaCodecWrapperFactory mediaCodecWrapperFactory, String str, VideoCodecType videoCodecType, int i, @Nullable EglBase.Context context) {
        this(mediaCodecWrapperFactory, str, videoCodecType, i, context, false, null);
    }

    public AndroidVideoDecoder(MediaCodecWrapperFactory mediaCodecWrapperFactory, String str, VideoCodecType videoCodecType, int i, @Nullable EglBase.Context context, boolean z, @Nullable Map<String, Integer> map) {
        this.dimensionLock = new Object();
        this.renderedTextureMetadataLock = new Object();
        if (isSupportedColorFormat(i)) {
            Logging.d(TAG, "ctor name: " + str + " type: " + videoCodecType + " color format: " + i + " context: " + context + " codecSupportsAdaptivePlayback: " + z);
            this.mediaCodecWrapperFactory = mediaCodecWrapperFactory;
            this.codecName = str;
            this.codecType = videoCodecType;
            this.colorFormat = i;
            this.sharedContext = context;
            this.frameInfos = new LinkedBlockingDeque();
            this.extendedSettings = map;
            boolean z2 = false;
            this.decodeTimeFixEnabled = false;
            if (map != null) {
                Integer num = map.get(DECODE_TIME_FIX_ENABLED);
                if (num != null) {
                    this.decodeTimeFixEnabled = num.intValue() == 1;
                }
                Integer num2 = map.get(MediaCodecUtils.ADAPTIVE_PLAYBACK_ENABLED);
                if (num2 != null) {
                    if (z && num2.intValue() == 1 && context != null) {
                        z2 = true;
                    }
                    this.adaptivePlaybackEnabled = z2;
                }
                Logging.d(TAG, "decodeTimeFixEnabled: " + this.decodeTimeFixEnabled + " adaptivePlaybackEnabled: " + this.adaptivePlaybackEnabled);
                return;
            }
            return;
        }
        throw new IllegalArgumentException("Unsupported color format: " + i);
    }

    public VideoFrame.I420Buffer allocateI420Buffer(int i, int i2) {
        return JavaI420Buffer.allocate(i, i2);
    }

    private VideoFrame.Buffer copyI420Buffer(ByteBuffer byteBuffer, int i, int i2, int i3, int i4) {
        if (i % 2 == 0) {
            int i5 = (i3 + 1) / 2;
            int i6 = i2 % 2;
            int i7 = i6 == 0 ? (i4 + 1) / 2 : i4 / 2;
            int i8 = i / 2;
            int i9 = (i * i2) + 0;
            int i10 = i8 * i7;
            int i11 = i9 + i10;
            int i12 = i9 + ((i8 * i2) / 2);
            int i13 = i10 + i12;
            JavaI420Buffer allocate = JavaI420Buffer.allocate(i3, i4);
            byteBuffer.limit((i * i4) + 0);
            byteBuffer.position(0);
            YuvHelper.copyPlane(byteBuffer.slice(), i, allocate.getDataY(), allocate.getStrideY(), i3, i4);
            byteBuffer.limit(i11);
            byteBuffer.position(i9);
            int i14 = i7;
            YuvHelper.copyPlane(byteBuffer.slice(), i8, allocate.getDataU(), allocate.getStrideU(), i5, i14);
            if (i6 == 1) {
                int i15 = i9 + ((i7 - 1) * i8);
                byteBuffer.limit(i15 + i5);
                byteBuffer.position(i15);
                ByteBuffer dataU = allocate.getDataU();
                dataU.position(allocate.getStrideU() * i7);
                dataU.put(byteBuffer.slice());
            }
            byteBuffer.limit(i13);
            byteBuffer.position(i12);
            YuvHelper.copyPlane(byteBuffer.slice(), i8, allocate.getDataV(), allocate.getStrideV(), i5, i14);
            if (i6 == 1) {
                int i16 = i12 + (i8 * (i7 - 1));
                byteBuffer.limit(i5 + i16);
                byteBuffer.position(i16);
                ByteBuffer dataV = allocate.getDataV();
                dataV.position(allocate.getStrideV() * i7);
                dataV.put(byteBuffer.slice());
            }
            return allocate;
        }
        throw new AssertionError("Stride is not divisible by two: " + i);
    }

    private VideoFrame.Buffer copyNV12ToI420Buffer(ByteBuffer byteBuffer, int i, int i2, int i3, int i4) {
        return new NV12Buffer(i3, i4, i, i2, byteBuffer, null).toI420();
    }

    public void copyPlane(ByteBuffer byteBuffer, int i, ByteBuffer byteBuffer2, int i2, int i3, int i4) {
        YuvHelper.copyPlane(byteBuffer, i, byteBuffer2, i2, i3, i4);
    }

    @Override // org.webrtc.VideoDecoder
    @CalledByNative
    public /* synthetic */ long createNativeVideoDecoder() {
        return 0L;
    }

    private Thread createOutputThread() {
        return new AnonymousClass1("AndroidVideoDecoder.outputThread");
    }

    public SurfaceTextureHelper createSurfaceTextureHelper() {
        return SurfaceTextureHelper.create("decoder-texture-thread", this.sharedContext);
    }

    @Override // org.webrtc.VideoDecoder
    public VideoCodecStatus decode(EncodedImage encodedImage, VideoDecoder.DecodeInfo decodeInfo) {
        int i;
        int i2;
        this.decoderThreadChecker.checkIsOnValidThread();
        if (this.codec != null && this.callback != null && this.running) {
            ByteBuffer byteBuffer = encodedImage.buffer;
            if (byteBuffer == null) {
                Logging.e(TAG, "decode() - no input data");
                return VideoCodecStatus.ERR_PARAMETER;
            }
            int remaining = byteBuffer.remaining();
            if (remaining == 0) {
                Logging.e(TAG, "decode() - input buffer empty");
                return VideoCodecStatus.ERR_PARAMETER;
            }
            synchronized (this.dimensionLock) {
                i = this.width;
                i2 = this.height;
            }
            int i3 = encodedImage.encodedWidth;
            int i4 = encodedImage.encodedHeight;
            if (i3 * i4 > 0 && (i3 != i || i4 != i2)) {
                if (this.adaptivePlaybackEnabled && i3 <= this.configuredWidth && i4 <= this.configuredHeight) {
                    this.keyFrameRequired = true;
                    Logging.v(TAG, "decode() - no reinit with adaptive playback enabled");
                } else {
                    VideoCodecStatus reinitDecode = reinitDecode(i3, i4);
                    if (reinitDecode != VideoCodecStatus.OK) {
                        Logging.e(TAG, "decode() - reinitDecode failed");
                        return reinitDecode;
                    }
                }
            }
            if (this.keyFrameRequired) {
                if (encodedImage.frameType != EncodedImage.FrameType.VideoFrameKey) {
                    Logging.e(TAG, "decode() - key frame required first");
                    return VideoCodecStatus.NO_OUTPUT;
                }
                if (!encodedImage.completeFrame) {
                    Logging.e(TAG, "decode() - complete frame required first");
                    return VideoCodecStatus.NO_OUTPUT;
                }
            }
            try {
                int dequeueInputBuffer = this.codec.dequeueInputBuffer(500000L);
                if (dequeueInputBuffer < 0) {
                    Logging.e(TAG, "decode() - no HW buffers available; decoder falling behind");
                    return VideoCodecStatus.ERROR;
                }
                try {
                    ByteBuffer byteBuffer2 = this.codec.getInputBuffers()[dequeueInputBuffer];
                    if (byteBuffer2.capacity() < remaining) {
                        Logging.e(TAG, "decode() - HW buffer too small");
                        return VideoCodecStatus.ERROR;
                    }
                    byteBuffer2.put(encodedImage.buffer);
                    long micros = TimeUnit.NANOSECONDS.toMicros(encodedImage.captureTimeNs);
                    this.frameInfos.offer(new FrameInfo(SystemClock.elapsedRealtime(), encodedImage.rotation, micros));
                    try {
                        this.codec.queueInputBuffer(dequeueInputBuffer, 0, remaining, micros, 0);
                        if (this.keyFrameRequired) {
                            this.keyFrameRequired = false;
                        }
                        return VideoCodecStatus.OK;
                    } catch (IllegalStateException e) {
                        Logging.e(TAG, "queueInputBuffer failed", e);
                        this.frameInfos.pollLast();
                        return VideoCodecStatus.ERROR;
                    }
                } catch (IllegalStateException e2) {
                    Logging.e(TAG, "getInputBuffers failed", e2);
                    return VideoCodecStatus.ERROR;
                }
            } catch (IllegalStateException e3) {
                Logging.e(TAG, "dequeueInputBuffer failed", e3);
                return VideoCodecStatus.ERROR;
            }
        }
        StringBuilder sb = new StringBuilder();
        sb.append("decode uninitalized, codec: ");
        sb.append(this.codec != null);
        sb.append(", callback: ");
        sb.append(this.callback);
        sb.append(", running: ");
        sb.append(this.running);
        Logging.d(TAG, sb.toString());
        return VideoCodecStatus.UNINITIALIZED;
    }

    private void deliverByteFrame(int i, MediaCodec.BufferInfo bufferInfo, int i2, Integer num) {
        int i3;
        int i4;
        int i5;
        int i6;
        VideoFrame.Buffer copyNV12ToI420Buffer;
        synchronized (this.dimensionLock) {
            i3 = this.width;
            i4 = this.height;
            i5 = this.stride;
            i6 = this.sliceHeight;
        }
        int i7 = bufferInfo.size;
        if (i7 < ((i3 * i4) * 3) / 2) {
            Logging.e(TAG, "Insufficient output buffer size: " + i7);
            return;
        }
        if (i7 < ((i5 * i4) * 3) / 2 && i6 == i4 && i5 > i3) {
            i5 = (i7 * 2) / (i4 * 3);
        }
        ByteBuffer byteBuffer = this.codec.getOutputBuffers()[i];
        byteBuffer.position(bufferInfo.offset);
        byteBuffer.limit(bufferInfo.offset + bufferInfo.size);
        ByteBuffer slice = byteBuffer.slice();
        if (this.colorFormat == 19) {
            copyNV12ToI420Buffer = copyI420Buffer(slice, i5, i6, i3, i4);
        } else {
            copyNV12ToI420Buffer = copyNV12ToI420Buffer(slice, i5, i6, i3, i4);
        }
        this.codec.releaseOutputBuffer(i, false);
        VideoFrame videoFrame = new VideoFrame(copyNV12ToI420Buffer, i2, bufferInfo.presentationTimeUs * 1000);
        if (this.running) {
            this.callback.onDecodedFrame(videoFrame, null, null);
        } else {
            Logging.w(TAG, "deliverByteFrame. callback expired");
        }
        videoFrame.release();
    }

    public void deliverDecodedFrame() {
        this.outputThreadChecker.checkIsOnValidThread();
        try {
            MediaCodec.BufferInfo bufferInfo = new MediaCodec.BufferInfo();
            int dequeueOutputBuffer = this.codec.dequeueOutputBuffer(bufferInfo, 100000L);
            if (dequeueOutputBuffer == -2) {
                reformat(this.codec.getOutputFormat());
                return;
            }
            if (dequeueOutputBuffer < 0) {
                Logging.v(TAG, "dequeueOutputBuffer returned " + dequeueOutputBuffer);
                return;
            }
            FrameInfo poll = this.frameInfos.poll();
            if (this.decodeTimeFixEnabled) {
                while (poll != null && poll.presentationTimeUs != bufferInfo.presentationTimeUs) {
                    poll = this.frameInfos.poll();
                }
            }
            Integer num = null;
            int i = 0;
            if (poll != null) {
                num = Integer.valueOf((int) (SystemClock.elapsedRealtime() - poll.decodeStartTimeMs));
                i = poll.rotation;
            }
            this.hasDecodedFirstFrame = true;
            if (this.surfaceTextureHelper != null) {
                deliverTextureFrame(dequeueOutputBuffer, bufferInfo, i, num);
            } else {
                deliverByteFrame(dequeueOutputBuffer, bufferInfo, i, num);
            }
        } catch (IllegalStateException e) {
            Logging.e(TAG, "deliverDecodedFrame failed", e);
        }
    }

    private void deliverTextureFrame(int i, MediaCodec.BufferInfo bufferInfo, int i2, Integer num) {
        int i3;
        int i4;
        synchronized (this.dimensionLock) {
            i3 = this.width;
            i4 = this.height;
        }
        synchronized (this.renderedTextureMetadataLock) {
            if (this.renderedTextureMetadata != null) {
                this.codec.releaseOutputBuffer(i, false);
                return;
            }
            this.surfaceTextureHelper.setTextureSize(i3, i4);
            this.surfaceTextureHelper.setFrameRotation(i2);
            this.renderedTextureMetadata = new DecodedTextureMetadata(bufferInfo.presentationTimeUs, num);
            this.codec.releaseOutputBuffer(i, true);
        }
    }

    @Override // org.webrtc.VideoDecoder
    public String getImplementationName() {
        return this.codecName;
    }

    @Override // org.webrtc.VideoDecoder
    public VideoCodecStatus initDecode(VideoDecoder.Settings settings, VideoDecoder.Callback callback) {
        this.decoderThreadChecker = new ThreadUtils.ThreadChecker();
        Logging.d(TAG, "initDecode");
        this.callback = callback;
        if (this.sharedContext != null) {
            if (this.surfaceTextureHelper != null || this.surface != null) {
                Logging.e(TAG, "initDecode surfaceTextureHelper and surface leaked. TODO(T103861665)");
            }
            SurfaceTextureHelper createSurfaceTextureHelper = createSurfaceTextureHelper();
            this.surfaceTextureHelper = createSurfaceTextureHelper;
            this.surface = new Surface(createSurfaceTextureHelper.surfaceTexture);
            this.surfaceTextureHelper.startListening(this);
        }
        return initDecodeInternal(settings.width, settings.height);
    }

    private VideoCodecStatus initDecodeInternal(int i, int i2) {
        this.decoderThreadChecker.checkIsOnValidThread();
        Logging.d(TAG, "initDecodeInternal name: " + this.codecName + " type: " + this.codecType + " width: " + i + " height: " + i2);
        if (this.outputThread != null) {
            Logging.e(TAG, "initDecodeInternal called while the codec is already running");
            return VideoCodecStatus.FALLBACK_SOFTWARE;
        }
        this.width = i;
        this.height = i2;
        this.stride = i;
        this.sliceHeight = i2;
        this.hasDecodedFirstFrame = false;
        this.keyFrameRequired = true;
        try {
            this.codec = this.mediaCodecWrapperFactory.createByCodecName(this.codecName);
            try {
                MediaFormat createVideoFormat = MediaFormat.createVideoFormat(this.codecType.mimeType(), i, i2);
                if (this.sharedContext == null) {
                    createVideoFormat.setInteger("color-format", this.colorFormat);
                }
                Map<String, Integer> map = this.extendedSettings;
                if (map != null) {
                    for (Map.Entry<String, Integer> entry : map.entrySet()) {
                        Logging.d(TAG, "initDecodeInternal extended setting: " + entry.getKey() + " value: " + entry.getValue());
                        createVideoFormat.setInteger(entry.getKey(), entry.getValue().intValue());
                    }
                }
                this.codec.configure(createVideoFormat, this.surface, null, 0);
                this.codec.start();
                this.configuredWidth = i;
                this.configuredHeight = i2;
                this.running = true;
                AnonymousClass1 anonymousClass1 = new AnonymousClass1("AndroidVideoDecoder.outputThread");
                this.outputThread = anonymousClass1;
                anonymousClass1.start();
                Logging.d(TAG, "initDecodeInternal done");
                return VideoCodecStatus.OK;
            } catch (Exception e) {
                Logging.e(TAG, "initDecode failed", e);
                release();
                return VideoCodecStatus.FALLBACK_SOFTWARE;
            }
        } catch (Exception e2) {
            Logging.e(TAG, "Cannot create media decoder " + this.codecName + " with error: " + e2.getMessage());
            return VideoCodecStatus.FALLBACK_SOFTWARE;
        }
    }

    private boolean isSupportedColorFormat(int i) {
        for (int i2 : MediaCodecUtils.DECODER_COLOR_FORMATS) {
            if (i2 == i) {
                return true;
            }
        }
        return false;
    }

    @Override // org.webrtc.VideoSink
    public void onFrame(VideoFrame videoFrame) {
        long j;
        Integer num;
        synchronized (this.renderedTextureMetadataLock) {
            DecodedTextureMetadata decodedTextureMetadata = this.renderedTextureMetadata;
            if (decodedTextureMetadata != null) {
                j = decodedTextureMetadata.presentationTimestampUs * 1000;
                num = decodedTextureMetadata.decodeTimeMs;
                this.renderedTextureMetadata = null;
            } else {
                throw new IllegalStateException("Rendered texture metadata was null in onTextureFrameAvailable.");
            }
        }
        VideoFrame videoFrame2 = new VideoFrame(videoFrame.buffer, videoFrame.rotation, j);
        if (this.running) {
            this.callback.onDecodedFrame(videoFrame2, num, null);
        } else {
            Logging.w(TAG, "onFrame. callback expired");
        }
    }

    private void reformat(MediaFormat mediaFormat) {
        int integer;
        int integer2;
        int i;
        int i2;
        int i3;
        this.outputThreadChecker.checkIsOnValidThread();
        Logging.d(TAG, "Decoder format changed: " + mediaFormat.toString());
        if (mediaFormat.containsKey("crop-left") && mediaFormat.containsKey("crop-right") && mediaFormat.containsKey("crop-bottom") && mediaFormat.containsKey("crop-top")) {
            integer = (mediaFormat.getInteger("crop-right") + 1) - mediaFormat.getInteger("crop-left");
            integer2 = (mediaFormat.getInteger("crop-bottom") + 1) - mediaFormat.getInteger("crop-top");
        } else {
            integer = mediaFormat.getInteger("width");
            integer2 = mediaFormat.getInteger("height");
        }
        synchronized (this.dimensionLock) {
            if (this.hasDecodedFirstFrame && ((i = this.width) != integer || this.height != integer2)) {
                if (this.adaptivePlaybackEnabled && (i2 = this.configuredWidth) >= integer && (i3 = this.configuredHeight) >= integer2) {
                    Logging.d(TAG, "Size change expected with adaptive playback enabled. Configured " + i2 + "*" + i3 + ". New " + integer + "*" + integer2);
                } else {
                    String str = new String("Unexpected size change. Configured " + i + "*" + this.height + ". New " + integer + "*" + integer2);
                    Logging.e(TAG, str);
                    stopOnOutputThread(new RuntimeException(str));
                    return;
                }
            }
            this.width = integer;
            this.height = integer2;
            if (this.surfaceTextureHelper == null && mediaFormat.containsKey("color-format")) {
                int integer3 = mediaFormat.getInteger("color-format");
                this.colorFormat = integer3;
                Logging.d(TAG, "Color: 0x" + Integer.toHexString(integer3));
                int i4 = this.colorFormat;
                if (!isSupportedColorFormat(i4)) {
                    stopOnOutputThread(new IllegalStateException("Unsupported color format: " + i4));
                    return;
                }
            }
            synchronized (this.dimensionLock) {
                if (mediaFormat.containsKey("stride")) {
                    this.stride = mediaFormat.getInteger("stride");
                }
                if (mediaFormat.containsKey("slice-height")) {
                    this.sliceHeight = mediaFormat.getInteger("slice-height");
                }
                Logging.d(TAG, "Frame stride and slice height: " + this.stride + " x " + this.sliceHeight);
                this.stride = Math.max(this.width, this.stride);
                this.sliceHeight = Math.max(this.height, this.sliceHeight);
            }
        }
    }

    private VideoCodecStatus reinitDecode(int i, int i2) {
        this.decoderThreadChecker.checkIsOnValidThread();
        VideoCodecStatus releaseInternal = releaseInternal();
        return releaseInternal != VideoCodecStatus.OK ? releaseInternal : initDecodeInternal(i, i2);
    }

    @Override // org.webrtc.VideoDecoder
    public VideoCodecStatus release() {
        Logging.d(TAG, "release");
        VideoCodecStatus releaseInternal = releaseInternal();
        if (this.surface != null) {
            releaseSurface();
            this.surface = null;
            this.surfaceTextureHelper.stopListening();
            this.surfaceTextureHelper.dispose();
            this.surfaceTextureHelper = null;
        }
        synchronized (this.renderedTextureMetadataLock) {
            this.renderedTextureMetadata = null;
        }
        this.callback = null;
        this.frameInfos.clear();
        return releaseInternal;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void releaseCodecOnOutputThread() {
        this.outputThreadChecker.checkIsOnValidThread();
        Logging.d(TAG, "Releasing MediaCodec on output thread");
        try {
            this.codec.stop();
        } catch (Exception e) {
            Logging.e(TAG, "Media decoder stop failed", e);
        }
        try {
            this.codec.release();
        } catch (Exception e2) {
            Logging.e(TAG, "Media decoder release failed", e2);
            this.shutdownException = e2;
        }
        Logging.d(TAG, "Release on output thread done");
    }

    /* JADX WARN: Multi-variable type inference failed */
    private VideoCodecStatus releaseInternal() {
        Thread thread = this.outputThread;
        if (thread == null) {
            Logging.d(TAG, "releaseInternal: Decoder already released.");
            return VideoCodecStatus.OK;
        }
        try {
            this.running = false;
            if (!ThreadUtils.joinUninterruptibly(thread, 5000L)) {
                Logging.e(TAG, "Media decoder release timeout", new RuntimeException());
                return VideoCodecStatus.TIMEOUT;
            }
            if (this.shutdownException != null) {
                Logging.e(TAG, "Media decoder release error", new RuntimeException(this.shutdownException));
                this.shutdownException = null;
                return VideoCodecStatus.ERROR;
            }
            this.codec = null;
            this.outputThread = null;
            return VideoCodecStatus.OK;
        } finally {
            this.codec = null;
            this.outputThread = null;
        }
    }

    public void releaseSurface() {
        this.surface.release();
    }

    private void stopOnOutputThread(Exception exc) {
        this.outputThreadChecker.checkIsOnValidThread();
        this.running = false;
        this.shutdownException = exc;
    }
}
