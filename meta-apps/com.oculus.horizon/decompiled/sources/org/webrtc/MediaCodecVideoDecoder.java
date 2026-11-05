package org.webrtc;

import android.media.MediaCodec;
import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.os.SystemClock;
import android.view.Surface;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.List;
import java.util.Queue;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.webrtc.SurfaceTextureHelper;

/* loaded from: classes2.dex */
public class MediaCodecVideoDecoder {
    public static final int COLOR_QCOM_FORMATYUV420PackedSemiPlanar32m = 2141391876;
    public static final int DEQUEUE_INPUT_TIMEOUT = 500000;
    public static final String H264_MIME_TYPE = "video/avc";
    public static final int MAX_QUEUED_OUTPUTBUFFERS = 3;
    public static final int MEDIA_CODEC_RELEASE_TIMEOUT_MS = 5000;
    public static final String TAG = "MediaCodecVideoDecoder";
    public static final String VP8_MIME_TYPE = "video/x-vnd.on2.vp8";
    public static final String VP9_MIME_TYPE = "video/x-vnd.on2.vp9";
    public static int codecErrors;
    public static MediaCodecVideoDecoderErrorCallback errorCallback;
    public static MediaCodecVideoDecoder runningInstance;
    public static final List<Integer> supportedColorList;
    public int colorFormat;
    public int droppedFrames;
    public boolean hasDecodedFirstFrame;
    public int height;
    public ByteBuffer[] inputBuffers;
    public MediaCodec mediaCodec;
    public Thread mediaCodecThread;
    public ByteBuffer[] outputBuffers;
    public int sliceHeight;
    public int stride;
    public TextureListener textureListener;
    public boolean useSurface;
    public int width;
    public static Set<String> hwDecoderDisabledTypes = AnonymousClass001.A03();
    public static final String[] supportedVp8HwCodecPrefixes = {"OMX.qcom.", "OMX.Nvidia.", "OMX.Exynos.", "OMX.Intel."};
    public static final String[] supportedVp9HwCodecPrefixes = {"OMX.qcom.", "OMX.Exynos."};
    public static final String[] supportedH264HwCodecPrefixes = {"OMX.qcom.", "OMX.Intel.", "OMX.Exynos."};
    public final Queue<TimeStamps> decodeStartTimeMs = C08540qd.A0s();
    public Surface surface = null;
    public final Queue<DecodedOutputBuffer> dequeuedSurfaceOutputBuffers = C08540qd.A0s();

    public interface MediaCodecVideoDecoderErrorCallback {
        void onMediaCodecVideoDecoderCriticalError(int i);
    }

    public static class TextureListener implements SurfaceTextureHelper.OnTextureFrameAvailableListener {
        public DecodedOutputBuffer bufferToRender;
        public final Object newFrameLock = AnonymousClass001.A00();
        public DecodedTextureBuffer renderedBuffer;
        public final SurfaceTextureHelper surfaceTextureHelper;

        public void addBufferToRender(DecodedOutputBuffer decodedOutputBuffer) {
            if (this.bufferToRender == null) {
                this.bufferToRender = decodedOutputBuffer;
            } else {
                Logging.e(MediaCodecVideoDecoder.TAG, "Unexpected addBufferToRender() called while waiting for a texture.");
                throw AnonymousClass000.A0J("Waiting for a texture.");
            }
        }

        public DecodedTextureBuffer dequeueTextureBuffer(int i) {
            DecodedTextureBuffer decodedTextureBuffer;
            synchronized (this.newFrameLock) {
                if (this.renderedBuffer == null && i > 0 && isWaitingForTexture()) {
                    try {
                        this.newFrameLock.wait(i);
                    } catch (InterruptedException unused) {
                        C08530qc.A0v();
                    }
                    decodedTextureBuffer = this.renderedBuffer;
                    this.renderedBuffer = null;
                } else {
                    decodedTextureBuffer = this.renderedBuffer;
                    this.renderedBuffer = null;
                }
            }
            return decodedTextureBuffer;
        }

        public boolean isWaitingForTexture() {
            boolean zA1V;
            synchronized (this.newFrameLock) {
                zA1V = AnonymousClass000.A1V(this.bufferToRender);
            }
            return zA1V;
        }

        @Override // org.webrtc.SurfaceTextureHelper.OnTextureFrameAvailableListener
        public void onTextureFrameAvailable(int i, float[] fArr, long j) {
            synchronized (this.newFrameLock) {
                if (this.renderedBuffer != null) {
                    Logging.e(MediaCodecVideoDecoder.TAG, "Unexpected onTextureFrameAvailable() called while already holding a texture.");
                    throw AnonymousClass000.A0J("Already holding a texture.");
                }
                DecodedOutputBuffer decodedOutputBuffer = this.bufferToRender;
                this.renderedBuffer = new DecodedTextureBuffer(i, fArr, decodedOutputBuffer.presentationTimeStampMs, decodedOutputBuffer.timeStampMs, decodedOutputBuffer.ntpTimeStampMs, decodedOutputBuffer.decodeTimeMs, SystemClock.elapsedRealtime() - decodedOutputBuffer.endDecodeTimeMs);
                this.bufferToRender = null;
                this.newFrameLock.notifyAll();
            }
        }

        public void release() {
            this.surfaceTextureHelper.disconnect();
            synchronized (this.newFrameLock) {
                if (this.renderedBuffer != null) {
                    this.surfaceTextureHelper.returnTextureFrame();
                    this.renderedBuffer = null;
                }
            }
        }

        public TextureListener(SurfaceTextureHelper surfaceTextureHelper) {
            this.surfaceTextureHelper = surfaceTextureHelper;
            surfaceTextureHelper.setListener(this);
        }
    }

    public enum VideoCodecType {
        VIDEO_CODEC_VP8,
        VIDEO_CODEC_VP9,
        VIDEO_CODEC_H264
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x009c, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x009c, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static org.webrtc.MediaCodecVideoDecoder.DecoderProperties findDecoder(java.lang.String r11, java.lang.String[] r12) {
        /*
            r10 = 0
            java.lang.String r0 = "Trying to find HW decoder for mime "
            java.lang.String r0 = kotlin.C003303x.A02(r0, r11)
            java.lang.String r6 = "MediaCodecVideoDecoder"
            org.webrtc.Logging.d(r6, r0)
            r9 = 0
        Ld:
            int r0 = android.media.MediaCodecList.getCodecCount()
            if (r9 >= r0) goto La0
            android.media.MediaCodecInfo r4 = android.media.MediaCodecList.getCodecInfoAt(r9)
            boolean r0 = r4.isEncoder()
            if (r0 != 0) goto L9c
            java.lang.String[] r3 = r4.getSupportedTypes()
            int r2 = r3.length
            r1 = 0
        L23:
            if (r1 >= r2) goto L9c
            r0 = r3[r1]
            boolean r0 = r0.equals(r11)
            if (r0 == 0) goto L99
            java.lang.String r5 = r4.getName()
            if (r5 == 0) goto L9c
            java.lang.String r0 = "Found candidate decoder "
            kotlin.C08540qd.A1M(r0, r5, r6)
            int r2 = r12.length
            r1 = 0
        L3a:
            if (r1 >= r2) goto L9c
            r0 = r12[r1]
            boolean r0 = r5.startsWith(r0)
            if (r0 == 0) goto L96
            android.media.MediaCodecInfo$CodecCapabilities r8 = r4.getCapabilitiesForType(r11)
            int[] r4 = r8.colorFormats
            int r3 = r4.length
            r2 = 0
        L4c:
            if (r2 >= r3) goto L60
            r0 = r4[r2]
            java.lang.String r1 = "   Color: 0x"
            java.lang.String r0 = java.lang.Integer.toHexString(r0)
            java.lang.String r0 = kotlin.C003303x.A02(r1, r0)
            org.webrtc.Logging.v(r6, r0)
            int r2 = r2 + 1
            goto L4c
        L60:
            java.util.List<java.lang.Integer> r0 = org.webrtc.MediaCodecVideoDecoder.supportedColorList
            java.util.Iterator r7 = r0.iterator()
        L66:
            boolean r0 = r7.hasNext()
            if (r0 == 0) goto L9c
            java.lang.Object r0 = r7.next()
            int r4 = kotlin.C08530qc.A01(r0)
            int[] r2 = r8.colorFormats
            int r1 = r2.length
            r0 = 0
        L78:
            if (r0 >= r1) goto L66
            r3 = r2[r0]
            if (r3 != r4) goto L93
            java.lang.String r2 = "Found target decoder "
            java.lang.String r1 = ". Color: 0x"
            java.lang.String r0 = java.lang.Integer.toHexString(r3)
            java.lang.String r0 = kotlin.C003303x.A0B(r2, r5, r1, r0)
            org.webrtc.Logging.d(r6, r0)
            org.webrtc.MediaCodecVideoDecoder$DecoderProperties r0 = new org.webrtc.MediaCodecVideoDecoder$DecoderProperties
            r0.<init>(r5, r3)
            return r0
        L93:
            int r0 = r0 + 1
            goto L78
        L96:
            int r1 = r1 + 1
            goto L3a
        L99:
            int r1 = r1 + 1
            goto L23
        L9c:
            int r9 = r9 + 1
            goto Ld
        La0:
            java.lang.String r0 = "No HW decoder found for mime "
            kotlin.C08540qd.A1M(r0, r11, r6)
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.MediaCodecVideoDecoder.findDecoder(java.lang.String, java.lang.String[]):org.webrtc.MediaCodecVideoDecoder$DecoderProperties");
    }

    public static class DecodedOutputBuffer {
        public final long decodeTimeMs;
        public final long endDecodeTimeMs;
        public final int index;
        public final long ntpTimeStampMs;
        public final int offset;
        public final long presentationTimeStampMs;
        public final int size;
        public final long timeStampMs;

        public DecodedOutputBuffer(int i, int i2, int i3, long j, long j2, long j3, long j4, long j5) {
            this.index = i;
            this.offset = i2;
            this.size = i3;
            this.presentationTimeStampMs = j;
            this.timeStampMs = j2;
            this.ntpTimeStampMs = j3;
            this.decodeTimeMs = j4;
            this.endDecodeTimeMs = j5;
        }
    }

    public static class DecodedTextureBuffer {
        public final long decodeTimeMs;
        public final long frameDelayMs;
        public final long ntpTimeStampMs;
        public final long presentationTimeStampMs;
        public final int textureID;
        public final long timeStampMs;
        public final float[] transformMatrix;

        public DecodedTextureBuffer(int i, float[] fArr, long j, long j2, long j3, long j4, long j5) {
            this.textureID = i;
            this.transformMatrix = fArr;
            this.presentationTimeStampMs = j;
            this.timeStampMs = j2;
            this.ntpTimeStampMs = j3;
            this.decodeTimeMs = j4;
            this.frameDelayMs = j5;
        }
    }

    public static class DecoderProperties {
        public final String codecName;
        public final int colorFormat;

        public DecoderProperties(String str, int i) {
            this.codecName = str;
            this.colorFormat = i;
        }
    }

    public static class TimeStamps {
        public final long decodeStartTimeMs;
        public final long ntpTimeStampMs;
        public final long timeStampMs;

        public TimeStamps(long j, long j2, long j3) {
            this.decodeStartTimeMs = j;
            this.timeStampMs = j2;
            this.ntpTimeStampMs = j3;
        }
    }

    private void MaybeRenderDecodedTextureBuffer() {
        if (this.dequeuedSurfaceOutputBuffers.isEmpty() || this.textureListener.isWaitingForTexture()) {
            return;
        }
        DecodedOutputBuffer decodedOutputBufferRemove = this.dequeuedSurfaceOutputBuffers.remove();
        this.textureListener.addBufferToRender(decodedOutputBufferRemove);
        this.mediaCodec.releaseOutputBuffer(decodedOutputBufferRemove.index, true);
    }

    private void checkOnMediaCodecThread() throws IllegalStateException {
        long id = this.mediaCodecThread.getId();
        Thread threadCurrentThread = Thread.currentThread();
        if (id == threadCurrentThread.getId()) {
            return;
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("MediaCodecVideoDecoder previously operated on ");
        sbA0f.append(this.mediaCodecThread);
        throw AnonymousClass000.A0J(AnonymousClass000.A0R(threadCurrentThread, " but is now called on ", sbA0f));
    }

    /* JADX WARN: Code restructure failed: missing block: B:37:0x0118, code lost:
    
        r2 = kotlin.AnonymousClass000.A0f("Unexpected size change. Configured ");
        r2.append(r1);
        r2.append("*");
        r2.append(r18.height);
        r2.append(". New ");
        r2.append(r8);
        r0 = kotlin.AnonymousClass000.A0V("*", r2, r5);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private org.webrtc.MediaCodecVideoDecoder.DecodedOutputBuffer dequeueOutputBuffer(int r19) throws java.lang.IllegalStateException {
        /*
            Method dump skipped, instructions count: 317
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.MediaCodecVideoDecoder.dequeueOutputBuffer(int):org.webrtc.MediaCodecVideoDecoder$DecodedOutputBuffer");
    }

    public static void disableH264HwCodec() {
        Logging.w(TAG, "H.264 decoding is disabled by application.");
        hwDecoderDisabledTypes.add("video/avc");
    }

    public static void disableVp8HwCodec() {
        Logging.w(TAG, "VP8 decoding is disabled by application.");
        hwDecoderDisabledTypes.add("video/x-vnd.on2.vp8");
    }

    public static void disableVp9HwCodec() {
        Logging.w(TAG, "VP9 decoding is disabled by application.");
        hwDecoderDisabledTypes.add("video/x-vnd.on2.vp9");
    }

    private boolean initDecode(VideoCodecType videoCodecType, int i, int i2, SurfaceTextureHelper surfaceTextureHelper) throws IOException {
        String strA0T;
        String str;
        String[] strArr;
        String str2;
        MediaCodec mediaCodecCreateByCodecName;
        if (this.mediaCodecThread == null) {
            this.useSurface = AnonymousClass000.A1V(surfaceTextureHelper);
            if (videoCodecType == VideoCodecType.VIDEO_CODEC_VP8) {
                strArr = supportedVp8HwCodecPrefixes;
                str2 = "video/x-vnd.on2.vp8";
            } else if (videoCodecType == VideoCodecType.VIDEO_CODEC_VP9) {
                strArr = supportedVp9HwCodecPrefixes;
                str2 = "video/x-vnd.on2.vp9";
            } else if (videoCodecType == VideoCodecType.VIDEO_CODEC_H264) {
                strArr = supportedH264HwCodecPrefixes;
                str2 = "video/avc";
            } else {
                str = "Non supported codec ";
                strA0T = AnonymousClass000.A0T(str, videoCodecType);
            }
            DecoderProperties decoderPropertiesFindDecoder = findDecoder(str2, strArr);
            if (decoderPropertiesFindDecoder != null) {
                StringBuilder sbA0d = AnonymousClass000.A0d(videoCodecType, "Java initDecode: ");
                C08530qc.A1M(" : ", sbA0d, i, i2);
                sbA0d.append(". Color: 0x");
                sbA0d.append(Integer.toHexString(decoderPropertiesFindDecoder.colorFormat));
                sbA0d.append(". Use Surface: ");
                sbA0d.append(this.useSurface);
                Logging.d(TAG, sbA0d.toString());
                runningInstance = this;
                this.mediaCodecThread = Thread.currentThread();
                try {
                    this.width = i;
                    this.height = i2;
                    this.stride = i;
                    this.sliceHeight = i2;
                    if (this.useSurface) {
                        this.textureListener = new TextureListener(surfaceTextureHelper);
                        this.surface = new Surface(surfaceTextureHelper.surfaceTexture);
                    }
                    MediaFormat mediaFormatCreateVideoFormat = MediaFormat.createVideoFormat(str2, i, i2);
                    if (!this.useSurface) {
                        mediaFormatCreateVideoFormat.setInteger("color-format", decoderPropertiesFindDecoder.colorFormat);
                    }
                    Logging.d(TAG, AnonymousClass000.A0R(mediaFormatCreateVideoFormat, "  Format: ", AnonymousClass000.A0b()));
                    try {
                        mediaCodecCreateByCodecName = MediaCodec.createByCodecName(decoderPropertiesFindDecoder.codecName);
                    } catch (Exception unused) {
                        mediaCodecCreateByCodecName = null;
                    }
                    this.mediaCodec = mediaCodecCreateByCodecName;
                    if (mediaCodecCreateByCodecName == null) {
                        Logging.e(TAG, "Can not create media decoder");
                        return false;
                    }
                    mediaCodecCreateByCodecName.configure(mediaFormatCreateVideoFormat, this.surface, (MediaCrypto) null, 0);
                    this.mediaCodec.start();
                    this.colorFormat = decoderPropertiesFindDecoder.colorFormat;
                    this.outputBuffers = this.mediaCodec.getOutputBuffers();
                    this.inputBuffers = this.mediaCodec.getInputBuffers();
                    this.decodeStartTimeMs.clear();
                    this.hasDecodedFirstFrame = false;
                    this.dequeuedSurfaceOutputBuffers.clear();
                    this.droppedFrames = 0;
                    Logging.d(TAG, C003303x.A07("Input buffers: ", ". Output buffers: ", this.inputBuffers.length, this.outputBuffers.length));
                    return true;
                } catch (IllegalStateException e) {
                    Logging.e(TAG, "initDecode failed", e);
                    return false;
                }
            }
            str = "Cannot find HW decoder for ";
            strA0T = AnonymousClass000.A0T(str, videoCodecType);
        } else {
            strA0T = "Forgot to release()?";
        }
        throw AnonymousClass001.A01(strA0T);
    }

    public static boolean isH264HwSupported() {
        return (hwDecoderDisabledTypes.contains("video/avc") || findDecoder("video/avc", supportedH264HwCodecPrefixes) == null) ? false : true;
    }

    public static boolean isVp8HwSupported() {
        return (hwDecoderDisabledTypes.contains("video/x-vnd.on2.vp8") || findDecoder("video/x-vnd.on2.vp8", supportedVp8HwCodecPrefixes) == null) ? false : true;
    }

    public static boolean isVp9HwSupported() {
        return (hwDecoderDisabledTypes.contains("video/x-vnd.on2.vp9") || findDecoder("video/x-vnd.on2.vp9", supportedVp9HwCodecPrefixes) == null) ? false : true;
    }

    public static void printStackTrace() {
        Thread thread;
        StackTraceElement[] stackTrace;
        int length;
        MediaCodecVideoDecoder mediaCodecVideoDecoder = runningInstance;
        if (mediaCodecVideoDecoder == null || (thread = mediaCodecVideoDecoder.mediaCodecThread) == null || (length = (stackTrace = thread.getStackTrace()).length) <= 0) {
            return;
        }
        Logging.d(TAG, "MediaCodecVideoDecoder stacks trace:");
        int i = 0;
        do {
            Logging.d(TAG, stackTrace[i].toString());
            i++;
        } while (i < length);
    }

    private void release() throws IllegalStateException {
        Logging.d(TAG, C003303x.A00(this.droppedFrames, "Java releaseDecoder. Total number of dropped frames: "));
        checkOnMediaCodecThread();
        final CountDownLatch countDownLatchA0s = C08530qc.A0s();
        new Thread(new Runnable() { // from class: org.webrtc.MediaCodecVideoDecoder.1
            @Override // java.lang.Runnable
            public void run() {
                try {
                    Logging.d(MediaCodecVideoDecoder.TAG, "Java releaseDecoder on release thread");
                    MediaCodecVideoDecoder.this.mediaCodec.stop();
                    MediaCodecVideoDecoder.this.mediaCodec.release();
                    Logging.d(MediaCodecVideoDecoder.TAG, "Java releaseDecoder on release thread done");
                } catch (Exception e) {
                    Logging.e(MediaCodecVideoDecoder.TAG, "Media decoder release failed", e);
                }
                countDownLatchA0s.countDown();
            }
        }).start();
        if (!ThreadUtils.awaitUninterruptibly(countDownLatchA0s, 5000L)) {
            Logging.e(TAG, "Media decoder release timeout");
            int i = codecErrors + 1;
            codecErrors = i;
            if (errorCallback != null) {
                Logging.e(TAG, C003303x.A00(i, "Invoke codec error callback. Errors: "));
                errorCallback.onMediaCodecVideoDecoderCriticalError(codecErrors);
            }
        }
        this.mediaCodec = null;
        this.mediaCodecThread = null;
        runningInstance = null;
        if (this.useSurface) {
            this.surface.release();
            this.surface = null;
            this.textureListener.release();
        }
        Logging.d(TAG, "Java releaseDecoder done");
    }

    public static void setErrorCallback(MediaCodecVideoDecoderErrorCallback mediaCodecVideoDecoderErrorCallback) {
        Logging.d(TAG, "Set error callback");
        errorCallback = mediaCodecVideoDecoderErrorCallback;
    }

    static {
        Integer[] numArr = new Integer[4];
        AnonymousClass000.A1G(numArr, 19, 0);
        AnonymousClass000.A1G(numArr, 21, 1);
        AnonymousClass000.A1G(numArr, 2141391872, 2);
        AnonymousClass000.A1G(numArr, 2141391876, 3);
        supportedColorList = Arrays.asList(numArr);
    }

    private int dequeueInputBuffer() throws IllegalStateException {
        checkOnMediaCodecThread();
        try {
            return this.mediaCodec.dequeueInputBuffer(500000L);
        } catch (IllegalStateException e) {
            Logging.e(TAG, "dequeueIntputBuffer failed", e);
            return -2;
        }
    }

    private DecodedTextureBuffer dequeueTextureBuffer(int i) throws IllegalStateException {
        StringBuilder sbA0f;
        String str;
        checkOnMediaCodecThread();
        if (!this.useSurface) {
            throw AnonymousClass000.A0J("dequeueTexture() called for byte buffer decoding.");
        }
        DecodedOutputBuffer decodedOutputBufferDequeueOutputBuffer = dequeueOutputBuffer(i);
        if (decodedOutputBufferDequeueOutputBuffer != null) {
            this.dequeuedSurfaceOutputBuffers.add(decodedOutputBufferDequeueOutputBuffer);
        }
        MaybeRenderDecodedTextureBuffer();
        DecodedTextureBuffer decodedTextureBufferDequeueTextureBuffer = this.textureListener.dequeueTextureBuffer(i);
        if (decodedTextureBufferDequeueTextureBuffer != null) {
            MaybeRenderDecodedTextureBuffer();
            return decodedTextureBufferDequeueTextureBuffer;
        }
        if (this.dequeuedSurfaceOutputBuffers.size() < Math.min(3, this.outputBuffers.length) && (i <= 0 || this.dequeuedSurfaceOutputBuffers.isEmpty())) {
            return null;
        }
        this.droppedFrames++;
        DecodedOutputBuffer decodedOutputBufferRemove = this.dequeuedSurfaceOutputBuffers.remove();
        if (i > 0) {
            sbA0f = AnonymousClass000.A0b();
            str = "Draining decoder. Dropping frame with TS: ";
        } else {
            sbA0f = AnonymousClass000.A0f("Too many output buffers ");
            sbA0f.append(this.dequeuedSurfaceOutputBuffers.size());
            str = ". Dropping frame with TS: ";
        }
        sbA0f.append(str);
        sbA0f.append(decodedOutputBufferRemove.presentationTimeStampMs);
        sbA0f.append(". Total number of dropped frames: ");
        Logging.w(TAG, C08530qc.A0n(sbA0f, this.droppedFrames));
        this.mediaCodec.releaseOutputBuffer(decodedOutputBufferRemove.index, false);
        return new DecodedTextureBuffer(0, null, decodedOutputBufferRemove.presentationTimeStampMs, decodedOutputBufferRemove.timeStampMs, decodedOutputBufferRemove.ntpTimeStampMs, decodedOutputBufferRemove.decodeTimeMs, SystemClock.elapsedRealtime() - decodedOutputBufferRemove.endDecodeTimeMs);
    }

    private boolean queueInputBuffer(int i, int i2, long j, long j2, long j3) throws IllegalStateException, MediaCodec.CryptoException {
        checkOnMediaCodecThread();
        try {
            this.inputBuffers[i].position(0);
            this.inputBuffers[i].limit(i2);
            this.decodeStartTimeMs.add(new TimeStamps(SystemClock.elapsedRealtime(), j2, j3));
            this.mediaCodec.queueInputBuffer(i, 0, i2, j, 0);
            return true;
        } catch (IllegalStateException e) {
            Logging.e(TAG, "decode failed", e);
            return false;
        }
    }

    private void returnDecodedOutputBuffer(int i) throws IllegalStateException {
        checkOnMediaCodecThread();
        if (this.useSurface) {
            throw AnonymousClass000.A0J("returnDecodedOutputBuffer() called for surface decoding.");
        }
        this.mediaCodec.releaseOutputBuffer(i, false);
    }
}
